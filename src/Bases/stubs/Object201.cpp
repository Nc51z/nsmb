#include "Object201.hpp"
#include "../Player/PlayerBase.hpp"

// Rider list of a platform
struct PlatformRider201 {
	u8 _pad_00[0x4];
	PlayerBase *player; // 0x4
	u8 _pad_08[0x4];
	PlatformRider201 *next; // 0xc
};

extern "C" void func_ov060_021726c0(void *, Vec3_32 *, Vec2_32 *, Vec2_32 *, Vec2_32 *);
extern "C" void func_ov060_02172958(void *);
extern "C" void func_0201b88c(void *, s32, s32, s32, s32);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
extern "C" bool func_0201c080(void *);
extern u8 data_02085b20[];
extern s32 data_ov060_0217348c[];
extern s32 data_ov060_02173494[];
extern s32 data_ov060_0217349c[];
extern s32 data_ov060_021734a4[];
extern s32 data_ov060_021734b4[];
extern s32 data_ov060_021734c8[];

static inline bool isPowerup(PlayerBase *player, s32 powerup)
{
	return player->powerup == powerup;
}

bool Object201::_01()
{
	if (this->_3e9 != 0) {
		return false;
	}
	if (this->_340 == 5) {
		return false;
	}
	if (func_0200ae9c(&this->position, &this->viewRect, data_02085a7c)) {
		return true;
	}
	return false;
}

s32 Object201::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(data_02085b20);
	Vec3_32 offset = this->position;
	offset.x &= -0x1000;
	offset.y &= -0x1000;
	func_ov060_021726c0(&this->texture, &offset, this->_151c, this->_1e64, this->_16cc);
	return 1;
}

bool Object201::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	Nitro::func_02066e98(0x10000, this->_1d38, this->_1e5c);
	Nitro::func_02066e98(0x10000, this->_1dc8, this->_1e5c);
	this->func_ov060_02173028();
	this->func_ov060_02172f90();
	this->func_ov060_02172ef8();
	this->func_ov060_02172e9c();
	this->func_ov060_02172e5c();
	return true;
}

s32 Object201::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->position.z = 0x180000;
	u8 *flags = this->_1e58;
	flags[0] = 0;
	flags[1] = 0;
	u32 length = this->settings & 0xf;
	func_ov060_02172958(&this->texture);
	u32 segments = (length + 1) * 2;
	u32 count = segments + 2;
	this->_1e6c = count;
	this->_1e5c = (segments + 4) * 4;
	this->_1e60 = &this->_136c[2] + count;
	this->_1e64 = &this->_151c[2] + count;
	this->_1e68 = &this->segmentPlatform[1] + count;
	this->func_ov060_021732f8();
	this->func_ov060_02173280();
	s32 width = count << 15;
	this->viewRect.x = width - 0x110000;
	this->viewRect.y = 0;
	this->viewRect.halfWidth = width;
	this->viewRect.halfHeight = 0x10000;
	return 1;
}

void Object201::func_ov060_02172e5c()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = this->_1e68;
	do {
		platform->update();
		platform++;
	} while (platform < end);
}

void Object201::func_ov060_02172e9c()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = this->_1e68;
	Vec2_32 *point = this->_136c;
	do {
		func_0201b88c(platform, point[0].x, point[0].y, point[1].x, point[1].y);
		platform++;
		point++;
	} while (platform < end);
}

