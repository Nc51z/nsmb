#include "Object233.hpp"

bool Object233::loadResources()
{
	FS::Cache::loadFile(0x5bd, false);
	return true;
}

void Object233::pendingDestroy()
{
}

s32 Object233::onDestroy()
{
	this->_3f4.unlink();
	return 1;
}

bool Object233::onHeapCreated()
{
	if (this->_480.load(FS::Cache::getFile(0x5bd))) {
		return true;
	}
	return false;
}

void *Object233::create()
{
	return new Object233();
}

// 0x02186370
ActorProfile Object233_Profile = { Object233::create, 233, 196, Object233::loadResources };
