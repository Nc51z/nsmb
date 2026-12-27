#include "Object178.hpp"

extern "C" bool func_0201c01c(void *);

s32 Object178::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object178::create()
{
	return new Object178();
}

// 0x02133414
ActorProfile Object178_Profile = { Object178::create, 178, 217, NULL /* TODO: 0x020db4c0 */ };
