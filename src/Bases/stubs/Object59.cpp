#include "Object59.hpp"
#include "../Player/PlayerActor.hpp"
#include "Object39.hpp"

extern bool (Object59::*data_ov066_02178c20)();

bool (Object59::*data_ov066_02178c20)() = &Object59::func_ov066_02175b64;

// 0x02178948
ActorProfile Object59_Profile = { Object59::create, 59, 73, Object59::loadResources };

void *Object59::create()
{
	return new Object59();
}

bool Object59::loadResources()
{
	Object39::loadResources();
	return true;
}

bool Object59::func_ov066_02175f7c(bool (Object59::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_410 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_410 = 0;
		(this->**_3f4)();
	}
	return true;
}

void Object59::func_ov066_02175f34()
{
	if (this->_3f4 == NULL) {
		this->func_ov066_02175f7c(&data_ov066_02178c20);
	}
	(this->**_3f4)();
}

bool Object59::func_ov066_02175ec4(Actor *actor)
{
	FxRect rect;

	func_0201eef8(this->_40d, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *pos = &actor->position;
	if (rect.x <= pos->x && pos->x <= right && rect.y >= pos->y && pos->y >= bottom) {
		return true;
	}
	return false;
}

StageEntity *Object59::func_ov066_02175e28(PlayerBase *player)
{
	Vec3_32 pos(0, this->position.y, 0x80000);
	s8 id = player->linked_player;
	u32 settings = this->_40e | 0x110;
	if (this->_40c == 0) {
		settings |= 0x2000;
	} else {
		settings |= id << 12;
	}
	pos.x = data_ov000_020cae1c[id] + data_ov000_020cada4[id] + 0x8000;
	StageEntity *actor = StageEntity::func_ov000_0209c178(0x28, settings, &pos);
	if (actor != NULL) {
		((Object39 *)actor)->_5b0 = this->guid;
	}
	return actor;
}

void Object59::func_ov066_02175d8c(PlayerBase *player, u32 second)
{
	if (this->_2cc != 0) {
		return;
	}
	if (second == 0) {
		if (this->_3f8 != 0) {
			return;
		}
		if (this->_408 != 0) {
			this->_408--;
			return;
		}
		this->_400 = this->func_ov066_02175e28(player)->guid;
		this->_408 = 0x80;
	} else {
		if (this->_3fc != 0) {
			return;
		}
		if (this->_40a != 0) {
			this->_40a--;
			return;
		}
		this->_404 = this->func_ov066_02175e28(player)->guid;
		this->_40a = 0x80;
	}
}

void Object59::func_ov066_02175d78(StageEntity *player)
{
	if (player != NULL) {
		player->_2ca = 1;
	}
}

bool Object59::func_ov066_02175b64()
{
	if (this->_410 == 0) {
		this->_410++;
		this->_408 = 0;
		this->_40a = 0;
		this->_2cc = 0;
		this->_400 = 0;
		this->_404 = 0;
	} else if (this->_410 != -1) {
		this->_3f8 = (u32)ProcessManager::getObjectByID(this->_400);
		if (func_020202a0() == 1) {
			PlayerBase *player = (PlayerBase *)func_020205ec();
			if (this->func_ov066_02175ec4(player)) {
				this->func_ov066_02175d8c(player, 0);
			} else {
				this->func_ov066_02175d78((StageEntity *)this->_3f8);
			}
		} else {
			this->_3fc = (u32)ProcessManager::getObjectByID(this->_404);
			PlayerBase *other;
			PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
			other = (PlayerBase *)Game::getPlayer(1);
			if (this->_40c == 0) {
				u8 players = 0;
				if (player != NULL && this->func_ov066_02175ec4(player)) {
					players |= 1;
				}
				if (other != NULL && this->func_ov066_02175ec4(other)) {
					players |= 2;
				}
				if (players == 3) {
					if (player->position.x > other->position.x) {
						this->func_ov066_02175d8c(player, 0);
					} else {
						this->func_ov066_02175d8c(other, 0);
					}
				} else if ((players & 1) != 0) {
					this->func_ov066_02175d8c(player, 0);
				} else if ((players & 2) != 0) {
					this->func_ov066_02175d8c(other, 0);
				} else {
					this->func_ov066_02175d78((StageEntity *)this->_3f8);
				}
			} else {
				if (this->func_ov066_02175ec4(player)) {
					this->func_ov066_02175d8c(player, 0);
				} else {
					this->func_ov066_02175d78((StageEntity *)this->_3f8);
				}
				if (this->func_ov066_02175ec4(other)) {
					this->func_ov066_02175d8c(other, 1);
				} else {
					this->func_ov066_02175d78((StageEntity *)this->_3fc);
				}
			}
		}
	}
	return true;
}

s32 Object59::onCreate()
{
	u32 settings = this->settings;
	this->_40c = settings & 0xf;
	this->_40e = (settings >> 4) & 0xf;
	this->_40d = settings >> 8;
	this->visible = false;
	this->collisionType = 1;
	this->func_ov066_02175f7c(&data_ov066_02178c20);
	return 1;
}

void Object59::func_ov066_02175a7c()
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

s32 Object59::onUpdate()
{
	this->func_ov066_02175f34();
	this->func_ov066_02175a7c();
	return 1;
}
