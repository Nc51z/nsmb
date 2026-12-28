#include "Object267.hpp"

extern "C" void func_ov010_020f671c();

bool Object267::func_ov010_02121108()
{
	this->func_ov010_02120fc4(0);
	this->collider.updatePosition();
	this->_388 = 0;
	return true;
}

bool Object267::loadResources()
{
	func_ov010_020f671c();
	return true;
}

void *Object267::create()
{
	return new Object267();
}

// 0x021291bc
ActorProfile Object267_Profile = { Object267::create, 267, 272, Object267::loadResources };
