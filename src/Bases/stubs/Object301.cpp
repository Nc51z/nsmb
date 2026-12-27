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
