#include "Object174.hpp"

extern "C" bool func_0201c01c(void *);

void Object174::func_ov088_021807cc()
{
}

s32 Object174::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object174::create()
{
	return new Object174();
}

// 0x02182440
ActorProfile Object174_Profile = { Object174::create, 174, 213, NULL /* TODO: 0x020db4c0 */ };

bool Object174::switchState(StateFunction function, u32 arg)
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

void Object174::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
