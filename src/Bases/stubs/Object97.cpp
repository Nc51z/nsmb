#include "Object97.hpp"

s32 Object97::onDestroy()
{
	return 1;
}

void Object97::pendingDestroy()
{
}

s32 Object97::onRender()
{
	return 1;
}

void *Object97::create()
{
	return new Object97();
}

// 0x02133d08
ActorProfile Object97_Profile = { Object97::create, 97, 253, NULL };

bool Object97::switchState(StateFunction function, u32 arg)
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

void Object97::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
