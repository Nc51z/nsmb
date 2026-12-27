#include "Object27.hpp"

void Object27::pendingDestroy()
{
}

void Object27::func_ov042_02149e6c()
{
	this->scale.z += 0x20;
	if (this->scale.z >= this->scale.y) {
		this->scale.z = this->scale.y;
	}
}

bool Object238::loadResources()
{
	FS::Cache::loadFile(0x58b, false);
	return true;
}

bool Object27::loadResources()
{
	FS::Cache::loadFile(0xc70a056f, false);
	return true;
}

bool Object27::onHeapCreated()
{
	if (this->_5c8 != 0) {
		if (!this->model.create(FS::Cache::getFile(0xc70a056f), 0, 0)) {
			return false;
		}
	} else if (!this->model.create(FS::Cache::getFile(0x58b), 0, 0)) {
		return false;
	}
	return true;
}

void *Object27::create()
{
	return new Object27();
}

void *Object238::create()
{
	return new Object238();
}

void (Object27::*data_ov042_02152828)() = &Object27::func_ov042_02149af0;

// 0x02151fb0
ActorProfile Object27_Profile = { Object27::create, 27, 38, Object27::loadResources };

// 0x02151fbc
ActorProfile Object238_Profile = { Object238::create, 238, 39, Object238::loadResources };
