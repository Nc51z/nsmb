#include "Object228.hpp"

extern "C" bool func_0201c01c(void *);

bool Object228::loadResources()
{
	FS::Cache::loadFile(0x5d9, false);
	return true;
}

void Object228::pendingDestroy()
{
}

s32 Object228::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object228::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5d9), 0, 0)) {
		return true;
	}
	return false;
}

void *Object228::create()
{
	return new Object228();
}

// 0x02182050
ActorProfile Object228_Profile = { Object228::create, 228, 191, Object228::loadResources };
