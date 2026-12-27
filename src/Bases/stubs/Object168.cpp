#include "Object168.hpp"

extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" bool func_ov010_020f9620(void *);

extern "C" void func_ov010_020f966c();

bool Object168::loadResources()
{
	func_ov010_020f966c();
	return true;
}

bool Object168::func_ov020_02130a38()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	}
	return true;
}

s32 Object168::onDestroy()
{
	this->collider.unlink();
	this->func_ov020_02130ee0();
	this->func_ov020_02130fc4();
	return 1;
}

bool Object168::onHeapCreated()
{
	return func_ov010_020f9620(&this->texture[0]);
}

void Object168::func_ov020_021310dc(u32 arg0)
{
	this->func_ov020_02131168(arg0);
	func_0201bd60(&this->rotatingPlatform[0], this, 0x1000, 0, 0, 0, -0x8000, 0, 0, 0);
	func_0201bd60(&this->rotatingPlatform[1], this, this->_894, 0, 0, 0x8000, 0, 0, 0, 0);
}

void *Object168::create()
{
	return new Object168();
}

// 0x02133090
ActorProfile Object168_Profile = { Object168::create, 168, 207, Object168::loadResources };

bool Object168::switchState(StateFunction function, u32 arg)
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

void Object168::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
