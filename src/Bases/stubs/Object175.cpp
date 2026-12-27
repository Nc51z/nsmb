#include "Object175.hpp"

extern s32 data_ov086_0217eb20[];
extern "C" bool func_ov010_020daecc();
extern "C" bool func_ov010_020db1b4(void *, s32);
extern "C" void func_ov010_020db1e0(s32);

s32 Object175::onDestroy()
{
	this->func_ov086_0217e1e0();
	return 1;
}

bool Object175::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(data_ov086_0217eb20[this->_621 & 1]), 0, 0)) {
		return false;
	}
	return func_ov010_020db1b4(&this->textureVec3, 0x588);
}

bool Object175::loadResources()
{
	FS::Cache::loadFile(0x586, false);
	FS::Cache::loadFile(0x585, false);
	func_ov010_020db1e0(0x588);
	return func_ov010_020daecc();
}

void *Object175::create()
{
	return new Object175();
}

// 0x0217eb60
ActorProfile Object175_Profile = { Object175::create, 175, 214, Object175::loadResources };
