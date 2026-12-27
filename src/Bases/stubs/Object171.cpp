#include "Object171.hpp"

extern "C" bool func_0201c01c(void *);

void Object171::func_ov089_0217e42c()
{
}

bool Object171::loadResources()
{
	FS::Cache::loadFile(0x5d4, false);
	return true;
}

s32 Object171::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object171::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5d4), 0, 0)) {
		return true;
	}
	return false;
}

void *Object171::create()
{
	return new Object171();
}

// 0x0217fba0
ActorProfile Object171_Profile = { Object171::create, 171, 210, Object171::loadResources };

bool Object171::switchState(StateFunction function, u32 arg)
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

void Object171::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
