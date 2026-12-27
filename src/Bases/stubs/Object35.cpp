#include "Object35.hpp"

s32 Object35::onDestroy()
{
	return 1;
}

void Object35::pendingDestroy()
{
}

bool Object35::loadResources()
{
	FS::Cache::loadFile(0xc70904d1, false);
	FS::Cache::loadFile(0xc70804d0, false);
	return true;
}

bool Object35::func_ov042_0214ded8()
{
	this->_4b2--;
	if (this->_4b2 == 0) {
		return true;
	}
	return false;
}

void *Object35::create()
{
	return new Object35();
}

// 0x02152460
ActorProfile Object35_Profile = { Object35::create, 35, 48, Object35::loadResources };
