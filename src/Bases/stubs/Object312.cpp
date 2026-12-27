#include "Object312.hpp"

extern s32 data_ov009_020d9928[];

bool Object312::loadResources()
{
	FS::Cache::loadFile(0x5c7, false);
	FS::Cache::loadFile(0x5c8, false);
	FS::Cache::loadFile(0x5c6, false);
	return true;
}

void Object312::pendingDestroy()
{
}

s32 Object312::onDestroy()
{
	return 1;
}

void Object312::func_ov009_020d8f1c()
{
	this->position.x = data_ov009_020d9928[this->settings];
	this->position.y = -0xa0000;
	this->position.z = -0xc8000;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->model.init(0, 0, 0x1000, 0);
	this->_1cc = 0;
}

void *Object312::create()
{
	return new Object312();
}

// 0x020db0b0
ActorProfile Object312_Profile = { Object312::create, 312, 303, Object312::loadResources };
