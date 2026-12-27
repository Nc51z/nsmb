#include "Object188.hpp"

extern "C" void func_ov097_02186c0c();

bool Object188::loadResources()
{
	func_ov097_02186c0c();
	return true;
}

void *Object188::create()
{
	return new Object188();
}

// 0x02188970
ActorProfile Object188_Profile = { Object188::create, 188, 234, Object188::loadResources };
