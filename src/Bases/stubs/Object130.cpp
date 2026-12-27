#include "Object130.hpp"

bool Object130::loadResources()
{
	FS::Cache::loadFile(0x553, false);
	FS::Cache::loadFile(0x552, false);
	return true;
}

void *Object130::create()
{
	return new Object130();
}

// 0x021876d8
ActorProfile Object130_Profile = { Object130::create, 130, 148, Object130::loadResources };

Object130::Object130()
{
}
