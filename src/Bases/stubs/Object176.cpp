#include "Object176.hpp"

void Object176::func_ov010_020e9bcc()
{
	if (this->_4d2 == 0) {
		this->_4d0 = ((this->_4c0 >> 31) << 15) + 0x8000;
		this->_4d2 = 0x500;
	}
}

bool Object176::func_ov010_020e9c8c()
{
	if (this->_4d4 == 0) {
		this->_4d4++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x2800;
		this->minVelocity.z = 0;
		this->accelV = -0x200;
	} else if (this->_4d4 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->destroyInactive(0);
	}
	return 1;
}

bool Object176::func_ov010_020e9d0c()
{
	if (this->_4d4 == 0) {
		this->_4d4++;
	}
	return 1;
}

void *Object176::create()
{
	return new Object176();
}

// 0x02126e2c
ActorProfile Object176_Profile = { Object176::create, 176, 215, NULL /* TODO: 0x020e9a54 */ };
