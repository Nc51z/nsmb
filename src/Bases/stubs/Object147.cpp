#include "Object147.hpp"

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

void *Object147::create()
{
	return new Object147();
}

// 0x021792c0
ActorProfile Object147_Profile = { Object147::create, 147, 170, Object147::loadResources };
