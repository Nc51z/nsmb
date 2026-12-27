#include "Object164.hpp"

extern s32 data_ov100_02188f30[];

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov010_020daecc();

bool Object164::loadResources()
{
	FS::Cache::loadFile(0x5bf, false);
	FS::Cache::loadFile(0x5be, false);
	return func_ov010_020daecc();
}

s32 Object164::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform[0]);
	func_0201c01c(&this->rotatingPlatform[1]);
	return 1;
}

bool Object164::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(data_ov100_02188f30[this->_56f & 1]), 0, 0)) {
		return true;
	}
	return false;
}

void *Object164::create()
{
	return new Object164();
}

// 0x02189650
ActorProfile Object164_Profile = { Object164::create, 164, 203, Object164::loadResources };

bool Object164::switchState(StateFunction function, u32 arg)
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

void Object164::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
