#include "Object208.hpp"

extern "C" bool func_0201c01c(void *);

bool Object208::loadResources()
{
	FS::Cache::loadFile(0x4b6, false);
	return true;
}

s32 Object208::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object208::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x4b6), 0, 0)) {
		return true;
	}
	return false;
}

void *Object208::create()
{
	return new Object208();
}

// 0x02188208
ActorProfile Object208_Profile = { Object208::create, 208, 255, Object208::loadResources };
