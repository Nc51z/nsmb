#include "Object60.hpp"
#include "../Player/PlayerActor.hpp"

extern bool (Object60::*data_ov025_02141e28)();

s32 Object60::onUpdate()
{
	this->func_ov025_0213ce5c();
	this->func_ov025_0213bfec();
	return 1;
}

void Object60::func_ov025_0213ce5c()
{
	if (this->_3fc == NULL) {
		this->func_ov025_0213cea4(&data_ov025_02141e28);
	}
	(this->**_3fc)();
}

bool Object60::func_ov025_0213cea4(bool (Object60::**arg0)())
{
	if (this->_3fc != arg0) {
		if (this->_3fc != NULL) {
			this->_43c = -1;
			(this->**_3fc)();
		}
		this->_3fc = arg0;
		this->_43c = 0;
		(this->**_3fc)();
	}
	return true;
}

void Object60::func_ov025_0213bfec()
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

bool Object60::func_ov025_0213cdec(Actor *actor)
{
	FxRect rect;

	func_0201eef8(this->_43a, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *pos = &actor->position;
	if (rect.x <= pos->x && pos->x <= right && rect.y >= pos->y && pos->y >= bottom) {
		return true;
	}
	return false;
}

void *Object60::create()
{
	return new Object60();
}

bool (Object60::*data_ov025_02141e20)() = &Object60::func_ov025_0213cb90;
bool (Object60::*data_ov025_02141e28)() = &Object60::func_ov025_0213c13c;

// 0x021416b0
ActorProfile Object60_Profile = { Object60::create, 60, 74, NULL /* TODO: 0x0213cf30 */ };
