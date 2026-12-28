#include "Object116.hpp"

void *Object116::create()
{
	return new Object116();
}

// 0x02148b08
ActorProfile Object116_Profile = { Object116::create, 116, 134, NULL /* TODO: 0x021487d0 */ };

bool Object116::switchState(StateFunction function, u32 arg)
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

void Object116::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
