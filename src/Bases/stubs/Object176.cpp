#include "Object176.hpp"

extern u8 data_02085b20;

extern "C" void func_ov010_020db118(void *);
extern "C" void func_ov010_020daf10(void *, void *, void *, s32, s32);
extern "C" bool func_ov010_020db1b4(void *, s32);

extern "C" void func_ov010_020db1e0(s32);

void Object176::func_ov010_020e9bcc()
{
	if (this->_4d2 == 0) {
		this->_4d0 = (((u32)this->_4c0 >> 31) << 15) + 0x8000;
		this->_4d2 = 0x500;
	}
}

bool Object176::func_ov010_020e9c8c(u32)
{
	if (this->_4d4 == 0) {
		this->_4d4++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x2800;
		this->minVelocity.z = 0;
		this->accelV = -0x200;
	} else if (this->_4d4 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->destroyInactive(0);
	}
	return true;
}

bool Object176::func_ov010_020e9d0c(u32)
{
	if (this->_4d4 == 0) {
		this->_4d4++;
	}
	return true;
}

bool Object176::func_ov010_020e9604()
{
	this->func_ov010_020e9890(0);
	return true;
}

bool Object176::loadResources()
{
	func_ov010_020db1e0(0xc70b0596);
	return true;
}

s32 Object176::onDestroy()
{
	if (this->_4c7 == 0) {
		return 1;
	}
	this->rotatingPlatform.unlink();
	this->_4c7 = 0;
	return 0;
}

bool Object176::onHeapCreated()
{
	return func_ov010_020db1b4(&this->textureVec3, 0xc70b0596);
}

void *Object176::create()
{
	return new Object176();
}

// 0x02126e2c
ActorProfile Object176_Profile = { Object176::create, 176, 215, Object176::loadResources };

void Object176::func_ov010_020e9890(u32 arg)
{
	(this->*platformFunction)(arg);
}

bool Object176::func_ov010_020e98cc(StateFunction function, u32 arg)
{
	if (this->platformFunction != function) {
		if (this->platformFunction) {
			this->platformStep = -1;
			(this->*platformFunction)(arg);
		}
		this->platformFunction = function;
		this->platformStep = 0;
		(this->*platformFunction)(arg);
	}
	return true;
}

void Object176::func_ov010_020e9d90(u32 arg)
{
	(this->*updateFunction)(arg);
}

bool Object176::func_ov010_020e9dcc(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->_4d4 = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->_4d4 = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

s32 Object176::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object176::func_ov010_020e9620()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	this->collisionType = 1;
	this->rotation.z = 0;
	this->_4c0 = 0;
	this->_4c7 = 1;
	u8 *touched = this->touched;
	touched[0] = 0;
	touched[1] = 0;
	s32 tiles = this->settings & 7;
	this->width = tiles << 16;
	this->_498.set(-tiles << 15, 0x8000, 0);
	func_ov010_020db118(&this->textureVec3);
	this->scale.set(0x1000);
	s32 pixels = tiles * 8;
	s32 halfWidth = (pixels << 12) + 0x4000;
	this->halfWidth = halfWidth;
	this->rotatingPlatform.init(this, 0, 0, 0x8000, halfWidth, -halfWidth, this->rotation.z, 0, NULL);
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	s32 size = pixels * 2 + 16;
	this->activeSize.x = size;
	this->activeSize.y = size;
	this->renderSize.x = size;
	this->renderSize.y = size;
	this->platformFunction = NULL;
	this->func_ov010_020e98cc(&Object176::func_ov010_020e9770, 0);
	return true;
}

bool Object176::func_ov010_020e9770(u32)
{
	if (this->platformStep == 0) {
		this->platformStep++;
		this->renderFunction = &Object176::func_ov010_020e99b0;
		this->rotatingPlatform.link();
		u8 *touched = this->touched;
		touched[0] = 0;
		touched[1] = 0;
	} else if (this->platformStep != -1) {
		this->func_ov010_020e980c();
		RotatingPlatform *platform = &this->rotatingPlatform;
		this->rotatingPlatform.angle = this->rotation.z;
		platform->update();
	}
	return true;
}

void Object176::func_ov010_020e980c()
{
	this->_4c0 = 0;
	u8 *touched = this->touched;
	touched[0] = 0;
	touched[1] = 0;
	for (PlatformManager *rider = this->rotatingPlatform.manager; rider; rider = rider->next) {
		StageActor *actor = rider->owner;
		if (actor->actorType == 1) {
			s32 player = actor->linked_player;
			if ((u32)player < 2) {
				this->touched[player] = 1;
				s32 offset = rider->_28;
				offset -= this->halfWidth;
				this->_4c0 += offset;
			}
		}
	}
}

void Object176::func_ov010_020e99b0()
{
	Vec3_32 position = this->position;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020daf10(&this->textureVec3, &position, &this->_498, this->width, (u16)this->rotation.z);
}

bool Object176::onUpdate_0()
{
	this->func_ov010_020e9d28();
	this->func_ov010_020e9d90(0);
	this->func_ov010_020e9604();
	return true;
}

s32 Object176::onCreate()
{
	if (!this->func_ov010_020e9620()) {
		return 0;
	}
	this->_4d0 = 0;
	this->_4d2 = 0;
	this->func_ov010_020e9d28();
	this->updateFunction = NULL;
	this->func_ov010_020e9dcc(&Object176::func_ov010_020e9d0c, 0);
	return 1;
}

void Object176::func_ov010_020e9d28()
{
	s16 angle = this->_4d0;
	s16 amplitude = this->_4d2;
	s32 sine = _FixedSinCosTbl[((u16)angle >> 4) * 2];
	sine *= amplitude;
	this->rotation.z = sine >> 12;
	angle += 0x1200;
	this->_4d0 = angle;
	s16 decay = (amplitude >> 2) + 4;
	amplitude -= decay;
	if (amplitude < 0) {
		amplitude = 0;
	}
	this->_4d2 = amplitude;
}

extern "C" u32 func_ov010_020e9568(u8 *self)
{
	u8 *p = self + 0x4c4;
	u8 *end = self + 0x4c6;
	u32 flags = 0;
	do {
		flags |= *p++;
	} while (p < end);
	return flags;
}
