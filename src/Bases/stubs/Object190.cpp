#include "Object190.hpp"

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov090_0217e9c0(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e9e4();

bool Object190::loadResources()
{
	func_ov090_0217e9e4();
	return func_ov010_020daecc();
}

s32 Object190::func_ov090_02180bd4()
{
	return ((s16)(-this->_6e6) >> 2) - this->_6e4;
}

bool Object190::onHeapCreated()
{
	return func_ov090_0217e9c0(&this->texturePair);
}

s32 Object190::onDestroy()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
	return 1;
}

void *Object190::create()
{
	return new Object190();
}

// 0x02184ed8
ActorProfile Object190_Profile = { Object190::create, 190, 236, Object190::loadResources };
