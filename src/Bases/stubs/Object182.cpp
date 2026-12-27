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

bool Object182::switchState(StateFunction function, u32 arg)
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

void Object182::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
