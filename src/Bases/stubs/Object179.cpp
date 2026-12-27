#include "Object179.hpp"

bool Object179::loadResources()
{
	FS::Cache::loadFile(0x5c1, false);
	return true;
}

void Object179::func_ov100_0218581c()
{
	this->_46c = 0;
}

void Object179::func_ov100_02186778()
{
	this->_479 = 0;
	this->func_ov100_021868b0();
}

void Object179::func_ov100_0218688c()
{
	this->_496 = 0x1000;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->_4a2 = 2;
}

void Object179::func_ov100_021868d0()
{
	this->_496 = 0;
	this->_498 = 0x1000;
	this->_49a = 0x2000;
	this->_4a2 = 1;
}

void Object179::func_ov100_021869dc()
{
	this->_496 = 0;
	this->_498 = 0x1000;
	this->_49a = 0;
	this->_4a2 = 0;
}

void Object179::func_ov100_021868b0()
{
	if (this->_496 != 0) {
		this->_4a2 = 3;
	} else {
		this->_4a2 = 0;
	}
}

bool Object179::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5c1), 0, 0)) {
		return true;
	}
	return false;
}

void *Object179::create()
{
	return new Object179();
}

// 0x021892d8
ActorProfile Object179_Profile = { Object179::create, 179, 218, Object179::loadResources };

bool Object179::switchState(StateFunction function, u32 arg)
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

void Object179::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

Unk_ov100_02188fe8::~Unk_ov100_02188fe8()
{
}
