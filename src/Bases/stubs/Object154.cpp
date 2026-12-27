#include "Object154.hpp"

void *Object154::create()
{
	return new Object154();
}

// 0x02143490
ActorProfile Object154_Profile = { Object154::create, 154, 179, NULL /* TODO: 0x02143284 */ };

bool Object154::switchState(StateFunction function)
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

void Object154::updateState()
{
	(this->*updateFunction)();
}
