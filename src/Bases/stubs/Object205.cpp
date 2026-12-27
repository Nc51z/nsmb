#include "Object205.hpp"

bool Object205::loadResources()
{
	FS::Cache::loadFile(0x5a4, false);
	return true;
}

bool Object205::func_ov059_02174514()
{
	if (this->_4fc == 0) {
		this->_4fc++;
	}
	return true;
}

s32 Object205::onDestroy()
{
	this->_484.unlink();
	return 1;
}

bool Object205::onHeapCreated()
{
	if (this->_3f4.create(FS::Cache::getFile(0x5a4), 0, 0)) {
		return true;
	}
	return false;
}

void *Object205::create()
{
	return new Object205();
}

// 0x02174990
ActorProfile Object205_Profile = { Object205::create, 205, 252, Object205::loadResources };
