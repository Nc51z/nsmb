#include "Object174.hpp"
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern "C" {
	bool func_ov010_020db45c(void *);
	void func_ov010_020db118(void *);
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
}

struct UnkVelocity_ov088 {
	s32 x;
	s32 y;
};
extern UnkVelocity_ov088 data_ov088_02181cd0[3][4];

extern "C" bool func_0201c01c(void *);

void Object174::func_ov088_021807cc()
{
}

s32 Object174::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object174::create()
{
	return new Object174();
}

// 0x02182440
ActorProfile Object174_Profile = { Object174::create, 174, 213, NULL /* TODO: 0x020db4c0 */ };

bool Object174::switchState(StateFunction function, u32 arg)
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

void Object174::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object174::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object174::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	return true;
}

s32 Object174::onCreate()
{
	if (!func_ov010_020db45c(this)) {
		return 0;
	}
	this->accelV = 0;
	u32 width;
	u32 settings = this->settings;
	width = (settings & 0xf) + 1;
	if (width < 2) {
		width = 2;
	}
	this->_4d0 = width << 16;
	this->_4a0.set(-width << 15, 0x8000, 0);
	func_ov010_020db118(&this->textureVec3);
	s32 right = (width << 15) + 0x4000;
	this->rotatingPlatform.init(this, 0, 0, 0x8000, right, -right, 0, 0, 0);
	this->_4d9 = (settings & 0x100000) >> 20;
	this->updateFunction = NULL;
	s32 triggered = settings & 0x100;
	this->_4d4 = triggered;
	if (triggered) {
		this->_4c0 = this->position;
		this->switchState(&Object174::func_ov088_021809f8, 0);
	} else {
		this->switchState(&Object174::func_ov088_021808f8, 0);
	}
	return 1;
}

void Object174::func_ov088_02180748()
{
	Vec3_32 position = this->position;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020daf10(&this->textureVec3, &position, &this->_4a0, this->_4d0, 0);
}

bool Object174::func_ov088_021807d0(u32 arg)
{
	u32 speed;
	u32 dir;
	u32 settings;
	if (this->updateStep == 0) {
		this->updateStep++;
		settings = this->settings;
		speed = (settings & 0x3000000) >> 24;
		if (speed >= 3) {
			speed = 2;
		}
		dir = (settings & 0x30000) >> 16;
		UnkVelocity_ov088 &entry = data_ov088_02181cd0[speed][dir];
		this->velocity.set(entry.x, entry.y, 0);
		this->minVelocity.set(entry.x, entry.y, 0);
	} else if (this->updateStep != -1) {
		this->applyVelocity();
		if (this->_4d9) {
			if (this->position.y > -0x128000) {
				this->position.y = -0x128000;
			}
		}
		this->func_ov088_02180ab4();
		if (this->_4d4 && !(data_0208af3c & this->_334)) {
			this->rotatingPlatform.unlink();
			this->switchState(&Object174::func_ov088_021809f8, 0);
		}
		this->rotatingPlatform.update();
	}
	return true;
}

bool Object174::func_ov088_021808f8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->rotatingPlatform.link();
		this->renderFunction = &Object174::func_ov088_02180748;
		this->velocity.set(0, 0, 0);
	} else if (this->updateStep != -1) {
		if (this->_4d4 && !(data_0208af3c & this->_334)) {
			this->rotatingPlatform.unlink();
			this->switchState(&Object174::func_ov088_021809f8, 0);
		} else if (this->func_ov088_02180ab4()) {
			this->switchState(&Object174::func_ov088_021807d0, 0);
		}
		this->rotatingPlatform.update();
	}
	return true;
}

bool Object174::func_ov088_021809f8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object174::func_ov088_021807cc;
		this->position = this->_4c0;
		this->velocity.set(0, 0, 0);
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->switchState(&Object174::func_ov088_021808f8, 0);
		}
	}
	return true;
}

bool Object174::func_ov088_02180ab4()
{
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager; manager = manager->next) {
		StageActor *actor = manager->owner;
		if (actor->actorType == 1) {
			((PlayerActor *)actor)->_9c4 |= 1;
			return true;
		}
	}
	return false;
}
