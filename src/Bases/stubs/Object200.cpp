#include "Object200.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" s32 func_ov010_020f5d4c(void *);

// Rider list of a platform
struct PlatformRider200 {
	u8 _pad_00[0x4];
	PlayerBase *player; // 0x4
	u8 _pad_08[0x4];
	PlatformRider200 *next; // 0xc
};

extern "C" void func_ov116_0218c7c0(void *, Vec3_32 *, Vec2_32 *, Vec2_32 *, Vec2_32 *);
extern "C" void func_ov116_0218c844(void *);
extern "C" void func_0201b88c(void *, s32, s32, s32, s32);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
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

extern "C" void func_ov116_0218cb74()
{
	FS::Cache::loadFile(0x55b, false);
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
extern s32 data_ov116_0218ef14[];
extern s32 data_ov116_0218ef1c[];
extern s32 data_ov116_0218ef24[];
extern s32 data_ov116_0218ef2c[];
extern s32 data_ov116_0218ef34[];
extern s32 data_ov116_0218ef40[];
extern s32 data_ov116_0218ef54[];
extern s32 data_ov116_0218ef70[];

static inline bool isPowerup(PlayerBase *player, s32 powerup)
{
	return player->powerup == powerup;
}

void Object200::func_ov116_0218d298()
{
	u8 pressed[2] = { 0, 0 };
	s32 i = 0;
	do {
		for (PlatformRider200 *rider = (PlatformRider200 *)this->segmentPlatform[i].manager; rider != NULL; rider = rider->next) {
			PlayerBase *player = rider->player;
			if (player->actorType != 1) {
				continue;
			}
			u32 isPounding = player->_778 & 0x800000;
			if (isPowerup(player, 4) && isPounding == 0) {
				player->_784 |= 0x10;
				continue;
			}
			s8 playerID = player->linked_player;
			if ((u32)playerID >= 2) {
				continue;
			}
			pressed[playerID] = 1;
			if (this->_1cd0[playerID] == 0) {
				player->func_ov011_0212bf00();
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
				bottom -= 2;
				top -= 1;
				bottomOffsets = data_ov116_0218ef54;
				bottomEnd = bottom + 7;
				topOffsets = data_ov116_0218ef70;
				topEnd = top + 7;
			} else if (isPowerup(player, 4)) {
				bottomOffsets = data_ov116_0218ef2c;
				bottomEnd = bottom + 2;
				topOffsets = data_ov116_0218ef14;
				topEnd = top + 2;
			} else if (isPowerup(player, 0)) {
				bottom -= 1;
				bottomOffsets = data_ov116_0218ef34;
				bottomEnd = bottom + 3;
				topOffsets = data_ov116_0218ef1c;
				topEnd = top + 2;
			} else {
				bottom -= 2;
				bottomOffsets = data_ov116_0218ef40;
				bottomEnd = bottom + 5;
				topOffsets = data_ov116_0218ef24;
				topEnd = top + 2;
			}
			for (; bottom < bottomEnd; bottom++) {
				if (bottom > 2 && bottom < this->_1ce4 - 1) {
					s32 offset = *bottomOffsets;
					this->_1bc0[bottom] = offset;
					if (isPounding != 0) {
						this->_1284[bottom].y = offset;
					}
				}
				bottomOffsets++;
			}
			for (; top < topEnd; top++) {
				if (top > 2 && top < this->_1ce4 - 1) {
					s32 offset = *topOffsets;
					this->_1c48[top] = offset;
					if (isPounding != 0) {
						this->_141c[top].y = offset;
					}
				}
				topOffsets++;
			}
		}
		i++;
	} while (i < this->_1ce4 + 1);
	u8 *flags = this->_1cd0;
	flags[0] = pressed[0];
	flags[1] = pressed[1];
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
		platform->link();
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

namespace FS { namespace Cache {
}}

extern "C" bool func_ov116_0218cb44(void *);

extern "C" bool func_ov116_0218cb44(void *a0)
{
	return ((Texture *)a0)->load((void *)FS::Cache::getFile(0x55b)) != 0;
}

extern "C" void func_ov010_020f5f90(Texture *, u32 *, u32, u32, u32);

struct Unk_0218c844 {
	Texture texture; // 0x0
	u32 params[3][2]; // 0x8
};

extern "C" void func_ov116_0218c844(void *self)
{
	Unk_0218c844 *sprite = (Unk_0218c844 *)self;
	func_ov010_020f5f90(&sprite->texture, sprite->params[0], 0x10000, 0, 0);
	func_ov010_020f5f90(&sprite->texture, sprite->params[1], 0, 1, 1);
	func_ov010_020f5f90(&sprite->texture, sprite->params[2], 0, 2, 2);
}

extern "C" void func_ov116_0218c89c(Object200 *self, s32 arg0, s32 arg1)
{
	s32 value = arg0;
	func_ov010_020f5d4c(&self->process_link.connect.firstChild);
	s32 value2 = -0x4c00000;
	*(volatile s32 *)0x4000500 = 1;
	s32 value3 = (u16)(s16)arg1;
	*(volatile s32 *)0x4000488 = 0;
	*(volatile s32 *)0x4000494 = (u16)((value << 10) >> 16) | (value3 << 16);
	*(volatile s32 *)0x4000488 = 0x2300000;
	*(volatile s32 *)0x4000494 = value2 | (u16)((value << 10) >> 16);
	*(volatile s32 *)0x4000488 = 0x2300100;
	*(volatile s32 *)0x4000494 = value2 | (u16)(((value + 0x10000) << 10) >> 16);
	*(volatile s32 *)0x4000488 = 0x100;
	*(volatile s32 *)0x4000494 = (u16)(((value + 0x10000) << 10) >> 16) | (value3 << 16);
	*(volatile s32 *)0x4000504 = 0;
}

extern "C" void func_ov116_0218c960(Object200 *self, s32 arg0, s32 arg1)
{
	s32 value = arg0;
	func_ov010_020f5d4c(&self->pending_update);
	s32 value2 = -0x4c00000;
	*(volatile s32 *)0x4000500 = 1;
	s32 value3 = (u16)(s16)arg1;
	*(volatile s32 *)0x4000488 = 0;
	*(volatile s32 *)0x4000494 = (u16)(((value - 0x10000) << 10) >> 16) | (value3 << 16);
	*(volatile s32 *)0x4000488 = 0x2300000;
	*(volatile s32 *)0x4000494 = value2 | (u16)(((value - 0x10000) << 10) >> 16);
	*(volatile s32 *)0x4000488 = 0x2300100;
	*(volatile s32 *)0x4000494 = value2 | (u16)((value << 10) >> 16);
	*(volatile s32 *)0x4000488 = 0x100;
	*(volatile s32 *)0x4000494 = (u16)((value << 10) >> 16) | (value3 << 16);
	*(volatile s32 *)0x4000504 = 0;
}
