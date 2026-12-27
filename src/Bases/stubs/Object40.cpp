#include "Object40.hpp"

void Object40::pendingDestroy()
{
}

bool Object40::loadResources()
{
	FS::Cache::loadFile(0xc70f05eb, false);
	FS::Cache::loadFile(0xc71005ec, false);
	FS::Cache::loadFile(0xc70c05b0, false);
	FS::Cache::loadFile(0xc70e05ea, false);
	return true;
}

void *Object40::create()
{
	return new Object40();
}

void *Object123::create()
{
	return new Object123();
}

// 0x021526c0
ActorProfile Object40_Profile = { Object40::create, 40, 54, Object40::loadResources };

// 0x021526cc
ActorProfile Object123_Profile = { Object123::create, 123, 142, NULL /* TODO: 0x021516f0 */ };
