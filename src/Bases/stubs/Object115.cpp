#include "Object115.hpp"

void *Object115::create()
{
	return new Object115();
}

// 0x02146870
ActorProfile Object115_Profile = { Object115::create, 115, 133, NULL /* TODO: 0x02144dac */ };

bool Object115::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		if (this->updateFunction) {
			this->updateStep = 0;
			(this->*updateFunction)(arg);
		}
	}
	return true;
}

void Object115::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
