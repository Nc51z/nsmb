#include "Object226.hpp"

extern "C" void func_ov087_0217ee78(void *, s32);

bool Object226::loadResources()
{
	FS::Cache::loadFile(0x611, false);
	FS::Cache::loadFile(0x610, false);
	FS::Cache::loadFile(0x612, false);
	return true;
}

bool Object226::onUpdate_0()
{
	func_ov087_0217ee78(this, 0);
	this->modelAnm.frameController.update();
	this->animationCtrl.update();
	this->destroyInactive(0);
	return true;
}

void *Object226::create()
{
	return new Object226();
}

// 0x0217f89c
ActorProfile Object226_Profile = { Object226::create, 226, 189, Object226::loadResources };

Object226::Object226()
{
}
