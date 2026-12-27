#include "Object44.hpp"

extern "C" bool func_ov057_021727b0(void *);

s32 Object44::onDestroy()
{
	if (this->_48a != 1) {
		if (this->_48a == 2) {
			this->func_ov057_02172e18(this->_48a);
		}
	} else {
		this->func_ov057_02172e68(this->_48a);
	}
	this->_3f4.unlink();
	return 1;
}

bool Object44::onHeapCreated()
{
	return func_ov057_021727b0(&this->_460);
}

bool Object44::func_ov057_02172f4c(s32 arg0)
{
	return (this->*_478)(arg0);
}

bool Object44::func_ov057_02172f88(bool (Object44::*arg0)(s32), s32 arg1)
{
	if (this->_478 != arg0) {
		if (this->_478 != NULL) {
			this->_488 = -1;
			(this->*_478)(arg1);
		}
		this->_478 = arg0;
		this->_488 = 0;
		(this->*_478)(arg1);
	}
	return true;
}

void *Object44::create()
{
	return new Object44();
}

// 0x02175560
ActorProfile Object44_Profile = { Object44::create, 44, 58, NULL /* TODO: 0x0217307c */ };
