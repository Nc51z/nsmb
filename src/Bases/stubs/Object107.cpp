#include "Object107.hpp"

void *Object107::create()
{
	return new Object107();
}

// 0x02177488
ActorProfile Object107_Profile = { Object107::create, 107, 123, NULL /* TODO: 0x02175db4 */ };

bool Object107::switchState(StateFunction function, u32 arg)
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

void Object107::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
