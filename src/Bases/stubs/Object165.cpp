#include "Object165.hpp"

extern "C" bool func_ov010_020f9620(void *);

extern "C" void func_ov010_020f966c();

bool Object165::loadResources()
{
	func_ov010_020f966c();
	return true;
}

void Object165::func_ov010_020dcb28()
{
}

bool Object165::func_ov010_020dc970()
{
	this->collider.updatePosition();
	this->destroyInactive(0);
	return true;
}

bool Object165::onHeapCreated()
{
	return func_ov010_020f9620(&this->texture[0]);
}

s32 Object165::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object165::create()
{
	return new Object165();
}

// 0x02125dd8
ActorProfile Object165_Profile = { Object165::create, 165, 204, Object165::loadResources };

bool Object165::switchState(StateFunction function, u32 arg)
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

void Object165::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
