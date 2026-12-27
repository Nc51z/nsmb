#include "Object157.hpp"

void *Object157::create()
{
	return new Object157();
}

// 0x021737a8
ActorProfile Object157_Profile = { Object157::create, 157, 183, NULL /* TODO: 0x021735e8 */ };

bool Object157::switchState(StateFunction function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)();
	}
	return true;
}

void Object157::updateState()
{
	(this->*updateFunction)();
}
