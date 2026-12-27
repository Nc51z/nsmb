#include "Object152.hpp"

extern "C" void func_ov071_02177798(void *, s32);

bool Object152::loadResources()
{
	FS::Cache::loadFile(0x501, false);
	FS::Cache::loadFile(0x500, false);
	return true;
}

bool Object152::onUpdate_0()
{
	func_ov071_02177798(this, 0);
	this->blendModelAnm.update();
	this->destroyInactive(2);
	return true;
}

void *Object152::create()
{
	return new Object152();
}

// 0x021795d0
ActorProfile Object152_Profile = { Object152::create, 152, 176, Object152::loadResources };

Object152::Object152()
{
}
