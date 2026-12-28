#include "Object198.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_ov088_0217f5cc(void *);

extern "C" void func_ov088_0217f5fc();

bool Object198::loadResources()
{
	func_ov088_0217f5fc();
	return true;
}

s32 Object198::onDestroy()
{
	if (this->_4c4 != 0) {
		this->_4d1 = 1;
		return 0;
	}
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object198::onHeapCreated()
{
	return func_ov088_0217f5cc(&this->texture);
}

void *Object198::create()
{
	return new Object198();
}

// 0x021822e0
ActorProfile Object198_Profile = { Object198::create, 198, 245, Object198::loadResources };

bool Object198::switchState(StateFunction function, u32 arg)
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

void Object198::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
