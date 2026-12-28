#include "Object77.hpp"

extern bool (Object77::*data_ov012_02132520)();

s32 Object77::onDestroy()
{
	return 1;
}

void Object77::pendingDestroy()
{
}

bool Object77::onUpdate_0()
{
	this->func_ov012_02130dc8();
	this->destroyInactive(0);
	return true;
}

bool Object77::loadResources()
{
	FS::Cache::loadFile(0x615, false);
	FS::Cache::loadFile(0x616, false);
	return true;
}

void Object77::func_ov012_02130dc8()
{
	if (this->_4a0 == NULL) {
		this->func_ov012_02130e10(&data_ov012_02132520);
	}
	(this->**_4a0)();
}

bool Object77::func_ov012_02130e10(bool (Object77::**arg0)())
{
	if (this->_4a0 != arg0) {
		if (this->_4a0 != NULL) {
			this->_4a5 = -1;
			(this->**_4a0)();
		}
		this->_4a0 = arg0;
		this->_4a5 = 0;
		(this->**_4a0)();
	}
	return true;
}

bool Object77::func_ov012_02130d84()
{
	if (this->_4a5 == 0) {
		this->_4a5++;
	} else if (this->_4a5 != -1) {
		this->func_ov012_02130dc0();
	}
	return true;
}

bool Object77::onHeapCreated()
{
	if ((this->settings & 1) == 0) {
		if (!this->model.create(FS::Cache::getFile(0x615), 0, 0)) {
			return false;
		}
	} else if (!this->model.create(FS::Cache::getFile(0x616), 0, 0)) {
		return false;
	}
	return true;
}

bool Object77::func_ov012_02130dc0()
{
	return false;
}

void *Object77::create()
{
	return new Object77();
}

bool (Object77::*data_ov012_02132520)() = &Object77::func_ov012_02130d84;

// 0x021321ec
ActorProfile Object77_Profile = { Object77::create, 77, 89, Object77::loadResources };
