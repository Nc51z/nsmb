#include "Object108.hpp"

bool Object108::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x56c);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x56b), 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x56d), 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->model.drawable, FS::Cache::getFile(0x56e), 0, this->model.texture)) {
		return false;
	}
	this->animation.animation->frame = 0;
	return true;
}

void *Object108::create()
{
	return new Object108();
}

// 0x02177620
ActorProfile Object108_Profile = { Object108::create, 108, 124, NULL /* TODO: 0x02176e7c */ };

bool Object108::switchState(StateFunction function, u32 arg)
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

void Object108::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
