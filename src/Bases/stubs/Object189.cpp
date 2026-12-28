#include "Object189.hpp"

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e088(s32);
extern u8 data_02085b20;
extern s32 data_ov090_02184bc8[];

extern "C" {
	void func_ov090_0217df68(void *, s32);
	void func_ov090_0217df90(void *, void *, u16);
	void func_ov090_0217e018(void *, s32, u32, s32);
	bool func_ov090_0217e058(void *, u8);
	bool func_ov010_020dae94(void *);
}

static inline s32 fixedMul(s32 a, s32 b)
{
	return (s32)(((s64)a * b + 0x800) >> 12);
}

bool Object189::loadResources()
{
	func_ov090_0217e088(0);
	func_ov090_0217e088(1);
	return func_ov010_020daecc();
}

s32 Object189::onDestroy()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
	return 1;
}

void *Object189::create()
{
	return new Object189();
}

// 0x02184c88
ActorProfile Object189_Profile = { Object189::create, 189, 235, Object189::loadResources };

bool Object189::switchState(StateFunction function, u32 arg)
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

void Object189::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

bool Object189::onHeapCreated()
{
	return func_ov090_0217e058(&this->_544, this->ropeType);
}

bool Object189::func_ov090_0217f754(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->phase += this->phaseSpeed;
	}
	return true;
}

bool Object189::func_ov090_0217f78c(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->func_ov090_0217f7e4()) {
			this->switchState(&Object189::func_ov090_0217f754, 0);
		}
	}
	return true;
}

bool Object189::func_ov090_0217f7e4()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		for (PlatformManager *rider = platform->manager; rider; rider = rider->next) {
			if (rider->owner->actorType == 1) {
				return true;
			}
		}
		platform++;
	} while (platform < end);
	return false;
}

void Object189::func_ov090_0217f82c(Vec2_32 *offset, u16 angle)
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	s32 height = this->platformHeight;
	platforms[0].height = height;
	platforms[0].center.x = offset->x;
	platforms[0].center.y = offset->y;
	platforms[0].angle = angle;
	s32 right = this->halfWidth;
	s32 left = -right;
	s32 sine = _FixedSinCosTbl[(angle >> 4) * 2];
	s32 cosine = _FixedSinCosTbl[(angle >> 4) * 2 + 1];
	s32 rightX = fixedMul(right, cosine);
	s32 heightX = fixedMul(height, sine);
	rightX -= heightX;
	s32 rightY = fixedMul(right, sine);
	s32 heightY = fixedMul(height, cosine);
	rightY += heightY;
	s32 leftX = fixedMul(left, cosine) - heightX;
	s64 product = (s64)left * sine + 0x800;
	s32 leftY = (s32)(product >> 12) + heightY;
	{
		Vec2_32 point(rightX, rightY);
		point.x += offset->x;
		point.y += offset->y;
		platforms[1].center = point;
	}
	platforms[1].angle = angle - 0x12e4;
	{
		Vec2_32 point(leftX, leftY);
		point.x += offset->x;
		point.y += offset->y;
		platforms[2].center = point;
	}
	platforms[2].angle = angle + 0x12e4;
}

s32 Object189::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	Vec3_32 position = this->_6c8;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	func_ov090_0217df90(&this->_544, &position, this->tilt);
	return 1;
}

static inline s32 swing(Object189 *self, u16 phase)
{
	u16 angle = phase * 2;
	angle += 0x8000;
	s32 height = fixedMul(self->swingHeight, _FixedSinCosTbl[(angle >> 4) * 2 + 1]);
	height += self->swingHeight;
	height += self->minHeight;
	return height;
}

