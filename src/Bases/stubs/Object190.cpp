#include "Object190.hpp"
#include "../Player/PlayerActor.hpp"

extern u8 data_02085b20;
extern s16 _FixedSinCosTbl[];

extern "C" {
	void func_02012314(u32, Vec3_32 *);
	void func_ov090_0217e900(Object190Rope *, Vec3_32 *, u16);
	void func_ov090_0217e984(Object190Rope *, u32);
	bool func_ov010_020dae94(void *);
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

static inline s32 sineOf(u16 angle)
{
	return _FixedSinCosTbl[(angle >> 4) * 2];
}

static inline s32 cosineOf(u16 angle)
{
	return _FixedSinCosTbl[(angle >> 4) * 2 + 1];
}

static inline void setAngle(RotatingPlatform &platform, s16 angle)
{
	platform.angle = angle;
	if (angle >= -0x2000 && angle <= 0x2000) {
		platform.type = Platform::Rotating;
	} else {
		platform.type = 1;
	}
}

static inline void addFlags(RotatingPlatform &platform, u16 flags, u16 extraFlags)
{
	platform.flags = flags;
	platform.type = 1;
	platform.flags |= extraFlags;
}

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov090_0217e9c0(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e9e4();

bool Object190::loadResources()
{
	func_ov090_0217e9e4();
	return func_ov010_020daecc();
}

s32 Object190::func_ov090_02180bd4()
{
	return ((s16)(-this->angle) >> 2) - this->angularVelocity;
}

bool Object190::onHeapCreated()
{
	return func_ov090_0217e9c0(&this->rope);
}

s32 Object190::onDestroy()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
	return 1;
}

void *Object190::create()
{
	return new Object190();
}

// 0x02184ed8
ActorProfile Object190_Profile = { Object190::create, 190, 236, Object190::loadResources };

s32 Object190::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov090_0217e900(&this->rope, &this->pivot, this->angle);
	return 1;
}

bool Object190::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	s32 torque = this->func_ov090_02180b0c();
	s32 spring = this->func_ov090_02180bd4();
	if (torque != 0) {
		if ((torque ^ spring) >= 0) {
			torque += spring;
		}
	} else {
		torque = spring;
	}
	if (torque < -192) {
		torque = -192;
	} else if (torque > 192) {
		torque = 192;
	}
	this->angularVelocity += torque;
	if (this->angle > -1 && this->angle < 1 && this->angularVelocity > -1 && this->angularVelocity < 1) {
		this->angularVelocity = 0;
		this->angle = 0;
	}
	if (this->blockedTimer != 0) {
		this->angularVelocity = 0;
		this->blockedTimer--;
	}
	if (this->angularVelocity > 0x180) {
		this->angularVelocity = 0x180;
	} else if (this->angularVelocity < -0x180) {
		this->angularVelocity = -0x180;
	}
	this->angle += this->angularVelocity;
	if (this->angle < -0x3000) {
		this->angle = -0x3000;
	} else if (this->angle > 0x3000) {
		this->angle = 0x3000;
	}
	this->func_ov090_02180bf4(this->angle);
	RotatingPlatform *platforms = this->rotatingPlatform;
	(&platforms[0])->update();
	(&platforms[1])->update();
	(&platforms[2])->update();
	if ((this->angle < -0x100 && this->angularVelocity < 0) || (this->angle > 0x100 && this->angularVelocity > 0)) {
		func_02012314(0x12f, &this->position);
	}
	return true;
}

s32 Object190::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	u32 type = (this->settings & 0x30) >> 4;
	func_ov090_0217e984(&this->rope, type);
	this->position.y -= 0x64000;
	this->pivot = this->position;
	this->pivot.y += 0x32000;
	s32 width = (type << 16) + 0xe000;
	this->halfWidth = width;
	RotatingPlatform *platforms = this->rotatingPlatform;
	platforms[0].init(this, 0, 0x32000, 0x3e000, width, -width, 0, 0);
	addFlags(platforms[0], 0x180, 0xc00);
	platforms[1].init(this, 0, 0, 0, 0x14330, 0, 0, 0);
	addFlags(platforms[1], 0x100, 0x800);
	platforms[2].init(this, 0, 0, 0, 0, -0x14330, 0, 0);
	addFlags(platforms[2], 0x80, 0x400);
	this->pivotOffset.x = 0;
	this->pivotOffset.y = 0x32000;
	this->func_ov090_02180bf4(0);
	platforms[0].link();
	platforms[1].link();
	platforms[2].link();
	this->angularVelocity = 0;
	this->angle = 0;
	this->blockedTimer = 0;
	return 1;
}

s32 Object190::func_ov090_02180b0c()
{
	s32 torque = 0;
	RotatingPlatform *platforms = this->rotatingPlatform;
	RotatingPlatform *platform = platforms;
	RotatingPlatform *end = platforms + 3;
	do {
		for (PlatformManager *rider = platform->manager; rider; rider = rider->next) {
			StageActor *actor = rider->owner;
			if (actor->actorType == 1) {
				if (((PlayerBase *)actor)->_788 & 0xc00) {
					this->blockedTimer = 4;
					return 0;
				}
				s32 distance = actor->position.x;
				distance -= this->position.x;
				if (distance < 0) {
					distance += 0x4000;
					if (distance >= 0) {
						distance = 0;
					}
				} else {
					distance -= 0x4000;
					if (distance < 0) {
						distance = 0;
					}
				}
				torque -= scaleBy(0x1000, distance) >> 12;
			}
		}
		platform++;
	} while (platform < end);
	return torque;
}

void Object190::func_ov090_02180bf4(u16 newAngle)
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	Vec2_32 *offset = &this->pivotOffset;
	s16 signedAngle = newAngle;
	s32 state = 0;
	setAngle(platforms[0], signedAngle);
	if (this->blockedTimer == 0) {
		if (signedAngle >= -0x2c00 && signedAngle <= 0x2c00) {
			platforms[0].unk54[1] = 0;
			state = 2;
		} else {
			this->blockedTimer = 0;
			state = 1;
			if (signedAngle < -0x2c00) {
				this->angle = -0x2c00;
			} else if (signedAngle > 0x2c00) {
				this->angle = 0x2c00;
			}
		}
	}
	s64 sine = sineOf(newAngle);
	s64 cosine = cosineOf(newAngle);
	s32 width = this->halfWidth;
	s32 sineHeight = scaleBy(sine, 0x3e000);
	s32 cosineHeight = scaleBy(cosine, 0x3e000);
	platforms[1].center.x = _FixedMul(width, cosine) - sineHeight + offset->x;
	platforms[1].center.y = _FixedMul(width, sine) + cosineHeight + offset->y;
	s16 sideAngle;
	if (signedAngle < -0x1800) {
		sideAngle = signedAngle;
	} else {
		sideAngle = newAngle - 0x12e4;
	}
	setAngle(platforms[1], sideAngle);
	switch (state) {
	case 1:
		break;
	case 2:
		platforms[1].unk54[1] = 0;
		break;
	}
	platforms[2].center.x = scaleBy(-width, cosine) - sineHeight + offset->x;
	platforms[2].center.y = scaleBy(-width, sine) + cosineHeight + offset->y;
	if (signedAngle <= 0x1800) {
		signedAngle = newAngle + 0x12e4;
	}
	setAngle(platforms[2], signedAngle);
	switch (state) {
	case 1:
		break;
	case 2:
		platforms[2].unk54[1] = 0;
		break;
	}
}
