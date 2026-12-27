#include "Object214.hpp"

bool Object214::_01()
{
	return false;
}

void Object214::onStomped()
{
	this->destroy(true);
}

void Object214::pendingDestroy()
{
}

bool Object214::onHeapCreated()
{
	return true;
}

bool Object214::loadResources()
{
	return true;
}

void Object214::func_ov109_02189b84()
{
	this->func_ov109_02189b20();
}

void Object214::func_ov109_0218c458()
{
	this->func_ov109_02189a38();
}

void *Object214::create()
{
	return new Object214();
}

// 0x0218c638
ActorProfile Object214_Profile = { Object214::create, 214, 276, Object214::loadResources };

Object214::Object214()
{
}
