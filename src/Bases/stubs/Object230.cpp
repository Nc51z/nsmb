#include "Object230.hpp"

#include "../Player/PlayerActor.hpp"

// Rider list of a platform
struct PlatformRider230 {
	u8 _pad_00[0x4];
	PlayerActor *player; // 0x4
	u8 _pad_08[0x4];
	PlatformRider230 *next; // 0xc
};

extern "C" void func_ov010_020db1e0(s32);
extern "C" bool func_ov010_020db1b4(void *, s32);
extern "C" void func_ov010_020db118(void *, s32);
extern "C" void func_ov010_020daf10(void *, void *, void *, s32, s32);
extern "C" bool func_0201c080(void *);
extern "C" void func_0201bc50(void *, void *, void *, Vec3_32 *);
extern u8 data_02085b20;
extern RotatingPlatformInfo data_ov088_02181f0c[2];
extern void (Object230::*data_ov088_021826a0[6])();
extern void (Object230::*data_ov088_021826d0[6])();

u32 Object230::func_ov088_0217dcd8(u32 isInverted)
{
	if (this->_334 == 0) {
		u32 isDone = 0;
		this->timer--;
		if (this->timer == 0) {
			isDone = 1;
		}
		if (isInverted != 0) {
			isDone ^= 1;
		}
		return isDone;
	}
	if (this->_568 != 0) {
		if ((data_0208af3c & this->_334) == 0) {
			return true;
		}
	} else {
		if ((data_0208af3c & this->_334) != 0) {
			return true;
		}
	}
	return false;
}

void Object230::func_ov088_0217dd7c()
{
	for (s32 i = 0; i < 2; i++) {
		for (PlatformRider230 *rider = (PlatformRider230 *)this->rotatingPlatform[i].manager; rider != NULL; rider = rider->next) {
			PlayerActor *player = rider->player;
			if (player->actorType == 1) {
				player->_9c4 |= 1;
			}
		}
	}
	this->rotatingPlatform[0].angle = this->rotation.z;
	this->rotatingPlatform[1].angle = -this->rotation.z;
}

void Object230::func_ov088_0217ddec()
{
	if (this->isStateNew != 0) {
		(this->*data_ov088_021826a0[this->stateIndex])();
		this->isStateNew = 0;
	}
	(this->*this->state)();
}

void Object230::func_ov088_0217de68(u32 index)
{
	this->stateIndex = index;
	this->state = data_ov088_021826d0[index];
	this->isStateNew = 1;
}

void Object230::func_ov088_0217de94()
{
	this->rotation.z += this->swingSpeed;
	this->swingSpeed -= this->swingStep;
	if (this->swingSpeed < -this->swingLimit) {
		this->swingLimit /= 2;
		this->swingSpeed = this->swingLimit;
		this->swingCount--;
		if (this->swingCount == 0) {
			this->func_ov088_0217de68(0);
		}
	}
	this->func_ov088_0217dd7c();
}

void Object230::func_ov088_0217df14()
{
	this->swingLimit = 0x100;
	this->swingSpeed = this->swingLimit;
	this->swingStep = 0x20;
	this->swingCount = 3;
}

void Object230::func_ov088_0217dfac()
{
	Object230Settings settings = *(Object230Settings *)&this->settings;
	this->timer = settings.closedTime * 30;
}

void Object230::func_ov088_0217dfd4()
{
	this->rotation.z -= this->swingSpeed;
	this->swingSpeed -= this->swingStep;
	if (this->swingSpeed < -this->swingLimit) {
		this->swingLimit /= 2;
		this->swingSpeed = this->swingLimit;
		this->swingCount--;
		if (this->swingCount == 0) {
			this->func_ov088_0217de68(3);
		}
	}
	this->func_ov088_0217dd7c();
}

void Object230::func_ov088_0217e054()
{
	this->swingLimit = 0x100;
	this->swingSpeed = this->swingLimit;
	this->swingStep = 0x20;
	this->swingCount = 3;
}

void Object230::func_ov088_0217e0e8()
{
	Object230Settings settings = *(Object230Settings *)&this->settings;
	this->timer = settings.openTime * 30;
}

bool Object230::onUpdate_0()
{
	this->func_ov088_0217ddec();
	this->rotatingPlatform[0].update();
	this->rotatingPlatform[1].update();
	this->destroyInactive(0);
	return true;
}

