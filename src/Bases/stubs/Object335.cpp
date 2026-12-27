#include "Object335.hpp"

extern s32 data_0208b5e4;
extern "C" void func_0200e798();

s32 Object335::onDestroy()
{
	data_0208b5e4 = 0;
	func_0200e798();
	return 1;
}

void *Object335::create()
{
	return new Object335();
}

// 0x02138b58
ActorProfile Object335_Profile = { Object335::create, 335, 335, NULL };
