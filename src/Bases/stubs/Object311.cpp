#include "Object311.hpp"

bool Object311::loadResources()
{
	FS::Cache::loadFile(0x5c9, false);
	return true;
}

void Object311::func_ov009_020d89c0()
{
}

void Object311::pendingDestroy()
{
}

s32 Object311::onDestroy()
{
	return 1;
}

void Object311::func_ov009_020d8bb8()
{
	this->position.x = 0x81000;
	this->position.y = -0x80000;
	this->position.z = 0;
	this->scale.x = 0x800;
	this->scale.y = 0x800;
	this->scale.z = 0x800;
	this->func_ov009_020d899c(0);
}

bool Object311::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5c9), 0, 0)) {
		return true;
	}
	return false;
}

void *Object311::create()
{
	return new Object311();
}

void (Object311::*data_ov009_020dc188[3])() = {
    &Object311::func_ov009_020d8a40,
    &Object311::func_ov009_020d89c4,
    &Object311::func_ov009_020d89c0,
};

// 0x020db04c
ActorProfile Object311_Profile = { Object311::create, 311, 302, Object311::loadResources };
