#include "Object171.hpp"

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

void Object171::func_ov089_0217e42c()
{
}

bool Object171::loadResources()
{
	FS::Cache::loadFile(0x5d4, false);
	return true;
}

s32 Object171::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object171::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5d4), 0, 0)) {
		return true;
	}
	return false;
}

void *Object171::create()
{
	return new Object171();
}

// 0x0217fba0
ActorProfile Object171_Profile = { Object171::create, 171, 210, Object171::loadResources };

bool Object171::switchState(StateFunction function, u32 arg)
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

void Object171::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object171::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object171::onUpdate_0()
{
	this->updateState(0);
	this->rotatingPlatform.angle = this->rotation.z;
	this->rotatingPlatform.update();
	this->destroyInactive(0);
	return true;
}

s32 Object171::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	u32 settings = this->settings;
	this->scale.set(0x1000);
	this->rotation.z = 0;
	this->rotatingPlatform.init(this, 0, 0, 0x8000, 0x84000, -0x84000, 0, 0, 0);
	this->rotatingPlatform.type = 1;
	this->updateFunction = NULL;
	s32 triggered = settings & 0x10000000;
	this->_504 = triggered;
	if (triggered) {
		this->switchState(&Object171::func_ov089_0217e5cc, 0);
	} else {
		this->switchState(&Object171::func_ov089_0217e430, 0);
	}
	return 1;
}

void Object171::func_ov089_0217e3c0()
{
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateZ(Game_modelMatrix, this->rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
}

bool Object171::func_ov089_0217e430(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object171::func_ov089_0217e3c0;
		this->rotatingPlatform.link();
		this->_50a = 0;
		this->_509 = 0;
	} else if (this->updateStep != -1) {
		s32 speed = clamp(this->_50a + this->_509, -127, 127);
		s32 angle = this->rotation.z + speed;
		if (angle > 0x2000) {
			speed = -(speed >> 1);
			angle = 0x2000;
		} else if (angle < -0x2000) {
			speed = -(speed >> 1);
			angle = -0x2000;
		}
		if (!this->func_ov089_0217e670()) {
			s32 accel;
			if (angle > -0x400 && angle < 0x400) {
				accel = 0;
				if (speed < 0 && speed > -16) {
					speed = -16;
				} else if (speed >= 0 && speed < 16) {
					speed = 16;
				}
			} else if (angle < 0) {
				accel = speed < 0 ? 2 : 1;
			} else {
				accel = speed > 0 ? -2 : -1;
			}
			this->_509 = accel;
		}
		this->_50a = speed;
		this->rotation.z = angle;
		if (this->_504 && !(data_0208af3c & this->_334)) {
			this->switchState(&Object171::func_ov089_0217e5cc, 0);
		}
	}
	return true;
}

bool Object171::func_ov089_0217e5cc(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object171::func_ov089_0217e42c;
		this->rotatingPlatform.unlink();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->switchState(&Object171::func_ov089_0217e430, 0);
		}
	}
	return true;
}

bool Object171::func_ov089_0217e670()
{
	bool found = false;
	s32 accel = 0;
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager; manager = manager->next) {
		StageActor *actor = manager->owner;
		if (actor->actorType == 1) {
			found = true;
			if (actor->position.x < this->position.x) {
				accel += 2;
			} else {
				accel -= 2;
			}
		}
	}
	if (found) {
		this->_509 = accel;
	}
	return found;
}
