#include "Object121.hpp"

void Object121::_21()
{
}

void Object121::pendingDestroy()
{
}

bool Object121::loadResources()
{
	FS::Cache::loadFile(0x60a, false);
	func_0200b83c(0x14);
	return true;
}

bool Object121::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x60a), 0, 0)) {
		return true;
	}
	return false;
}

bool Object121::_01()
{
	return this->_d4e == this->_d50;
}

void *Object121::create()
{
	return new Object121();
}

// 0x02170130
ActorProfile Object121_Profile = { Object121::create, 121, 140, Object121::loadResources };

bool Object121::switchState(StateFunction function)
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
