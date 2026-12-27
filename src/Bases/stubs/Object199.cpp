#include "Object199.hpp"

s32 Object199::onDestroy()
{
	if (this->_12e0 != 0) {
		this->func_ov118_0218f6a8();
	}
	return 1;
}

void *Object199::create()
{
	return new Object199();
}

// 0x02190034
ActorProfile Object199_Profile = { Object199::create, 199, 246, NULL };
