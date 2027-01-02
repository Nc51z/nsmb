#include "Object204.hpp"
#include "Object203.hpp"
#include "Object205.hpp"
#include "../Player/PlayerBase.hpp"

// Collision manager list linked to a collider
struct RiderNode204 {
	u8 _pad_00[0x4];
	StageEntity *owner; // 0x4
	u8 _pad_08[0x20];
	RiderNode204 *next; // 0x28
	u8 _pad_2c[0x62];
	s8 playerID; // 0x8e
};

// Direction given to func_02022a7c
struct Direction204 {
	s16 x;
	s16 y;
	s16 z;
};

extern "C" void func_ov010_020f6488();
extern "C" bool func_ov010_020f63e0(void *);
extern "C" void func_ov059_021726c0(void *, Vec3_32 *);
struct Unk_0217277c;
extern "C" s32 func_ov059_0217277c(Unk_0217277c *, s32);
extern "C" void func_ov000_020aaf30(CollisionManager *, Vec3_32 *);
extern "C" void func_0201e864(u32, u32);
extern "C" void func_0201e35c(u32, u32);
extern "C" void func_02022a7c(u32, Vec3_32 *, Direction204 *);
extern s16 data_02081304[]; // _FixedSinCosTbl, angle 0x4000
extern u8 data_02085b20;
extern u8 data_0208b084;
extern Object205::StateFunc data_ov059_021746e0;
extern Object204::StateFunc data_ov059_021746e8;
extern Object204::StateFunc data_ov059_021746f0;
extern Object204::StateFunc data_ov059_021746f8;
extern Object204::StateFunc data_ov059_02174700;
extern Object204::StateFunc data_ov059_02174708;
extern Object204::StateFunc data_ov059_02174710;

s32 Object204::onDestroy()
{
	this->collider.unlink();
	if (this->nut != NULL) {
		this->nut->Base::destroy();
	}
	if (this->button != NULL) {
		this->button->Base::destroy();
	}
	return 1;
}

s32 Object204::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov059_021726c0(this->_3f4, &this->position);
	return 1;
}

bool Object204::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov059_02173650(0);
	s32 height = func_ov059_0217277c((Unk_0217277c *)this->_3f4, this->height);
	{
		Vec2_32 *currentSize = &this->collider.c;
		Vec2_32 size = *currentSize;
		Vec2_32 *currentOffset = &this->collider.d;
		Vec2_32 offset = *currentOffset;
		size.y = height + 0x10000;
		this->collider.initRect(size, offset, NULL);
	}
	this->collider.updatePosition();
	return true;
}

s32 Object204::onCreate()
{
	this->nut = NULL;
	this->button = NULL;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->position.z = 0;
	{
		Vec3_32 spawnPosition = this->position;
		spawnPosition.x += 0x1000;
		spawnPosition.y += 0x30000;
		spawnPosition.z -= 0x10000;
		this->nut = (Object205 *)Actor::spawnActor(0xcd, 0, &spawnPosition, NULL, NULL, NULL);
		if (this->nut == NULL) {
			return 0;
		}
	}
	u32 settings = this->settings;
	{
		s32 offsetX = (s32)(((settings & 0x1f0) >> 4) << 27) >> 11;
		if (offsetX < 0) {
			offsetX -= 0x20000;
		} else {
			offsetX += 0x30000;
		}
		Vec3_32 spawnPosition = this->position;
		spawnPosition.x += offsetX;
		spawnPosition.y += (s32)(((settings & 0x1f000) >> 12) << 27) >> 11;
		this->button = (Object203 *)Actor::spawnActor(0xcb, 0, &spawnPosition, NULL, NULL, NULL);
		if (this->button == NULL) {
			return 0;
		}
	}
	this->_4b7 = settings & 0xf;
	this->_4b8 = (settings & 0xf00000) >> 20;
	this->height = 0;
	s32 height = func_ov059_0217277c((Unk_0217277c *)this->_3f4, this->height);
	this->collider.initEx(this, -0x10000, height + 0x10000, 0x10000, 0, NULL, NULL, NULL, 0, 0, NULL);
	this->collider.link();
	this->state = NULL;
	this->func_ov059_0217368c(data_ov059_021746f0, 0);
	return 1;
}

