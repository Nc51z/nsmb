#include "Object59.hpp"
#include "../Player/PlayerActor.hpp"

extern bool (Object59::*data_ov066_02178c20)();

s32 Object59::onUpdate()
{
	this->func_ov066_02175f34();
	this->func_ov066_02175a7c();
	return 1;
}

void Object59::func_ov066_02175f34()
{
	if (this->_3f4 == NULL) {
		this->func_ov066_02175f7c(&data_ov066_02178c20);
	}
	(this->**_3f4)();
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

void *Object59::create()
{
	return new Object59();
}

bool (Object59::*data_ov066_02178c20)() = &Object59::func_ov066_02175b64;

// 0x02178948
ActorProfile Object59_Profile = { Object59::create, 59, 73, NULL /* TODO: 0x02176008 */ };
