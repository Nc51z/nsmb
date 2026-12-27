#include "Object185.hpp"

void Object185::func_ov121_0218d384()
{
}

s32 Object185::onDestroy()
{
	return 1;
}

void Object185::pendingDestroy()
{
}

bool Object185::loadResources()
{
	FS::Cache::loadFile(0x4bd, false);
	return true;
}

bool Object185::onHeapCreated()
{
	if (this->_3f4.create(FS::Cache::getFile(0x4bd), 0, 0)) {
		return true;
	}
	return false;
}

void *Object185::create()
{
	return new Object185();
}

// 0x0218e0d0
ActorProfile Object185_Profile = { Object185::create, 185, 226, Object185::loadResources };

bool Object185::switchState(StateFunction function)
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

void Object185::updateState()
{
	(this->*updateFunction)();
}