bool Object204::func_ov059_02173238(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->func_ov059_02173568()) {
			PlayerBase *player = this->player;
			Vec3_32 target = this->position;
			target.y += 0x30000;
			target.z = -0x80000;
			player->func_ov011_0212bfb8(&target);
			func_0201e864(this->_4b7, this->_4b8);
			func_0201e35c(data_0208b084, player->linked_player);
		}
	}
	return true;
}

bool Object204::func_ov059_021732fc(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->button->Base::destroy();
		this->button = NULL;
		this->nut->func_ov059_02174564(data_ov059_021746e0, 0);
		this->nut = NULL;
		Vec3_32 effectPosition(this->position.x, this->position.y + this->collider.c.y, this->position.z + 0x1000);
		Direction204 direction;
		direction.x = data_02081304[1];
		direction.y = data_02081304[0];
		direction.z = 0;
		func_02022a7c(0x98, &effectPosition, &direction);
		func_02022a7c(0x99, &effectPosition, &direction);
	} else if (this->step != -1) {
		this->height -= 0x2000;
		if (this->height <= 0) {
			this->height = 0;
			this->func_ov059_0217368c(data_ov059_021746e8, 0);
		}
	}
	return true;
}

bool Object204::func_ov059_0217340c(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->timer = 0x14;
	} else if (this->step != -1) {
		if (this->timer <= 0xa) {
			this->nut->position.y += this->speed << 1;
		}
		this->height += this->speed;
		if (this->height >= 0xc800) {
			this->func_ov059_0217368c(data_ov059_021746f8, 0);
		} else {
			this->timer--;
			if (this->timer == 0) {
				this->func_ov059_0217368c(data_ov059_02174710, 0);
			}
		}
	}
	return true;
}

bool Object204::func_ov059_021734c8(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->button->flags &= ~3;
	} else if (this->step != -1) {
		u32 flags = this->button->flags;
		if ((flags & 1) != 0) {
			this->speed = 0x200;
			this->func_ov059_0217368c(data_ov059_02174708, 0);
		} else if ((flags & 2) != 0) {
			this->speed = 0x600;
			this->func_ov059_0217368c(data_ov059_02174700, 0);
		}
	}
	return true;
}

bool Object204::func_ov059_02173568()
{
	RiderNode204 *node;
	s32 x;
	for (node = *(RiderNode204 **)((u8 *)&this->collider + 0xc); node != NULL; node = node->next) {
		PlayerBase *player = (PlayerBase *)node->owner;
		if (player != NULL) {
			bool isPlayer = player->actorType == 1;
			if (isPlayer) {
				s8 playerID = node->playerID;
				if ((u32)playerID < 2) {
					x = player->position.x;
					Vec3_32 range;
					func_ov000_020aaf30(&player->collisionMgr, &range);
					if (x + range.x > this->position.x - 0x10000 && x + range.y < this->position.x + 0x10000) {
						if (player->func_ov011_0212bfc4()) {
							this->player = player;
							this->playerID = playerID;
							return true;
						}
					}
				}
			}
		}
	}
	return false;
}

bool Object204::func_ov059_02173650(u32 arg)
{
	return (this->*this->state)(arg);
}

bool Object204::func_ov059_0217368c(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		this->step = 0;
		(this->*this->state)(arg);
	}
	return true;
}

bool Object204::onHeapCreated()
{
	return func_ov010_020f63e0(this->_3f4);
}

bool Object204::loadResources()
{
	Object203::loadResources();
	Object205::loadResources();
	func_ov010_020f6488();
	return true;
}

void *Object204::create()
{
	return new Object204();
}

// 0x02174718
ActorProfile Object204_Profile = { Object204::create, 204, 251, Object204::loadResources };

struct Unk_0217277c {
	u8 _pad_00[0x30];
	s32 _30; // 0x30
	u16 _34; // 0x34
};

static inline s32 _Blend204(s32 from, s32 to, s32 ratio)
{
	return from + (((to - from) * ratio) >> 16);
}

extern "C" s32 func_ov059_0217277c(Unk_0217277c *self, s32 value)
{
	s32 angle = _FixedMul((value >> 1) + 0x20000, 0x80);
	self->_30 = value;
	self->_34 = angle;
	return _FixedMul(angle, 0x20000);
}

extern "C" u16 func_ov059_02172d98(void *, s32 ratio)
{
	s32 red = _Blend204(31, 31, ratio);
	s32 other = _Blend204(31, 0, ratio);
	return red | (other << 5) | (other << 10);
}
