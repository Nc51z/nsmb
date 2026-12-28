#include "Object207.hpp"

extern "C" void func_0201b88c(void *, s32, s32, s32, s32);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
extern "C" bool func_0201c080(void *);
extern u8 data_02085b20;

bool Object207::onUpdate_0()
{
	this->_1278 += 0x200;
	this->func_ov091_0217e0b4();
	return this->func_ov091_0217ddd0();
}

s32 Object207::onCreate()
{
	if (!this->func_ov091_0217de04()) {
		return 0;
	}
	this->_1278 = 0;
	this->func_ov091_0217e0b4();
	return 1;
}

bool Object207::func_ov091_0217ddd0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov091_0217de70();
	this->func_ov091_0217de34();
	return true;
}

bool Object207::func_ov091_0217de04()
{
	this->collisionType = 1;
	Nitro::func_02066e98(0, this->heights, sizeof(this->heights));
	this->func_ov091_0217dec8();
	return true;
}

void Object207::func_ov091_0217de34()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = platform + 32;
	do {
		platform->update();
		platform++;
	} while (platform < end);
}

void Object207::func_ov091_0217de70()
{
	SegmentPlatform *platform;
	SegmentPlatform *end;
	s32 x;
	s32 *height;
	height = this->heights;
	platform = this->segmentPlatform;
	end = platform + 32;
	x = 0;
	do {
		func_0201b88c(platform, x, height[0], x + 0x8000, height[1]);
		platform++;
		x += 0x8000;
		height++;
	} while (platform < end);
}

void Object207::func_ov091_0217dec8()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = platform + 32;
	s32 x = 0;
	do {
		func_0201b918(platform, this, x, 0, x + 0x8000, 0);
		platform->flags |= 1;
		func_0201c080(platform);
		platform++;
		x += 0x8000;
	} while (platform < end);
}

s32 Object207::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	s32 vertexX = 0;
	s32 z = this->position.z;
	s32 y = this->position.y;
	s32 x = this->position.x;
	*(vu32 *)0x4000470 = x; // MTX_TRANS
	*(vu32 *)0x4000470 = y;
	*(vu32 *)0x4000470 = z;
	*(vu32 *)0x400046c = 0x40000; // MTX_SCALE
	*(vu32 *)0x400046c = 0x40000;
	*(vu32 *)0x400046c = 0x40000;
	*(vu32 *)0x40004c0 = 0x8000; // DIF_AMB
	*(vu32 *)0x40004c4 = 0; // SPE_EMI
	*(vu32 *)0x40004a4 = 0x100080; // POLYGON_ATTR
	*(vu32 *)0x40004a8 = 0; // TEXIMAGE_PARAM
	*(vu32 *)0x4000500 = 3; // BEGIN_VTXS
	s32 *height = this->heights;
	*(vu32 *)0x4000480 = 0x3ff; // COLOR
	*(vu32 *)0x400048c = (u16)(s16)(*height >> 6) << 16; // VTX_16
	*(vu32 *)0x400048c = 0;
	*(vu32 *)0x4000480 = 0x210;
	*(vu32 *)0x4000494 = 0; // VTX_XY
	s32 *end = height + 33;
	vertexX += 0x200;
	height++;
	do {
		*(vu32 *)0x4000480 = 0x3ff;
		*(vu32 *)0x4000494 = (u16)(s16)vertexX | (u16)(s16)(*height >> 6) << 16;
		*(vu32 *)0x4000480 = 0x210;
		*(vu32 *)0x4000494 = (u16)(s16)vertexX;
		height++;
		vertexX += 0x200;
	} while (height < end);
	*(vu32 *)0x4000504 = 0; // END_VTXS
	return 1;
}

// Computes the wave, and flattens it at both ends
void Object207::func_ov091_0217e0b4()
{
	u16 angle = this->_1278;
	s32 *height = &this->heights[1];
	s32 *end = height + 32;
	do {
		*height++ = (_FixedSin(angle) << 4) + 0x20000;
		angle += 0x2000;
	} while (height < end);
	s32 *left = this->heights;
	s32 *last = &this->heights[33];
	*left++ = 0x30000;
	*--last = 0x30000;
	s32 factor = 0;
	end = left + 4;
	do {
		*left = _FixedMul(*left - 0x30000, factor) + 0x30000;
		left++;
		last--;
		*last = _FixedMul(*last - 0x30000, factor) + 0x30000;
		factor += 0x400;
	} while (left < end);
}

void *Object207::create()
{
	return new Object207();
}

// 0x0217e334
ActorProfile Object207_Profile = { Object207::create, 207, 254, NULL };
