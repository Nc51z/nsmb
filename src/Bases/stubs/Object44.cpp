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

void *Object44::create()
{
	return new Object44();
}

// 0x02175560
ActorProfile Object44_Profile = { Object44::create, 44, 58, NULL /* TODO: 0x0217307c */ };
