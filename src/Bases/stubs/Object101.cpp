#include "Object101.hpp"

void Object101::func_ov081_0217a8d4()
{
}

void Object101::func_ov081_0217aa28()
{
	this->_26();
}

void Object101::pendingDestroy()
{
}

bool Object101::loadResources()
{
	FS::Cache::loadFile(0x5b2, false);
	FS::Cache::loadFile(0x5b1, false);
	return true;
}

s32 Object101::onDestroy()
{
	this->_4a4.unlink();
	return 1;
}

bool Object101::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5b2);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5b1), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object101::create()
{
	return new Object101();
}

void *Object102::create()
{
	return new Object101();
}

// 0x0217b884
ActorProfile Object101_Profile = { Object101::create, 101, 229, Object101::loadResources };

// 0x0217b890
ActorProfile Object102_Profile = { Object102::create, 102, 230, NULL /* TODO: 0x0217b554 */ };

bool Object101::switchState(StateFunction function, u32 arg)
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

void Object101::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
