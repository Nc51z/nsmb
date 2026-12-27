#include "Object234.hpp"

extern "C" void func_ov101_02185650(void *, s32);

bool Object234::loadResources()
{
	FS::Cache::loadFile(0x4e2, false);
	FS::Cache::loadFile(0x502, false);
	FS::Cache::loadFile(0x4e4, false);
	return true;
}

bool Object234::onUpdate_0()
{
	func_ov101_02185650(this, 0);
	this->destroyInactive(0);
	this->collider.updatePosition();
	return true;
}

void *Object234::create()
{
	return new Object234();
}

// 0x02187468
ActorProfile Object234_Profile = { Object234::create, 234, 197, Object234::loadResources };

Object234::Object234()
{
}
