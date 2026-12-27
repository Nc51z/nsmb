#include "Object150.hpp"

void *Object150::create()
{
	return new Object150();
}
bool Object150::onHeapCreated() {}
s32 Object150::Object150::onCreate() {}
bool Object150::onUpdate_0() {}
s32 Object150::onRender() {}
void Object150::pendingDestroy() {}
s32 Object150::onDestroy() {}

// 0x02173680
ActorProfile Object150_Profile = { Object150::create, 150, 174, NULL /* TODO: 0x02172b18 */ };

bool Object150::switchState(StateFunction function)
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

void Object150::updateState()
{
	(this->*updateFunction)();
}