void Object189::func_ov090_0217f0cc()
{
	s32 phase = this->phase;
	s32 amplitude = this->swingHeight;
	u16 angle = phase * 2;
	angle += 0x8000;
	s32 height = fixedMul(amplitude, _FixedSinCosTbl[(angle >> 4) * 2 + 1]);
	height += amplitude;
	height += this->minHeight;
	func_ov090_0217df68(&this->_544, height);
	this->_6c8.y = this->position.y + (height >> 1);
	this->platformHeight = this->baseHeight + (height >> 1);
	u16 tilt = (this->maxTilt * _FixedSinCosTbl[(phase >> 4) * 2]) >> 12;
	this->tilt = tilt;
	Vec2_32 offset;
	offset.x = this->_6c8.x - this->position.x;
	offset.y = this->_6c8.y - this->position.y;
	this->func_ov090_0217f82c(&offset, tilt);
}

bool Object189::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	u16 phase = this->phase;
	if (this->settings & 0x200000) {
		s32 height = swing(this, phase);
		func_ov090_0217df68(&this->_544, height);
		this->_6c8.y = this->position.y + (height >> 1);
		this->platformHeight = this->baseHeight + (height >> 1);
	}
	u16 tilt = (this->maxTilt * _FixedSinCosTbl[(phase >> 4) * 2]) >> 12;
	this->tilt = tilt;
	{
		Vec2_32 offset;
		offset.x = this->_6c8.x - this->position.x;
		offset.y = this->_6c8.y - this->position.y;
		this->func_ov090_0217f82c(&offset, tilt);
	}
	RotatingPlatform *platforms = this->rotatingPlatform;
	platforms[0].update();
	platforms[1].update();
	platforms[2].update();
	return true;
}

s32 Object189::onCreate()
{
	u32 tiles;
	u32 swings;
	u32 settings = this->settings;
	RotatingPlatform *platforms;
	s32 halfHeight;
	s32 height;
	this->ropeType = (settings & 0x800000) >> 23;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	this->phase = 0;
	this->tilt = 0;
	this->phaseSpeed = (s32)((settings & 0x3f) << 26) >> 20;
	this->maxTilt = ((settings & 0x700) >> 8) << 11;
	s32 base = data_ov090_02184bc8[(settings & 0x40000) >> 18];
	u32 extra = settings & 0x30000;
	swings = settings & 0x200000;
	tiles = (settings & 0x7000) >> 12;
	this->minHeight = base;
	if (swings) {
		height = extra + base;
		this->swingHeight = (s32)extra >> 1;
	} else {
		height = extra + 0x34000;
	}
	this->baseHeight = 0xc000;
	this->position.y -= height;
	this->_6c8 = this->position;
	this->_6c8.y += height >> 1;
	s32 halfWidth = (tiles << 16) + 0xe000;
	this->halfWidth = halfWidth;
	halfHeight = height >> 1;
	platforms = this->rotatingPlatform;
	platforms[0].init(this, 0, halfHeight, halfHeight + 0xc000, halfWidth, -halfWidth, 0, 0, NULL);
	platforms[0].unk54[1] = 11;
	platforms[0].flags = 0x180;
	platforms[0].flags |= 0xc00;
	platforms[1].init(this, 0, 0, 0, 0x14330, 0, 0, 0, NULL);
	platforms[1].unk54[1] = 11;
	platforms[1].flags = 0x100;
	platforms[1].flags |= 0x800;
	platforms[2].init(this, 0, 0, 0, 0, -0x14330, 0, 0, NULL);
	platforms[2].unk54[1] = 11;
	platforms[2].flags = 0x80;
	platforms[2].flags |= 0x400;
	this->platformHeight = halfHeight + 0xc000;
	{
		Vec2_32 offset(0, halfHeight);
		this->func_ov090_0217f82c(&offset, 0);
	}
	if (swings) {
		height = swing(this, this->phase);
		this->_6c8.y = this->position.y + (height >> 1);
		this->platformHeight = this->baseHeight + (height >> 1);
	}
	RotatingPlatform *links = this->rotatingPlatform;
	links[0].link();
	links[1].link();
	links[2].link();
	func_ov090_0217e018(&this->_544, height, tiles, 0xc000);
	if (settings & 0x80000) {
		this->switchState(&Object189::func_ov090_0217f78c, 0);
	} else {
		this->switchState(&Object189::func_ov090_0217f754, 0);
	}
	return 1;
}
