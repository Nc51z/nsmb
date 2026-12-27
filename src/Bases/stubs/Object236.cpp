#include "Object236.hpp"

bool Object236::loadResources()
{
	FS::Cache::loadFile(0x5c5, false);
	FS::Cache::loadFile(0x5c4, false);
	return true;
}

bool Object236::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5c5);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5c4), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object236::create()
{
	return new Object236();
}

// 0x02132494
ActorProfile Object236_Profile = { Object236::create, 236, 199, Object236::loadResources };

Object236::Object236()
{
}
