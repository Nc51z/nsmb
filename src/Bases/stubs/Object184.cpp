#include "Object184.hpp"

extern "C" void func_ov097_02187810();

bool Object184::loadResources()
{
	FS::Cache::loadFile(0x5fd, false);
	func_ov097_02187810();
	return true;
}

void *Object184::create()
{
	return new Object184();
}

// 0x02188a98
ActorProfile Object184_Profile = { Object184::create, 184, 223, Object184::loadResources };

bool Object184::switchState(StateFunction function, u32 arg)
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

void Object184::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
