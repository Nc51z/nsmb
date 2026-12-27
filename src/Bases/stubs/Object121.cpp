#include "Object121.hpp"

void Object121::_21()
{
}

void Object121::pendingDestroy()
{
}

bool Object121::loadResources()
{
	FS::Cache::loadFile(0x60a, false);
	func_0200b83c(0x14);
	return true;
}

void *Object121::create()
{
	return new Object121();
}

// 0x02170130
ActorProfile Object121_Profile = { Object121::create, 121, 140, Object121::loadResources };
