#include "Object161.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_ov010_020daecc();
extern "C" bool func_ov010_020db1b4(void *, s32);
extern "C" void func_ov010_020db1e0(s32);

bool Object161::onHeapCreated()
{
	return func_ov010_020db1b4(&this->textureVec3, 0xc70b0596);
}

bool Object161::loadResources()
{
	func_ov010_020db1e0(0xc70b0596);
	return func_ov010_020daecc();
}

s32 Object161::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object161::create()
{
	return new Object161();
}

// 0x02125904
ActorProfile Object161_Profile = { Object161::create, 161, 200, Object161::loadResources };

bool Object161::switchState(StateFunction function, u32 arg)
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

void Object161::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
