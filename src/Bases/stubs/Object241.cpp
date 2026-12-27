#include "Object241.hpp"

extern "C" bool func_ov010_020ceec8(void *);
extern "C" bool func_ov010_020cefd0(void *);

void Object241::pendingDestroy()
{
}

s32 Object241::onRender()
{
	return 1;
}

void Object241::_21()
{
}

void Object241::func_ov010_020d56b0()
{
	if (this->Pad5[0] == 2) {
		func_ov010_020ceec8(this);
	} else {
		func_ov010_020cefd0(this);
	}
}

s32 Object241::onDestroy()
{
	if (this->_4e4 != 0) {
		this->collider.unlink();
	}
	return 1;
}

void *Object241::create()
{
	return new Object241();
}

// 0x021245a8
ActorProfile Object241_Profile = { Object241::create, 241, 277, NULL };
