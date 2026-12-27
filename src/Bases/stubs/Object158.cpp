#include "Object158.hpp"

extern s32 data_ov000_020cc0d4;

void Object158::pendingDestroy()
{
}

bool Object158::loadResources()
{
	FS::Cache::loadFile(0x5c5, false);
	FS::Cache::loadFile(0x5c4, false);
	return true;
}

s32 Object158::onDestroy()
{
	if (this->_3e4 != 0) {
		data_ov000_020cc0d4 = 1;
	}
	return 1;
}

bool Object158::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5c5);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5c4), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object158::create()
{
	return new Object158();
}

void *Object158::create2()
{
	return new Object158();
}

// 0x0216ff58
ActorProfile Object159_Profile = { Object158::create2, 159, 187, NULL /* TODO: 0x0216236c */ };

// 0x0216ff64
ActorProfile Object158_Profile = { Object158::create, 158, 186, Object158::loadResources };
