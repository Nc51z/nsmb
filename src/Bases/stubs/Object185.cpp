#include "Object185.hpp"

void Object185::func_ov121_0218d384()
{
}

s32 Object185::onDestroy()
{
	return 1;
}

void Object185::pendingDestroy()
{
}

bool Object185::loadResources()
{
	FS::Cache::loadFile(0x4bd, false);
	return true;
}

void *Object185::create()
{
	return new Object185();
}

// 0x0218e0d0
ActorProfile Object185_Profile = { Object185::create, 185, 226, Object185::loadResources };
