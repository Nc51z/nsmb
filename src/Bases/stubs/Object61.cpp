#include "Object61.hpp"
#include "../Player/PlayerActor.hpp"
#include "Object74.hpp"

extern s32 data_ov078_0217b2c8[];
extern s32 data_ov078_0217b2bc[];

extern u16 data_ov078_0217b2e0[];

extern bool (Object61::*data_ov078_0217b5f0)();

s32 Object61::onUpdate()
{
	this->func_ov078_0217b0d0();
	this->func_ov078_0217afac();
	this->func_ov078_0217ab34();
	return 1;
}

void Object61::func_ov078_0217b0d0()
{
	if (this->_404 == NULL) {
		this->func_ov078_0217b118(&data_ov078_0217b5f0);
	}
	(this->**_404)();
}

bool Object61::func_ov078_0217b118(bool (Object61::**arg0)())
{
	if (this->_404 != arg0) {
		if (this->_404 != NULL) {
			this->_426 = -1;
			(this->**_404)();
		}
		this->_404 = arg0;
		this->_426 = 0;
		(this->**_404)();
	}
	return true;
}

void Object61::func_ov078_0217add4(s32 arg0, s32 arg1)
{
	if (arg1 == 0) {
		if (this->_418 != 0) {
			this->_418--;
			return;
		}
		this->func_ov078_0217ae78(arg0);
		this->_418 = data_ov078_0217b2e0[this->_41c & 7];
		this->_41c++;
	} else {
		if (this->_41a != 0) {
			this->_41a--;
			return;
		}
		this->func_ov078_0217ae78(arg0);
		this->_41a = data_ov078_0217b2e0[this->_41c & 7];
		this->_41c++;
	}
}

void Object61::func_ov078_0217ab34()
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

bool Object61::func_ov078_0217b060(Actor *actor)
{
	FxRect rect;

	func_0201eef8(this->_423, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *pos = &actor->position;
	if (rect.x <= pos->x && pos->x <= right && rect.y >= pos->y && pos->y >= bottom) {
		return true;
	}
	return false;
}

bool Object61::loadResources()
{
	Object74::loadResources();
	return true;
}

s32 Object61::onCreate()
{
	this->_423 = this->settings >> 8;
	this->visible = false;
	this->collisionType = 1;
	this->_41f = 0;
	this->_420 = 0;
	this->_421 = 0;
	this->_41e = 0;
	this->func_ov078_0217b118(&data_ov078_0217b5f0);
	return 1;
}

void Object61::func_ov078_0217afac()
{
	if (this->_41f == 0) {
		return;
	}
	Vec3_32 pos(this->_3f4);
	pos.x += data_ov078_0217b2c8[this->_41f - 1];
	pos.y += data_ov078_0217b2bc[this->_420];
	Actor::spawnActor(0x42, (this->_421 << 28) | 6, &pos, NULL, NULL, NULL);
	this->_41f--;
}

bool Object61::func_ov078_0217ac18()
{
	if (this->_426 == 0) {
		this->_426++;
		this->_418 = 0;
		this->_41a = 0;
		this->_41c = 0;
		this->_410 = 0;
		this->_414 = 0;
	} else if (this->_426 != -1) {
		Actor *player;
		if (func_020202a0() == 1) {
			player = func_020205ec();
			if (this->func_ov078_0217b060(player)) {
				this->func_ov078_0217add4((s32)player, 0);
			}
		} else {
			player = (Actor *)Game::getPlayer(0);
			Actor *luigi = (Actor *)Game::getPlayer(1);
			if (this->_422 == 0) {
				u8 active = 0;
				if (player != NULL && this->func_ov078_0217b060(player)) {
					active |= 1;
				}
				if (luigi != NULL && this->func_ov078_0217b060(luigi)) {
					active |= 2;
				}
				if (active == 3) {
					if (player->position.x > luigi->position.x) {
						this->func_ov078_0217add4((s32)player, 0);
					} else {
						this->func_ov078_0217add4((s32)luigi, 0);
					}
				} else if ((active & 1) != 0) {
					this->func_ov078_0217add4((s32)player, 0);
				} else if ((active & 2) != 0) {
					this->func_ov078_0217add4((s32)luigi, 0);
				}
			} else {
				if (this->func_ov078_0217b060(player)) {
					this->func_ov078_0217add4((s32)player, 0);
				}
				if (this->func_ov078_0217b060(luigi)) {
					this->func_ov078_0217add4((s32)luigi, 1);
				}
			}
		}
	}
	return true;
}

void *Object61::create()
{
	return new Object61();
}

bool (Object61::*data_ov078_0217b5f0)() = &Object61::func_ov078_0217ac18;

// 0x0217b4c0
ActorProfile Object61_Profile = { Object61::create, 61, 75, Object61::loadResources };
