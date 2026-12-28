#include "Object103.hpp"

void Object103::_21()
{
}

s32 Object103::onDestroy()
{
	return 1;
}

void Object103::pendingDestroy()
{
}

bool Object103::loadResources()
{
	FS::Cache::loadFile(0x55d, false);
	return true;
}

bool Object103::onHeapCreated()
{
	if (this->_3f4.create(FS::Cache::getFile(0x55d), 0, 0)) {
		return true;
	}
	return false;
}

void *Object103::create()
{
	return new Object103();
}

// 0x0218dfa8
ActorProfile Object103_Profile = { Object103::create, 103, 224, Object103::loadResources };

bool Object103::switchState(StateFunction function)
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

void Object103::updateState()
{
	(this->*updateFunction)();
}
