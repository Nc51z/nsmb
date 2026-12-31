#include "Object169.hpp"

extern "C" void func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *);
extern "C" bool func_0201c080(void *);

extern u16 data_ov048_021486f8[];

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

bool Object169::loadResources()
{
	FS::Cache::loadFile(0x5fb, false);
	FS::Cache::loadFile(0x5ff, false);
	return true;
}

s32 Object169::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object169::create()
{
	return new Object169();
}

// 0x021487e8
ActorProfile Object169_Profile = { Object169::create, 169, 208, Object169::loadResources };

bool Object169::switchState(StateFunction function, u32 arg)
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

void Object169::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

void Object169::func_ov048_02146da0(s32 *left, s32 *right)
{
	s32 offset = _FixedMul(_FixedCos((u16)this->_59c), 0x60000);
	*right = this->position.x + offset;
	*left = this->position.x - offset;
}

s32 Object169::onRender()
{
	{
		Vec3_32 position = this->position;
		position.z += 0x1000;
		MTX::setTranslation(Game_modelMatrix, position);
		MTX::rotateZ(Game_modelMatrix, this->rotation.z);
		this->model[1].matrix = Game_modelMatrix;
		this->model[1].render(&this->scale);
	}
	{
		Vec3_32 position = this->position;
		position.y -= 0x4000;
		MTX::setTranslation(Game_modelMatrix, position);
		this->model[0].matrix = Game_modelMatrix;
		this->model[0].render(&this->scale);
	}
	return 1;
}

bool Object169::onUpdate_0()
{
	this->updateState(0);
	this->rotatingPlatform.angle = this->_59c;
	this->rotatingPlatform.update();
	this->destroyInactive(0);
	return true;
}

s32 Object169::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->scale.set(0x1000);
	this->_58c = this->position.y;
	this->_590 = 0;
	this->_594 = 0;
	this->_598 = 0;
	this->_59e = data_ov048_021486f8[this->settings & 3];
	this->_5a2 = 0;
	this->_59c = 0;
	this->_5a1 = this->func_ov048_021473b0();
	this->updateFunction = NULL;
	this->switchState(&Object169::func_ov048_021470b4, 0);
	func_0201bd60(&this->rotatingPlatform, this, 0, 0, 0, 0x64000, -0x64000, 0, 0, 0);
	func_0201c080(&this->rotatingPlatform);
	return 1;
}

bool Object169::func_ov048_021470b4(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_5a2 = clamp(this->_5a2 + this->_5a1, -127, 127);
		this->func_ov048_02147288();
		this->_59c += this->_5a2;
		if (this->_59c > this->_59e) {
			this->_59c = this->_59e;
		} else if (this->_59c < -this->_59e) {
			this->_59c = -this->_59e;
		}
		this->_5a1 = this->func_ov048_021473b0();
		this->rotation.z = this->_59c;
		this->func_ov048_02147174();
		this->func_ov048_021472f8();
	}
	return true;
}

void Object169::func_ov048_02147174()
{
	s32 speed = clamp(this->_594 + this->_598, -0x2000, 0x2000);
	this->_594 = speed;
	this->func_ov048_0214721c();
	s32 offset = clamp(this->_590 + speed, -0x20000, 0x20000);
	this->_590 = offset;
	this->position.y = offset + this->_58c;
	this->_598 = clamp(-this->_590 >> 5, -0x2000, 0x2000);
}

void Object169::func_ov048_0214721c()
{
	s32 speed = this->_594;
	speed -= speed >> 5;
	this->_594 = speed;
	if (speed > -0x100 && speed < 0x100) {
		if (this->_590 < 0) {
			this->_590 += 0x100;
			if (this->_590 > 0) {
				this->_590 = 0;
			}
		} else if (this->_590 > 0) {
			this->_590 -= 0x100;
			if (this->_590 < 0) {
				this->_590 = 0;
			}
		}
	}
}

void Object169::func_ov048_02147288()
{
	s32 speed = this->_5a2;
	speed -= speed >> 5;
	this->_5a2 = speed;
	if (speed > -8 && speed < 8) {
		if (this->_59c < 0) {
			this->_59c += 8;
			if (this->_59c > 0) {
				this->_59c = 0;
			}
		} else if (this->_59c > 0) {
			this->_59c -= 8;
			if (this->_59c < 0) {
				this->_59c = 0;
			}
		}
	}
}

void Object169::func_ov048_021472f8()
{
	PlatformManager *manager = this->rotatingPlatform.manager;
	s32 force = 0;
	s32 torque = 0;
	while (manager) {
		StageActor *actor = manager->owner;
		if (actor->actorType == 1) {
			torque += ((this->position.x - actor->position.x) >> 12) * 0xc0 >> 8;
			force -= 0x155;
		}
		manager = manager->next;
	}
	this->_5a1 = clamp(this->_5a1 + torque, -64, 64);
	this->_598 = clamp(this->_598 + force, -0x2000, 0x2000);
}

s32 Object169::func_ov048_021473b0()
{
	return clamp(-this->_59c >> 8, -64, 64);
}

bool Object169::onHeapCreated()
{
	if (!this->model[0].create(FS::Cache::getFile(0x5fb), 0, 0)) {
		return false;
	}
	if (!this->model[1].create(FS::Cache::getFile(0x5ff), 0, 0)) {
		return false;
	}
	return true;
}
