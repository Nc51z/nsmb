#include "Object58.hpp"
#include "../Player/PlayerActor.hpp"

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

void *Object58::create()
{
	return new Object58();
}

bool (Object58::*data_ov042_02152808)() = &Object58::func_ov042_021470b0;
bool (Object58::*data_ov042_02152800)() = &Object58::func_ov042_02146f7c;
bool (Object58::*data_ov042_02152810)() = &Object58::func_ov042_02146e48;

// 0x02151c38
ActorProfile Object58_Profile = { Object58::create, 58, 72, NULL /* TODO: 0x021474d0 */ };
