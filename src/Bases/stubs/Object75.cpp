#include "Object75.hpp"

void Object75::pendingDestroy()
{
}

void Object75::_21()
{
}

void Object75::_23()
{
}

bool Object75::loadResources()
{
	FS::Cache::loadFile(0x593, false);
	FS::Cache::loadFile(0x595, false);
	FS::Cache::loadFile(0x592, false);
	FS::Cache::loadFile(0x594, false);
	return true;
}

void *Object75::create()
{
	return new Object75();
}

void *Object76::create()
{
	return new Object76();
}

// 0x0217c1c0
ActorProfile Object75_Profile = { Object75::create, 75, 87, Object75::loadResources };

// 0x0217c1cc
ActorProfile Object76_Profile = { Object76::create, 76, 88, NULL /* TODO: 0x0217ba74 */ };

Object75::Object75()
{
}
