#include "Object58.hpp"
#include "../Player/PlayerActor.hpp"
#include "Object27.hpp"

extern s32 data_ov042_021517ec[];
extern s32 data_ov042_0215180c[];

extern bool (Object58::*data_ov042_02152808)();

s32 Object58::onUpdate()
{
	this->func_ov042_021473fc();
	this->func_ov042_02146d3c();
	return 1;
}

void Object58::func_ov042_021473fc()
{
	if (this->_3f4 == NULL) {
		this->func_ov042_02147444(&data_ov042_02152808);
	}
	(this->**_3f4)();
}

bool Object58::func_ov042_02147444(bool (Object58::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_40d = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_40d = 0;
		(this->**_3f4)();
	}
	return true;
}

void Object58::func_ov042_02146d3c()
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

bool Object58::func_ov042_021472c4(Actor *actor)
{
	FxRect rect;

	func_0201eef8(this->_409, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *pos = &actor->position;
	if (rect.x <= pos->x && pos->x <= right && rect.y >= pos->y && pos->y >= bottom) {
		return true;
	}
	return false;
}

bool Object58::loadResources()
{
	Object27::loadResources();
	return true;
}

s32 Object58::onCreate()
{
	this->_400 = this->position.y;
	u32 settings = this->settings;
	this->_408 = settings & 0xf;
	this->_40b = (settings >> 4) & 0xf;
	if (this->_40b == 0) {
		this->_40b = 1;
	}
	this->_409 = settings >> 8;
	this->_40a = (settings >> 16) & 0xf;
	this->visible = false;
	this->collisionType = 1;
	this->func_ov042_02147444(&data_ov042_02152808);
	return 1;
}

bool Object58::func_ov042_02146e48()
{
	if (this->_40d == 0) {
		this->_40d++;
		this->_404 = 8;
	} else if (this->_40d != -1) {
		if (this->func_ov042_02147334()) {
			if (this->_404 != 0) {
				this->_404--;
			} else {
				this->_404 = 0xa0;
				Vec3_32 pos(0, 0, 0);
				for (u8 i = 4; i < 8; i++) {
					pos.x = data_ov042_021517ec[i] + data_ov000_020cae1c[this->_40c];
					pos.y = -(Game::cameraY[this->_40c] + data_ov042_0215180c[i]);
					pos.z = 0x80000;
					Actor::spawnActor(0x1b, i + 2, &pos, NULL, NULL, NULL);
					func_02012398(0x68, &pos);
				}
			}
		}
	}
	return true;
}

bool Object58::func_ov042_02146f7c()
{
	if (this->_40d == 0) {
		this->_40d++;
		this->_404 = 8;
	} else if (this->_40d != -1) {
		if (this->func_ov042_02147334()) {
			if (this->_404 != 0) {
				this->_404--;
			} else {
				this->_404 = 0xa0;
				Vec3_32 pos(0, 0, 0);
				for (u8 i = 0; i < 4; i++) {
					pos.x = data_ov042_021517ec[i] + data_ov000_020cae1c[this->_40c];
					pos.y = -(Game::cameraY[this->_40c] + data_ov042_0215180c[i]);
					pos.z = 0x80000;
					Actor::spawnActor(0x1b, i + 2, &pos, NULL, NULL, NULL);
					func_02012398(0x68, &pos);
				}
			}
		}
	}
	return true;
}

bool Object58::func_ov042_02147334()
{
	if (func_020202a0() == 1) {
		s32 x = func_020205ec()->position.x;
		if (this->_3f8 <= x && this->_3fc >= x) {
			return true;
		}
		return false;
	}
	Actor *luigi = (Actor *)Game::getPlayer(1);
	Actor *mario = (Actor *)Game::getPlayer(0);
	s32 x = mario->position.x;
	if (this->_3f8 <= x && this->_3fc >= x) {
		this->_40c = mario->linked_player;
		return true;
	}
	x = luigi->position.x;
	if (this->_3f8 <= x && this->_3fc >= x) {
		this->_40c = luigi->linked_player;
		return true;
	}
	return false;
}

void Object58::func_ov042_021471c4(Actor *player)
{
	Vec3_32 pos(0, 0, 0x80000);
	s32 view = player->linked_player;
	pos.x = data_ov000_020cae1c[view] + data_ov000_020cada4[view] + 0x8000;
	if (this->_408 == 0) {
		pos.y = ((((this->random() >> 18) & 0x7f) + 0x20) << 12) - Game::cameraY[view];
	} else if (this->_408 == 1) {
		pos.y = player->position.y + player->centerOffset.y;
	} else {
		u32 range = this->_40b;
		pos.y = this->_400 + (((range * (Wifi::random() & 0x7fff)) >> 15) << 12) - 0x8000;
	}
	Actor::spawnActor(0x1b, 3, &pos, NULL, NULL, NULL);
}

bool Object58::func_ov042_021470b0()
{
	if (this->_40d == 0) {
		this->_40d++;
		this->_404 = 0x1f;
	} else if (this->_40d != -1) {
		Actor *player = (Actor *)func_020205ec();
		if (this->func_ov042_021472c4(player)) {
			if (this->_404 != 0) {
				this->_404--;
			}
			if (this->_404 == 0x1e) {
				s8 id = player->linked_player;
				s32 x = data_ov000_020cae1c[id] + data_ov000_020cada4[id] + 0x40000;
				Vec3_32 pos;
				pos.x = x;
				pos.y = player->position.y;
				pos.z = 0;
				func_02012398(0x68, &pos);
			}
			if (this->_404 == 0) {
				u32 delay = (StageEntity::random() >> 16) & 0x3f;
				this->_404 = delay + 0xf0;
				this->func_ov042_021471c4(player);
			}
		}
	}
	return true;
}

void *Object58::create()
{
	return new Object58();
}

bool (Object58::*data_ov042_02152808)() = &Object58::func_ov042_021470b0;
bool (Object58::*data_ov042_02152800)() = &Object58::func_ov042_02146f7c;
bool (Object58::*data_ov042_02152810)() = &Object58::func_ov042_02146e48;

// 0x02151c38
ActorProfile Object58_Profile = { Object58::create, 58, 72, Object58::loadResources };
