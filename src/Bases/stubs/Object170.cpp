#include "Object170.hpp"

bool Object170::loadResources()
{
	FS::Cache::loadFile(0x4b2, false);
	return true;
}

bool Object170::func_ov048_021478e0()
{
	if (this->_504 == 0) {
		this->_504++;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x2000;
		this->minVelocity.z = 0;
		this->accelV = -0x300;
	} else if (this->_504 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
	}
	return 1;
}

void *Object170::create()
{
	return new Object170();
}

// 0x02148920
ActorProfile Object170_Profile = { Object170::create, 170, 209, Object170::loadResources };
