#include "Object170.hpp"

extern "C" void func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *);
extern "C" bool func_0201c080(void *);

static inline s32 clamp(s32 value, s32 min, s32 max)
{
	if (value < min) {
		value = min;
	} else if (value > max) {
		value = max;
	}
	return value;
}

extern "C" bool func_0201c01c(void *);

bool Object170::loadResources()
{
	FS::Cache::loadFile(0x4b2, false);
	return true;
}

bool Object170::func_ov048_021478e0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x2000;
		this->minVelocity.z = 0;
		this->accelV = -0x300;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
	}
	return true;
}

bool Object170::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x4b2), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object170::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object170::create()
{
	return new Object170();
}

// 0x02148920
ActorProfile Object170_Profile = { Object170::create, 170, 209, Object170::loadResources };

bool Object170::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object170::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object170::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateZ(Game_modelMatrix, this->rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

bool Object170::onUpdate_0()
{
	this->updateState(0);
	this->rotatingPlatform.angle = this->_500;
	this->rotatingPlatform.update();
	this->destroyInactive(0);
	return true;
}

s32 Object170::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->scale.set(0x2000);
	this->position.z = 0;
	this->_505 = 0;
	this->_500 = 0;
	this->_502 = this->_500;
	this->updateFunction = NULL;
	this->switchState(&Object170::func_ov048_02147948, 0);
	func_0201bd60(&this->rotatingPlatform, this, 0, 0, 0x26000, 0x24000, -0x24000, 0, 0, 0);
	func_0201c080(&this->rotatingPlatform);
	return 1;
}

bool Object170::func_ov048_02147948(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_500 += this->_505;
		if (this->_500 <= -0x2a00) {
			this->_500 = -0x2a00;
			this->switchState(&Object170::func_ov048_021478e0, 0);
		} else if (this->_500 >= 0x2a00) {
			this->_500 = 0x2a00;
			this->switchState(&Object170::func_ov048_021478e0, 0);
		}
		this->rotation.z = this->_500;
		this->func_ov048_02147a34();
		s16 last = this->_502;
		s16 angle = this->_500;
		if ((last >= 0 && angle < 0) || (last <= 0 && angle > 0)) {
			func_02012398(0x83, &this->position);
		}
		this->_502 = this->_500;
	}
	return true;
}

void Object170::func_ov048_02147a34()
{
	s32 torque = 0;
	PlatformManager *manager = this->rotatingPlatform.manager;
	while (manager) {
		StageActor *actor = manager->owner;
		manager = manager->next;
		if (actor->actorType == 1) {
			torque += (this->position.x - actor->position.x) >> 13;
		}
	}
	torque = clamp(torque, -64, 64);
	this->_505 = clamp(this->_505 + torque, -96, 96);
}
