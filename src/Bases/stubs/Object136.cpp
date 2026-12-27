#include "Object136.hpp"

bool Object136::loadResources()
{
	FS::Cache::loadFile(0x5bc, false);
	FS::Cache::loadFile(0x5bb, false);
	return true;
}

bool Object136::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5bc);
	if (this->_3fc.create(value, FS::Cache::getFile(0x5bb), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object136::create()
{
	return new Object136();
}

// 0x021483b0
ActorProfile Object136_Profile = { Object136::create, 136, 154, Object136::loadResources };

bool Object136::switchState(StateFunction function, u32 arg)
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

void Object136::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
