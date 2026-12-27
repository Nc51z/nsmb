#include "Object227.hpp"

extern "C" bool func_0201c01c(void *);

bool Object227::loadResources()
{
	FS::Cache::loadFile(0x5fc, false);
	return true;
}

void Object227::pendingDestroy()
{
}

s32 Object227::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object227::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5fc), 0, 0)) {
		return true;
	}
	return false;
}

void *Object227::create()
{
	return new Object227();
}

// 0x0217f600
ActorProfile Object227_Profile = { Object227::create, 227, 190, Object227::loadResources };
