#include "Object315.hpp"

s32 Object315::onDestroy()
{
	return 1;
}

void Object315::func_ov004_020ccaf4()
{
}

s32 Object315::onUpdate()
{
	switch (this->_298) {
	case 0:
		this->func_ov004_020cc89c();
		break;
	case 1:
		this->func_ov004_020cc7ac();
		break;
	}
	return 1;
}

void *Object315::create()
{
	return new Object315();
}

// 0x020ccd30
ActorProfile Object315_Profile = { Object315::create, 315, 306, NULL };

Object315::Object315()
{
}
