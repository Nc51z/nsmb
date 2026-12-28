#include "Object148.hpp"

s32 Object148::onDestroy()
{
	return 1;
}

void Object148::pendingDestroy()
{
}

bool Object148::loadResources()
{
	FS::Cache::loadFile(0x4ed, false);
	FS::Cache::loadFile(0x4ec, false);
	return true;
}

bool Object148::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4ed);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ec), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object148::create()
{
	return new Object148();
}

// 0x02143368
ActorProfile Object148_Profile = { Object148::create, 148, 172, Object148::loadResources };

bool Object148::switchState(StateFunction function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->*updateFunction)();
	}
	this->prevFunction = this->updateFunction;
	this->updateFunction = function;
	this->updateStep = 0;
	(this->*updateFunction)();
	return true;
}

void Object148::updateState()
{
	(this->*updateFunction)();
}
