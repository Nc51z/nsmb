#include "Object301.hpp"

bool Object301::loadResources()
{
	FS::Cache::loadFile(0x5af, false);
	FS::Cache::loadFile(0x5ae, false);
	return true;
}

bool Object301::onUpdate_0()
{
	this->modelAnm.frameController.update();
	this->destroyInactive(0);
	return true;
}

bool Object301::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5af);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5ae), 0, 0, 3)) {
		return true;
	}
	return false;
}

void *Object301::create()
{
	return new Object301();
}

// 0x02141a50
ActorProfile Object301_Profile = { Object301::create, 301, 273, Object301::loadResources };

s32 Object301::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.x = 0x2400;
	this->scale.y = 0x2400;
	this->scale.z = 0x2400;
	this->_4a0.x = 0x10000;
	this->_4a0.y = 0x10000;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->position.z = -0x180000;
	this->modelAnm.init(0, 0, 0x1000, 0);
	return 1;
}
