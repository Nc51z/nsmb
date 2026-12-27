#include "Object182.hpp"

extern "C" bool func_0201c01c(void *);

s32 Object182::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object182::create()
{
	return new Object182();
}

// 0x02132364
ActorProfile Object182_Profile = { Object182::create, 182, 221, NULL /* TODO: 0x020db4c0 */ };
