#include "Object194.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_ov090_0217e4b4(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e4d8();

bool Object194::loadResources()
{
	func_ov090_0217e4d8();
	return func_ov010_020daecc();
}

s32 Object194::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object194::onHeapCreated()
{
	return func_ov090_0217e4b4(&this->_464);
}

void *Object194::create()
{
	return new Object194();
}

// 0x02185350
ActorProfile Object194_Profile = { Object194::create, 194, 240, Object194::loadResources };
