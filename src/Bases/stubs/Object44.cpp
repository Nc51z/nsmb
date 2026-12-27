#include "Object44.hpp"
#include "Object45.hpp"
#include "../Player/PlayerBase.hpp"

namespace Nitro {
void func_02062418(void *);
}
static inline bool isMegaPlayer(PlayerBase *player)
{
	return player->powerup == 3;
}
extern u8 data_02085b20[];
extern "C" void func_ov057_021726c0(void *, Vec3_32 *, s32);
extern "C" void func_ov057_021727e0();
extern bool (Object44::*data_ov057_02175550)(s32);
extern bool (Object44::*data_ov057_02175548)(s32);

extern "C" bool func_ov057_021727b0(void *);

s32 Object44::onDestroy()
{
	if (this->_48a != 1) {
		if (this->_48a == 2) {
			this->func_ov057_02172e18(this->_48a);
		}
	} else {
		this->func_ov057_02172e68(this->_48a);
	}
	this->_3f4.unlink();
	return 1;
}

bool Object44::onHeapCreated()
{
	return func_ov057_021727b0(&this->_460);
}

bool Object44::func_ov057_02172f4c(s32 arg0)
{
	return (this->*_478)(arg0);
}

bool Object44::func_ov057_02172f88(bool (Object44::*arg0)(s32), s32 arg1)
{
	if (this->_478 != arg0) {
		if (this->_478 != NULL) {
			this->_488 = -1;
			(this->*_478)(arg1);
		}
		this->_478 = arg0;
		this->_488 = 0;
		(this->*_478)(arg1);
	}
	return true;
}

bool Object44::loadResources()
{
	func_ov057_021727e0();
	Object45::loadResources();
	return true;
}

s32 Object44::onRender()
{
	Vec3_32 pos(this->position);
	pos.x &= -0x1000;
	pos.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(data_02085b20);
	func_ov057_021726c0(&this->_460, &pos, this->_480);
	return 1;
}

bool Object44::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov057_02172f4c(0);
	this->_3f4.updatePosition();
	return true;
}

bool Object44::func_ov057_02172c7c(s32)
{
	if (this->_488 == 0) {
		this->_488++;
	} else if (this->_488 != -1) {
		switch (this->func_ov057_02172d9c()) {
		case 2:
			this->_48b = 1;
			this->func_ov057_02172f88(data_ov057_02175550, 0);
			break;
		case 1:
			this->_48b = 0;
			this->func_ov057_02172f88(data_ov057_02175548, 0);
			break;
		}
	}
	return true;
}

u32 Object44::func_ov057_02172d9c()
{
	for (Collider *node = *(Collider **)((u8 *)this + 0x400); node != NULL; node = *(Collider **)((u8 *)node + 0x28)) {
		PlayerBase *player = *(PlayerBase **)((u8 *)node + 4);
		if (player != NULL && (BOOL)(player->actorType == 1) != FALSE && (player->_778 & 0x800000) != 0) {
			return isMegaPlayer(player) ? 2 : 1;
		}
	}
	return 0;
}

void Object44::func_ov057_02172e18(u32)
{
	u32 *id = this->_470;
	u32 *end = id + id[1];
	for (; id < end; id++) {
		if (*id != 0) {
			Object45 *actor = (Object45 *)ProcessManager::getObjectByID(*id);
			if (actor == NULL) {
				*id = 0;
			} else {
				actor->func_ov057_021750b4();
				*id = 0;
			}
		}
	}
}

void Object44::func_ov057_02172e68(u32)
{
	u32 *id = this->_470;
	u32 *end = id + id[1];
	for (; id < end; id++) {
		if (*id != 0) {
			Object45 *actor = (Object45 *)ProcessManager::getObjectByID(*id);
			if (actor == NULL) {
				*id = 0;
			} else {
				actor->func_ov057_0217501c();
				*id = 0;
			}
		}
	}
}

void Object44::func_ov057_02172eb8(u32 count)
{
	u32 *id = this->_470;
	id[1] = count;
	u32 *end = id + count;
	Vec3_32 pos(this->position.x, this->position.y, 0x81000);
	for (; id < end; id++) {
		Actor *actor = Actor::spawnActor(0x2d, 0, &pos, NULL, NULL, NULL);
		if (actor != NULL) {
			*id = actor->guid;
		} else {
			*id = 0;
		}
	}
}

void *Object44::create()
{
	return new Object44();
}

// 0x02175560
ActorProfile Object44_Profile = { Object44::create, 44, 58, Object44::loadResources };
