#include "Object263.hpp"

s32 Object263::onDestroy()
{
	return 1;
}

void Object263::pendingDestroy()
{
}

bool Object263::loadResources()
{
	func_0200b83c(0x19);
	return true;
}

bool Object263::onUpdate_0()
{
	this->func_ov118_0218c930();
	this->func_ov118_0218cc80(0);
	this->destroyInactive(0);
	return true;
}

bool Object263::func_ov118_0218cc64()
{
	if (this->_3fc == 0) {
		this->_3fc++;
	}
	return true;
}

void *Object263::create()
{
	return new Object263();
}

// 0x0218fc30
ActorProfile Object263_Profile = { Object263::create, 263, 262, Object263::loadResources };
