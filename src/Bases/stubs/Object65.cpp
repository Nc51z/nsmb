#include "Object65.hpp"

extern void (Object65::*data_ov024_0213fac0)();

void Object65::pendingDestroy()
{
}

void Object65::_31()
{
}

bool Object65::loadResources()
{
	FS::Cache::loadFile(0x503, false);
	FS::Cache::loadFile(0x504, false);
	return true;
}

void Object65::func_ov024_0213ef20()
{
	if (this->_4b0 == NULL) {
		this->func_ov024_0213ef68(&data_ov024_0213fac0);
	}
	(this->**_4b0)();
}

void *Object65::create()
{
	return new Object65();
}

void (Object65::*data_ov024_0213fac0)() = &Object65::func_ov024_0213ecc0;

// 0x0213f928
ActorProfile Object65_Profile = { Object65::create, 65, 79, Object65::loadResources };
