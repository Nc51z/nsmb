#include "Object173.hpp"

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
	bool func_ov010_020db45c(void *);
	void func_ov010_020db118(void *);
}

extern "C" bool func_0201c01c(void *);

s32 Object173::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object173::func_ov089_0217de74(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x4000;
		this->minVelocity.z = 0;
		this->accelV = -0x200;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
	}
	return true;
}

void *Object173::create()
{
	return new Object173();
}

// 0x0217fa50
ActorProfile Object173_Profile = { Object173::create, 173, 212, NULL /* TODO: 0x020db4c0 */ };

bool Object173::switchState(StateFunction function, u32 arg)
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

void Object173::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object173::onRender()
{
	Vec3_32 position = this->position;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020daf10(&this->textureVec3, &position, &this->_4a0, this->_4b8, 0);
	return 1;
}

bool Object173::onUpdate_0()
{
	this->updateState(0);
	this->rotatingPlatform.update();
	this->destroyInactive(0);
	return true;
}

s32 Object173::onCreate()
{
	if (!func_ov010_020db45c(this)) {
		return 0;
	}
	s32 width = ((this->settings & 3) + 1) << 1;
	this->_4b8 = width << 16;
	this->_4a0.set(-width << 15, 0x8000, 0);
	func_ov010_020db118(&this->textureVec3);
	s32 right = width << 15;
	right += 0x4000;
	this->rotatingPlatform.init(this, 0, 0, 0x8000, right, -right, 0, 0, 0);
	this->rotatingPlatform.link();
	this->updateFunction = NULL;
	this->switchState(&Object173::func_ov089_0217dee8, 0);
	return 1;
}

bool Object173::func_ov089_0217dee8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->func_ov089_0217df40()) {
			this->switchState(&Object173::func_ov089_0217de74, 0);
		}
	}
	return true;
}

bool Object173::func_ov089_0217df40()
{
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager; manager = manager->next) {
		if (manager->owner->actorType == 1) {
			return true;
		}
	}
	return false;
}
