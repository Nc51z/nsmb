#include "Object96.hpp"

extern "C" void func_ov034_02142fd0();

s32 Object96::onDestroy()
{
	return 1;
}

void Object96::pendingDestroy()
{
}

bool Object96::loadResources()
{
	func_ov034_02142fd0();
	FS::Cache::loadFile(0x598, false);
	return true;
}

bool Object96::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x599);
	if (this->_3f4.create(value, FS::Cache::getFile(0x598), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object96::create()
{
	return new Object96();
}

// 0x02145200
ActorProfile Object96_Profile = { Object96::create, 96, 244, Object96::loadResources };

bool Object96::switchState(StateFunction function, u32 arg)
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

void Object96::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
