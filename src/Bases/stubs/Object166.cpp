#include "Object166.hpp"

void Object166::func_ov010_020dda54()
{
}

bool Object166::func_ov010_020dd474()
{
	this->collider.unlink();
	return true;
}

void *Object166::create()
{
	return new Object166();
}

void *Object166::create2()
{
	return new Object166();
}

// 0x02125f28
ActorProfile Object167_Profile = { Object166::create2, 167, 206, NULL /* TODO: 0x020dc7c4 */ };

// 0x02125f34
ActorProfile Object166_Profile = { Object166::create, 166, 205, NULL /* TODO: 0x020dc7c4 */ };

bool Object166::switchState(StateFunction function, u32 arg)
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

void Object166::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
