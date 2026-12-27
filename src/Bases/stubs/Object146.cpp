#include "Object146.hpp"

void Object146::_21()
{
}

s32 Object146::onDestroy()
{
	this->activeCollider.unlink();
	return 1;
}

void Object146::pendingDestroy()
{
}

bool Object146::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x50c);
	if (this->_3f4.create(value, FS::Cache::getFile(0x50b), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object146::create()
{
	return new Object146();
}

// 0x02141ce4
ActorProfile Object146_Profile = { Object146::create, 146, 169, NULL };

bool Object146::switchState(StateFunction function)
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

void Object146::updateState()
{
	(this->*updateFunction)();
}
