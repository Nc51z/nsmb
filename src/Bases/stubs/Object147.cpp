#include "Object147.hpp"

extern s16 data_ov068_02178fd8[];
extern s16 data_ov068_02178fe0[];

void Object147::func_ov068_02177724()
{
}

bool Object147::loadResources()
{
	FS::Cache::loadFile(0x5e7, false);
	FS::Cache::loadFile(0x58f, false);
	return true;
}

void Object147::pendingDestroy()
{
}

s32 Object147::onDestroy()
{
	return 1;
}

bool Object147::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5e7);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x58f), 0, 0, 0)) {
		return false;
	}
	this->modelAnm.init(0, 0, 0x1000, 0);
	return true;
}

bool Object147::onUpdate_3()
{
	if (this->_7bc != 0) {
		this->rotation.x = this->rotation.x - data_ov068_02178fe0[this->direction];
	} else {
		this->rotation.x = this->rotation.x + data_ov068_02178fe0[this->direction];
	}
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object147::onUpdate_defeated()
{
	if (this->_7bc != 0) {
		this->rotation.x = this->rotation.x - data_ov068_02178fd8[this->direction];
	} else {
		this->rotation.x = this->rotation.x + data_ov068_02178fd8[this->direction];
	}
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->func_ov000_0209c820(-0x300);
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void *Object147::create()
{
	return new Object147();
}

// 0x021792c0
ActorProfile Object147_Profile = { Object147::create, 147, 170, Object147::loadResources };

bool Object147::switchState(StateFunction function, u32 arg)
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

void Object147::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
