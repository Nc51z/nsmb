#include "Object62.hpp"
#include "../Player/PlayerActor.hpp"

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

void *Object62::create()
{
	return new Object62();
}

bool (Object62::*data_ov054_02171780)() = &Object62::func_ov054_02157580;
bool (Object62::*data_ov054_02171778)() = &Object62::func_ov054_021573f0;

// 0x0216d60c
ActorProfile Object62_Profile = { Object62::create, 62, 76, Object62::loadResources };
