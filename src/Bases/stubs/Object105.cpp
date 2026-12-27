#include "Object105.hpp"

extern "C" void func_ov090_0217ddf4(s32);

s32 Object105::onDestroy()
{
	return 1;
}

void Object105::pendingDestroy()
{
}

bool Object105::loadResources()
{
	FS::Cache::loadFile(0x53c, false);
	func_ov090_0217ddf4(2);
	return true;
}

void *Object105::create()
{
	return new Object105();
}

// 0x02185478
ActorProfile Object105_Profile = { Object105::create, 105, 165, Object105::loadResources };

bool Object105::switchState(StateFunction function, u32 arg)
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
