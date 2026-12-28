#include "Object200.hpp"

extern "C" void func_ov116_0218c7c0(void *, Vec3_32 *, Vec2_32 *, Vec2_32 *, Vec2_32 *);
extern "C" void func_ov116_0218c844(void *);
extern "C" void func_0201b88c(void *, s32, s32, s32, s32);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
extern "C" bool func_0201c080(void *);
extern u8 data_02085b20[];

extern "C" bool func_ov116_0218cb44(void *);

extern "C" void func_ov116_0218cb74();

bool Object200::loadResources()
{
	func_ov116_0218cb74();
	return true;
}

bool Object200::onHeapCreated()
{
	return func_ov116_0218cb44(&this->texture);
}

void *Object200::create()
{
	return new Object200();
}

// 0x0218efc0
ActorProfile Object200_Profile = { Object200::create, 200, 247, Object200::loadResources };

s32 Object200::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(data_02085b20);
	Vec3_32 offset = this->position;
	offset.x &= -0x1000;
	offset.y &= -0x1000;
	func_ov116_0218c7c0(&this->texture, &offset, this->_141c, this->_1cdc, this->_15b4);
	return 1;
}

bool Object200::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	Nitro::func_02066e98(0x10000, this->_1bc0, this->_1cd4);
	Nitro::func_02066e98(0x10000, this->_1c48, this->_1cd4);
	this->func_ov116_0218d528();
	this->func_ov116_0218d298();
	this->func_ov116_0218d200();
	this->func_ov116_0218d134();
	this->func_ov116_0218d06c();
	this->func_ov116_0218cfb0();
	this->func_ov116_0218cf70();
	return true;
}

s32 Object200::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->position.z = 0x180000;
	u8 *flags = this->_1cd0;
	flags[0] = 0;
	flags[1] = 0;
	u32 length = this->settings & 0xf;
	func_ov116_0218c844(&this->texture);
	u32 count = (length + 1) * 2;
	this->_1ce4 = count;
	this->_1cd4 = (count + 2) * 4;
	this->_1cd8 = &this->_1284[2] + count;
	this->_1cdc = &this->_141c[2] + count;
	this->_1ce0 = &this->segmentPlatform[1] + count;
	this->func_ov116_0218d5dc();
	this->func_ov116_0218d558();
	return 1;
}

void Object200::func_ov116_0218cf70()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = this->_1ce0;
	do {
		platform->update();
		platform++;
	} while (platform < end);
}

void Object200::func_ov116_0218cfb0()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = this->_1ce0 - 1;
	Vec2_32 *point = this->_1284;
	do {
		func_0201b88c(platform, point[0].x, point[0].y, point[1].x, point[1].y);
		if (point[0].y != point[1].y) {
			platform[0].flags |= 0x1000;
			platform[1].flags |= 0x1000;
		}
		platform++;
		point++;
	} while (platform < end);
	func_0201b88c(platform, point[0].x, point[0].y, point[1].x, point[1].y);
	if (point[0].y != point[1].y) {
		platform[0].flags |= 0x1000;
	}
}

void Object200::func_ov116_0218d06c()
{
	s32 *target = this->_1c48;
	Vec2_32 *point = this->_141c;
	Vec2_32 *end = this->_1cdc;
	do {
		s32 goal = *target++;
		s32 y = point->y;
		s32 diff = goal - y;
		if (diff < 0) {
			s32 step = _FixedMul(diff, 0x300) - 0x80;
			if (step < -0x1000) {
				step = -0x1000;
			}
			y += step;
			if (goal - y > 0) {
				y = goal;
			}
		} else {
			s32 step = (diff >> 5) + 0x80;
			if (step > 0x1000) {
				step = 0x1000;
			}
			y += step;
			if (goal - y < 0) {
				y = goal;
			}
		}
		point->y = y;
		point++;
	} while (point < end);
}

void Object200::func_ov116_0218d134()
{
	s32 *target = this->_1bc0;
	Vec2_32 *point = this->_1284;
	Vec2_32 *end = this->_1cd8;
	do {
		s32 goal = *target++;
		s32 y = point->y;
		s32 diff = goal - y;
		if (diff < 0) {
			s32 step = _FixedMul(diff, 0xc00);
			if (step > -0x200) {
				step = -0x200;
			} else if (step < -0x4000) {
				step = -0x4000;
			}
			y += step;
			if (goal - y > 0) {
				y = goal;
			}
		} else {
			s32 step = diff >> 5;
			if (step < 0x200) {
				step = 0x200;
			}
			y += step;
			if (goal - y < 0) {
				y = goal;
			}
		}
		point->y = y;
		point++;
	} while (point < end);
}

void Object200::func_ov116_0218d200()
{
	u32 count = this->_1ce4;
	s32 limit = 0x10000;
	for (u32 i = 3; i < count - 3; i++) {
		limit -= 0xa000;
		if (this->_1bc0[i] < limit) {
			this->_1bc0[i] = limit;
		}
	}
	u32 count2 = this->_1ce4;
	s32 limit2 = 0x10000;
	for (u32 i = count2 - 2; i > 3; i--) {
		limit2 -= 0xa000;
		if (this->_1bc0[i] < limit2) {
			this->_1bc0[i] = limit2;
		}
	}
}

void Object200::func_ov116_0218d528()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = this->_1ce0;
	do {
		platform->flags &= ~0x1000;
		platform++;
	} while (platform < end);
}

void Object200::func_ov116_0218d558()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = this->_1ce0;
	Vec2_32 *point = this->_1284;
	do {
		func_0201b918(platform, this, point[0].x, point[0].y, point[1].x, point[1].y);
		platform->flags |= 1;
		platform->unk54[1] = 12;
		func_0201c080(platform);
		platform++;
		point++;
	} while (platform < end);
}

void Object200::func_ov116_0218d5dc()
{
	Nitro::func_02066e98(0, this->_1284, sizeof(this->_1284));
	s32 x = -0x84000;
	Vec2_32 *point = this->_1284;
	Vec2_32 *end = this->_1cd8;
	do {
		point->x = x;
		point->y = 0x10000;
		point++;
		x += 0x8000;
	} while (point < end);
	Nitro::func_02066eac(this->_1284, this->_141c, sizeof(this->_1284));
}
