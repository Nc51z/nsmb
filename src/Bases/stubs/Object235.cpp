#include "Object235.hpp"

extern "C" void func_ov101_021862b0(void *, s32);

bool Object235::loadResources()
{
	FS::Cache::loadFile(0x4e3, false);
	FS::Cache::loadFile(0x502, false);
	FS::Cache::loadFile(0x4e4, false);
	return true;
}

bool Object235::onUpdate_0()
{
	func_ov101_021862b0(this, 0);
	this->destroyInactive(0);
	this->animationCtrl.update();
	this->collider.updatePosition();
	return true;
}

void *Object235::create()
{
	return new Object235();
}

// 0x021875b0
ActorProfile Object235_Profile = { Object235::create, 235, 198, Object235::loadResources };

Object235::Object235()
{
}
