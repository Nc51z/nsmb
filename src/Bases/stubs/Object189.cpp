#include "Object189.hpp"

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e088(s32);

bool Object189::loadResources()
{
	func_ov090_0217e088(0);
	func_ov090_0217e088(1);
	return func_ov010_020daecc();
}

s32 Object189::onDestroy()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
	return 1;
}

void *Object189::create()
{
	return new Object189();
}

// 0x02184c88
ActorProfile Object189_Profile = { Object189::create, 189, 235, Object189::loadResources };

bool Object189::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object189::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