s32 Object230::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	Vec3_32 spritePosition;
	Vec3_32 offset(0, 0, 0);
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	for (s32 i = 0; i < 2; i++) {
		spritePosition.x = position.x;
		spritePosition.y = position.y;
		spritePosition.z = position.z;
		spritePosition.x += this->offsets[i];
		*(vu32 *)0x4000444 = 0;
		func_ov010_020daf10(&this->_4d4[i], &spritePosition, &offset, this->size, (u16)rotation.z);
		*(vu32 *)0x4000448 = 1;
	}
	return 1;
}

bool Object230::onHeapCreated()
{
	for (s32 i = 0; i < 2; i++) {
		if (!func_ov010_020db1b4(&this->_4d4[i], 0x4ee)) {
			return false;
		}
	}
	return true;
}

s32 Object230::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	Object230Settings settings = *(Object230Settings *)&this->settings;
	this->scale.set(0x1000);
	this->_564 = settings.angle << 11;
	if (this->_564 == 0) {
		this->_564 = 0x3000;
	}
	this->rotation.z = this->_564;
	this->_55c = settings.speed << 6;
	if (this->_55c != 0) {
		this->_55c = 0x40;
	}
	this->_568 = settings._0;
	this->func_ov088_0217de68(3);
	func_ov010_020db118(&this->_4d4[0], 0);
	func_ov010_020db118(&this->_4d4[1], 1);
	{
		Vec3_32 platformScale(settings.size << 12, 0x1000, 0x1000);
		if (platformScale.x == 0) {
			platformScale.x = 0x1000;
		}
		for (s32 i = 0; i < 2; i++) {
			if (i != 0) {
				data_ov088_02181f0c[i].angle = -this->rotation.z;
			} else {
				data_ov088_02181f0c[i].angle = this->rotation.z;
			}
			func_0201bc50(&this->rotatingPlatform[i], this, &data_ov088_02181f0c[i], &platformScale);
			this->rotatingPlatform[i].type = 1;
			func_0201c080(&this->rotatingPlatform[i]);
		}
		this->size = _FixedMul(platformScale.x, 0x10000);
		this->offsets[0] = -this->size;
		this->offsets[1] = this->size;
		this->collisionType = 1;
	}
	return 1;
}

void Object230::func_ov088_0217df78()
{
}

void Object230::func_ov088_0217df7c()
{
	if (this->func_ov088_0217dcd8(0)) {
		this->func_ov088_0217de68(4);
	}
	this->func_ov088_0217dd7c();
}

void Object230::func_ov088_0217e0bc()
{
}

void Object230::func_ov088_0217e0c0()
{
	if (!this->func_ov088_0217dcd8(1)) {
		this->func_ov088_0217de68(1);
	}
}

void Object230::pendingDestroy()
{
}

s32 Object230::onDestroy()
{
	return 1;
}

void Object230::func_ov088_0217df3c()
{
	this->rotation.z -= this->_55c;
	if (this->rotation.z <= 0) {
		this->func_ov088_0217de68(5);
	}
	this->func_ov088_0217dd7c();
}

void Object230::func_ov088_0217e07c()
{
	this->rotation.z += this->_55c;
	if (this->rotation.z >= this->_564) {
		this->func_ov088_0217de68(2);
	}
	this->func_ov088_0217dd7c();
}

bool Object230::loadResources()
{
	func_ov010_020db1e0(0x4ee);
	return true;
}

void *Object230::create()
{
	return new Object230();
}

void (Object230::*data_ov088_021826a0[6])() = {
    &Object230::func_ov088_0217e0e8,
    &Object230::func_ov088_0217e0bc,
    &Object230::func_ov088_0217e054,
    &Object230::func_ov088_0217dfac,
    &Object230::func_ov088_0217df78,
    &Object230::func_ov088_0217df14,
};
void (Object230::*data_ov088_021826d0[6])() = {
    &Object230::func_ov088_0217e0c0,
    &Object230::func_ov088_0217e07c,
    &Object230::func_ov088_0217dfd4,
    &Object230::func_ov088_0217df7c,
    &Object230::func_ov088_0217df3c,
    &Object230::func_ov088_0217de94,
};

// 0x02181f00
ActorProfile Object230_Profile = { Object230::create, 230, 193, Object230::loadResources };
