#include "Object63.hpp"
#include "../Player/PlayerActor.hpp"
#include "Object117.hpp"

extern s32 data_ov080_0217d2e0[];
extern s32 data_ov080_0217d2d0[];

extern u16 data_ov080_0217d2f0[];

extern bool (Object63::*data_ov080_0217db10)();

bool (Object63::*data_ov080_0217db10)() = &Object63::func_ov080_0217bad0;

// 0x0217d810
ActorProfile Object63_Profile = { Object63::create, 63, 77, Object63::loadResources };

void *Object63::create()
{
	return new Object63();
}

bool Object63::loadResources()
{
	Object117::loadResources();
	return true;
}

bool Object63::func_ov080_0217bf10(bool (Object63::**arg0)())
{
	if (this->_404 != arg0) {
		if (this->_404 != NULL) {
			this->_413 = -1;
			(this->**_404)();
		}
		this->_404 = arg0;
		this->_413 = 0;
		(this->**_404)();
	}
	return true;
}

void Object63::func_ov080_0217bec8()
{
	if (this->_404 == NULL) {
		this->func_ov080_0217bf10(&data_ov080_0217db10);
	}
	(this->**_404)();
}

bool Object63::func_ov080_0217be58(Actor *actor)
{
	FxRect rect;

	func_0201eef8(this->_410, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *pos = &actor->position;
	if (rect.x <= pos->x && pos->x <= right && rect.y >= pos->y && pos->y >= bottom) {
		return true;
	}
	return false;
}

Actor *Object63::func_ov080_0217bd28(s32 arg0)
{
	Actor *player = (Actor *)arg0;
	if ((s32)this->getActorCount(0x75) >= 6) {
		return NULL;
	}
	Vec3_32 pos;
	s8 index = player->linked_player;
	Vec3_32 *position = &player->position;
	Vec3_32 target(*position);
	pos.x = player->position.x + 0x80000;
	pos.y = data_ov080_0217d2e0[this->_40c & 3] - Game::cameraY[index];
	pos.z = 0x80000;
	s32 x;
	if (target.y >= -0x268000) {
		x = player->position.x - 0x40000;
	} else {
		x = player->position.x;
	}
	s32 y = data_ov080_0217d2d0[this->_40c & 3] - Game::cameraY[index];
	Actor *actor = Actor::spawnActor(0x75, 0x10000041, &pos, NULL, NULL, NULL);
	pos.x = x;
	pos.y = y;
	Actor::spawnActor(0x75, 0x10000041, &pos, NULL, NULL, NULL);
	return actor;
}

void Object63::func_ov080_0217bc84(s32 arg0, s32 arg1)
{
	if (arg1 == 0) {
		if (this->_408 != 0) {
			this->_408--;
			return;
		}
		this->func_ov080_0217bd28(arg0);
		this->_408 = data_ov080_0217d2f0[this->_40c & 7];
		this->_40c++;
	} else {
		if (this->_40a != 0) {
			this->_40a--;
			return;
		}
		this->func_ov080_0217bd28(arg0);
		this->_40a = data_ov080_0217d2f0[this->_40c & 7];
		this->_40c++;
	}
}

bool Object63::func_ov080_0217bad0()
{
	if (this->_413 == 0) {
		this->_413++;
		this->_408 = 0;
		this->_40a = 0;
		this->_40c = 0;
	} else if (this->_413 != -1) {
		Actor *player;
		if (func_020202a0() == 1) {
			player = func_020205ec();
			if (this->func_ov080_0217be58(player)) {
				this->func_ov080_0217bc84((s32)player, 0);
			}
		} else {
			player = (Actor *)Game::getPlayer(0);
			Actor *luigi = (Actor *)Game::getPlayer(1);
			if (this->_40f == 0) {
				u8 active = 0;
				if (player != NULL && this->func_ov080_0217be58(player)) {
					active |= 1;
				}
				if (luigi != NULL && this->func_ov080_0217be58(luigi)) {
					active |= 2;
				}
				if (active == 3) {
					if (player->position.x > luigi->position.x) {
						this->func_ov080_0217bc84((s32)player, 0);
					} else {
						this->func_ov080_0217bc84((s32)luigi, 0);
					}
				} else if ((active & 1) != 0) {
					this->func_ov080_0217bc84((s32)player, 0);
				} else if ((active & 2) != 0) {
					this->func_ov080_0217bc84((s32)luigi, 0);
				}
			} else {
				if (this->func_ov080_0217be58(player)) {
					this->func_ov080_0217bc84((s32)player, 0);
				}
				if (this->func_ov080_0217be58(luigi)) {
					this->func_ov080_0217bc84((s32)luigi, 1);
				}
			}
		}
	}
	return true;
}

s32 Object63::onCreate()
{
	this->_410 = this->settings >> 8;
	this->visible = false;
	this->collisionType = 1;
	this->func_ov080_0217bf10(&data_ov080_0217db10);
	return 1;
}

void Object63::func_ov080_0217b9fc()
{
	if (func_020202a0() == 1) {
		u8 view = ((PlayerActor *)Game::getPlayer(data_020887f0))->_2be;
		if (view != this->_2be) {
			this->destroy(true);
		}
	} else {
		u8 view = ((PlayerActor *)Game::getPlayer(0))->_2be;
		u8 otherView = ((PlayerActor *)Game::getPlayer(1))->_2be;
		if (view != this->_2be && otherView != this->_2be) {
			this->destroy(true);
		}
	}
}

s32 Object63::onUpdate()
{
	this->func_ov080_0217bec8();
	this->func_ov080_0217b9fc();
	return 1;
}