void Object201::func_ov060_02172ef8()
{
	s32 *target = this->_1dc8;
	Vec2_32 *point = this->_151c;
	Vec2_32 *end = this->_1e64;
	do {
		s32 goal = *target++;
		s32 y = point->y;
		s32 diff = goal - y;
		if (diff < 0) {
			s32 step = (diff >> 3) - 0x100;
			if (step < -0x2000) {
				step = -0x2000;
			}
			y += step;
			if (goal - y > 0) {
				y = goal;
			}
		} else {
			s32 step = (diff >> 4) + 0x100;
			if (step > 0x2000) {
				step = 0x2000;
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

void Object201::func_ov060_02172f90()
{
	s32 *target = this->_1d38;
	Vec2_32 *point = this->_136c;
	Vec2_32 *end = this->_1e60;
	do {
		s32 goal = *target++;
		s32 y = point->y;
		s32 diff = goal - y;
		if (diff < 0) {
			s32 step = (diff >> 2) - 0x200;
			if (step < -0x4000) {
				step = -0x4000;
			}
			y += step;
			if (goal - y > 0) {
				y = goal;
			}
		} else {
			s32 step = (diff >> 3) + 0x200;
			if (step > 0x4000) {
				step = 0x4000;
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

void Object201::func_ov060_02173028()
{
	u8 pressed[2] = { 0, 0 };
	s32 i = 0;
	do {
		for (PlatformRider201 *rider = (PlatformRider201 *)this->segmentPlatform[i].manager; rider != NULL; rider = rider->next) {
			PlayerBase *player = rider->player;
			if (player->actorType != 1) {
				continue;
			}
			u32 isPounding = player->_778 & 0x800000;
			if (isPowerup(player, 4) && isPounding == 0) {
				continue;
			}
			s8 playerID = player->linked_player;
			if ((u32)playerID >= 2) {
				continue;
			}
			pressed[playerID] = 1;
			if (this->_1e58[playerID] == 0) {
				func_02022b64(0xa8, &player->position);
			}
			s32 bottom;
			s32 bottomEnd;
			s32 *bottomOffsets;
			s32 top;
			s32 topEnd;
			s32 *topOffsets;
			bottom = i;
			top = i;
			if (isPowerup(player, 3)) {
				bottom -= 1;
				top -= 1;
				bottomOffsets = data_ov060_021734b4;
				bottomEnd = bottom + 5;
				topOffsets = data_ov060_021734c8;
				topEnd = top + 5;
			} else if (isPowerup(player, 4)) {
				bottomOffsets = data_ov060_0217348c;
				bottomEnd = bottom + 2;
				topOffsets = data_ov060_02173494;
				topEnd = top + 2;
			} else {
				bottom -= 1;
				bottomOffsets = data_ov060_021734a4;
				bottomEnd = bottom + 4;
				topOffsets = data_ov060_0217349c;
				topEnd = top + 2;
			}
			for (; bottom < bottomEnd; bottom++) {
				if (bottom >= 0 && bottom < this->_1e6c + 2) {
					s32 offset = *bottomOffsets;
					this->_1d38[bottom] = offset;
					if (isPounding != 0) {
						this->_136c[bottom].y = offset;
					}
				}
				bottomOffsets++;
			}
			for (; top < topEnd; top++) {
				if (top >= 0 && top < this->_1e6c + 2) {
					s32 offset = *topOffsets;
					this->_1dc8[top] = offset;
					if (isPounding != 0) {
						this->_151c[top].y = offset;
					}
				}
				topOffsets++;
			}
		}
		i++;
	} while (i < this->_1e6c + 1);
	u8 *flags = this->_1e58;
	flags[0] = pressed[0];
	flags[1] = pressed[1];
}

void Object201::func_ov060_02173280()
{
	SegmentPlatform *platform = this->segmentPlatform;
	SegmentPlatform *end = this->_1e68;
	Vec2_32 *point = this->_136c;
	do {
		func_0201b918(platform, this, point[0].x, point[0].y, point[1].x, point[1].y);
		platform->unk54[1] = 11;
		func_0201c080(platform);
		platform++;
		point++;
	} while (platform < end);
}

void Object201::func_ov060_021732f8()
{
	Nitro::func_02066e98(0, this->_136c, sizeof(this->_136c));
	s32 x = -0x118000;
	Vec2_32 *point = this->_136c;
	Vec2_32 *end = this->_1e60;
	do {
		point->x = x;
		point->y = 0x10000;
		point++;
		x += 0x10000;
	} while (point < end);
	Nitro::func_02066eac(this->_136c, this->_151c, sizeof(this->_136c));
	this->_136c[0].x = -0x114000;
	point[-1].x = x - 0x14000;
}

extern "C" bool func_ov060_021729a4(void *);

extern "C" void func_ov060_021729d4();

bool Object201::loadResources()
{
	func_ov060_021729d4();
	return true;
}

bool Object201::onHeapCreated()
{
	return func_ov060_021729a4(&this->texture);
}

extern "C" void func_ov060_021729d4()
{
	FS::Cache::loadFile(0x544, false);
}

void *Object201::create()
{
	return new Object201();
}

// 0x021734e0
ActorProfile Object201_Profile = { Object201::create, 201, 248, Object201::loadResources };

struct Unk_02172958 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
};

extern "C" s32 func_ov010_020f5fc4(s32, s32);
extern "C" s32 func_ov010_020f5ff0(s32, s32);
extern "C" void func_ov060_02172958(void *);

extern "C" void func_ov060_02172958(void *a0)
{
	Unk_02172958 *p = (Unk_02172958 *)a0;
	p->_008 = func_ov010_020f5ff0((s32)a0, 0) | 0x10000;
	p->_00c = func_ov010_020f5ff0((s32)a0, 1);
	p->_010 = func_ov010_020f5ff0((s32)a0, 2);
	p->_014 = func_ov010_020f5fc4((s32)a0, 0);
}

namespace FS { namespace Cache {
}}

extern "C" bool func_ov060_021729a4(void *);

extern "C" bool func_ov060_021729a4(void *a0)
{
	return ((Texture *)a0)->load((void *)FS::Cache::getFile(0x544)) != 0;
}
