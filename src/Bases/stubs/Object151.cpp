#include "Object151.hpp"

s32 Object151::onDestroy()
{
	return 1;
}

void Object151::pendingDestroy()
{
}

bool Object151::loadResources()
{
	FS::Cache::loadFile(0x5a5, false);
	FS::Cache::loadFile(0x5a6, false);
	return true;
}

bool Object151::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5a5), 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->model.drawable, FS::Cache::getFile(0x5a6), 0, this->model.texture)) {
		return false;
	}
	this->animation.init(0, 0);
	return true;
}

void *Object151::create()
{
	return new Object151();
}

// 0x0216cd90
ActorProfile Object151_Profile = { Object151::create, 151, 175, Object151::loadResources };

bool Object151::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->prevFunction = this->updateFunction;
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}
