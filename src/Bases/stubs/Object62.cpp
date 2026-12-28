#include "Object62.hpp"
#include "../Player/PlayerActor.hpp"

extern u16 data_ov054_0216c0b4[];

extern s32 data_ov054_0216c0c4[];
extern s32 data_ov054_0216c0b8[];
extern u32 data_ov000_020ca2c0;

extern bool (Object62::*data_ov054_02171778)();

extern u16 data_ov054_0216c0b0[];

extern bool (Object62::*data_ov054_02171780)();

bool Object62::loadResources()
{
	return true;
}

void Object62::func_ov054_02157934()
{
	if (this->_418 == NULL) {
		this->func_ov054_0215797c(&data_ov054_02171780);
	}
	(this->**_418)();
}

bool Object62::func_ov054_0215797c(bool (Object62::**arg0)())
{
	if (this->_418 != arg0) {
		if (this->_418 != NULL) {
			this->_42a = -1;
			(this->**_418)();
		}
		this->_418 = arg0;
		this->_42a = 0;
		(this->**_418)();
	}
	return true;
}

s32 Object62::onUpdate()
{
	this->func_ov054_02157934();
	if (this->_425 == 0) {
		this->func_ov054_021572c8();
	}
	return 1;
}

void Object62::func_ov054_021572c8()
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

bool Object62::func_ov054_021578c4(Actor *actor)
{
	FxRect rect;

	func_0201eef8(this->_429, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *pos = &actor->position;
	if (rect.x <= pos->x && pos->x <= right && rect.y >= pos->y && pos->y >= bottom) {
		return true;
	}
	return false;
}

void Object62::func_ov054_021576e8(PlayerBase *player)
{
	s8 id = player->linked_player;
	if (this->_426[id] != 0) {
		return;
	}
	this->_426[id] = 5;
	this->_41c[id] = player;
	this->_414[id] = data_ov054_0216c0b0[((Wifi::random() & 0x7fff) << 1) >> 15];
}

s32 Object62::func_ov054_02157898()
{
	for (s32 i = 0; i < 8; i++) {
		if (this->_3f4[i] == 0) {
			return i;
		}
	}
	return -1;
}

s32 Object62::onCreate()
{
	s32 i = 0;
	u32 settings = this->settings;
	this->_429 = settings >> 8;
	this->_425 = (settings >> 28) & 0xf;
	this->_426[0] = i;
	this->_426[1] = i;
	this->visible = i;
	this->collisionType = 1;
	for (; i < 8; i++) {
		this->_3f4[i] = 0;
	}
	if (this->_425 == 0) {
		this->func_ov054_0215797c(&data_ov054_02171780);
	} else {
		this->_424 = (settings >> 24) & 0xf;
		this->func_ov054_0215797c(&data_ov054_02171778);
	}
	return 1;
}

bool Object62::func_ov054_02157580()
{
	if (this->_42a == 0) {
		this->_42a++;
	} else if (this->_42a != -1) {
		if (func_020202a0() == 1) {
			if ((data_ov000_020ca2c0 & 0x1e) != 0) {
				PlayerBase *player = (PlayerBase *)func_020205ec();
				if (this->func_ov054_021578c4(player)) {
					this->func_ov054_021576e8(player);
				}
			}
		} else {
			if ((data_ov000_020ca2c0 & 0xa) != 0) {
				PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
				if (this->func_ov054_021578c4(player)) {
					this->func_ov054_021576e8(player);
				}
			}
			if ((data_ov000_020ca2c0 & 0x14) != 0) {
				PlayerBase *player = (PlayerBase *)Game::getPlayer(1);
				if (this->func_ov054_021578c4(player)) {
					this->func_ov054_021576e8(player);
				}
			}
		}
		s32 i;
		for (i = 0; i < 8; i++) {
			if (this->_3f4[i] != 0 && ProcessManager::getObjectByID(this->_3f4[i]) == NULL) {
				this->_3f4[i] = 0;
			}
		}
		for (i = 0; i < 2; i++) {
			if (this->_426[i] != 0) {
				this->func_ov054_02157768(i);
				this->_426[i]--;
			}
		}
	}
	return true;
}

void Object62::func_ov054_02157768(s8 index)
{
	s32 center;
	u32 options = 0;
	Vec3_32 pos(0, 0, 0x80000);
	pos.y = 0x10000 - Game::cameraY[index];
	center = data_ov000_020cae1c[index] + (data_ov000_020cada4[index] >> 1);
	if (this->_414[index] == 0x42) {
		options = 4;
	}
	if (this->_414[index] == 0x53) {
		options = 1;
	}
	s32 slot = this->func_ov054_02157898();
	if (slot == -1) {
		return;
	}
	u32 column = ((Wifi::random() & 0x7fff) * 3) >> 15;
	s32 x = center + data_ov054_0216c0c4[this->_426[index] - 1];
	x += data_ov054_0216c0b8[column];
	pos.x = x;
	Actor *actor = Actor::spawnActor(this->_414[index], options, &pos, NULL, NULL, NULL);
	if (actor != NULL) {
		this->_3f4[slot] = actor->guid;
	}
}

bool Object62::func_ov054_021573f0()
{
	if (this->_42a == 0) {
		this->_42a++;
		PlayerBase *player = (PlayerBase *)func_020205ec();
		this->_426[0] = 5;
		this->_41c[0] = player;
		this->_414[0] = data_ov054_0216c0b4[this->_424];
	} else if (this->_42a != -1) {
		if (this->_426[0] != 0) {
			s8 index = this->_41c[0]->linked_player;
			Vec3_32 pos(0, 0, 0x80000);
			pos.y = 0x10000 - Game::cameraY[index];
			s32 center = data_ov000_020cae1c[index] + (data_ov000_020cada4[index] >> 1);
			if ((s32)this->getActorCount(this->_414[0]) < 6) {
				u32 column = ((Wifi::random() & 0x7fff) * 3) >> 15;
				s32 x = center + data_ov054_0216c0c4[this->_426[0] - 1];
				x += data_ov054_0216c0b8[column];
				pos.x = x;
				if (this->_414[0] == 0x42) {
					Actor::spawnActor(this->_414[0], 4, &pos, NULL, NULL, NULL);
				}
				if (this->_414[0] == 0x53) {
					StageEntity::func_ov000_0209c178(0x94, 1, &pos);
				}
			}
			this->_426[0]--;
		} else {
			this->Base::destroy();
		}
	}
	return true;
}

void *Object62::create()
{
	return new Object62();
}

bool (Object62::*data_ov054_02171780)() = &Object62::func_ov054_02157580;
bool (Object62::*data_ov054_02171778)() = &Object62::func_ov054_021573f0;

// 0x0216d60c
ActorProfile Object62_Profile = { Object62::create, 62, 76, Object62::loadResources };
