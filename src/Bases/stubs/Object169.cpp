#include "Object169.hpp"

extern "C" bool func_0201c01c(void *);

bool Object169::loadResources()
{
	FS::Cache::loadFile(0x5fb, false);
	FS::Cache::loadFile(0x5ff, false);
	return true;
}

s32 Object169::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object169::create()
{
	return new Object169();
}

// 0x021487e8
ActorProfile Object169_Profile = { Object169::create, 169, 208, Object169::loadResources };

bool Object169::switchState(StateFunction function, u32 arg)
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

void Object169::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
