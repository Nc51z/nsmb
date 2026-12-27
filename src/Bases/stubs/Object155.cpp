#include "Object155.hpp"

s32 Object155::onDestroy()
{
	return 1;
}

void Object155::pendingDestroy()
{
}

bool Object155::loadResources()
{
	FS::Cache::loadFile(0x506, false);
	FS::Cache::loadFile(0x505, false);
	FS::Cache::loadFile(0x55c, false);
	return true;
}

bool Object155::_01()
{
	this->_59a = 0;
	if (StageEntity::_01()) {
		this->_59a = 1;
	}
	return false;
}

void *Object155::create()
{
	return new Object155();
}

// 0x0217baa8
ActorProfile Object155_Profile = { Object155::create, 155, 180, Object155::loadResources };
