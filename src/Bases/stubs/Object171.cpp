#include "Object171.hpp"

void Object171::func_ov089_0217e42c()
{
}

bool Object171::loadResources()
{
	FS::Cache::loadFile(0x5d4, false);
	return true;
}

void *Object171::create()
{
	return new Object171();
}

// 0x0217fba0
ActorProfile Object171_Profile = { Object171::create, 171, 210, Object171::loadResources };
