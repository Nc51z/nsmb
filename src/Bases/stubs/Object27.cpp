#include "Object27.hpp"

extern bool (Object27::*data_ov042_02152828)();

extern "C" bool func_0201c01c(void *);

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

s32 Object27::onDestroy()
{
	if (this->_5c8 != 0) {
		data_ov000_020ca280--;
	}
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	return 1;
}

void Object27::_26()
{
	StageEntity::_26();
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	if (this->_5c8 != 0) {
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
	}
}

void Object27::func_ov042_0214a7dc()
{
	if (this->_5c4 == NULL) {
		this->func_ov042_0214a824(&data_ov042_02152828);
	}
	(this->**_5c4)();
}

bool Object27::func_ov042_0214a824(bool (Object27::**arg0)())
{
	if (this->_5c4 != arg0) {
		if (this->_5c4 != NULL) {
			this->_5e3 = -1;
			(this->**_5c4)();
		}
		this->_5c4 = arg0;
		this->_5e3 = 0;
		(this->**_5c4)();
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

bool (Object27::*data_ov042_02152828)() = &Object27::func_ov042_02149af0;

// 0x02151fb0
ActorProfile Object27_Profile = { Object27::create, 27, 38, Object27::loadResources };

// 0x02151fbc
ActorProfile Object238_Profile = { Object238::create, 238, 39, Object238::loadResources };
