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
	return 1;
}

void *Object205::create()
{
	return new Object205();
}

// 0x02174990
ActorProfile Object205_Profile = { Object205::create, 205, 252, Object205::loadResources };
