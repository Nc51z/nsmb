#include "Object173.hpp"

extern "C" bool func_0201c01c(void *);

s32 Object173::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object173::func_ov089_0217de74()
{
	if (this->_4bc == 0) {
		this->_4bc++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x4000;
		this->minVelocity.z = 0;
		this->accelV = -0x200;
	} else if (this->_4bc != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
	}
	return true;
}

void *Object173::create()
{
	return new Object173();
}

// 0x0217fa50
ActorProfile Object173_Profile = { Object173::create, 173, 212, NULL /* TODO: 0x020db4c0 */ };
