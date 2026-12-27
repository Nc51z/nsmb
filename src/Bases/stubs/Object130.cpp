#include "Object130.hpp"

extern "C" void func_ov101_02186cac(void *, s32);

bool Object130::loadResources()
{
	FS::Cache::loadFile(0x553, false);
	FS::Cache::loadFile(0x552, false);
	return true;
}

bool Object130::onUpdate_0()
{
	func_ov101_02186cac(this, 0);
	this->modelAnm.frameController.update();
	this->destroyInactive(0);
	return true;
}

void *Object130::create()
{
	return new Object130();
}

// 0x021876d8
ActorProfile Object130_Profile = { Object130::create, 130, 148, Object130::loadResources };

Object130::Object130()
{
}
