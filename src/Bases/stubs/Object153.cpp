#include "Object153.hpp"

bool Object153::onHeapCreated()
{
	return true;
}

bool Object153::loadResources()
{
	func_0200b83c(0x15);
	return true;
}

void *Object153::create()
{
	return new Object153();
}

// 0x02179710
ActorProfile Object153_Profile = { Object153::create, 153, 177, Object153::loadResources };

Object153::Object153()
{
}
