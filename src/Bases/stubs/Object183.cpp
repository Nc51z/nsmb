#include "Object183.hpp"

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov010_020db1e0(s32);

extern "C" bool func_ov010_020db1b4(void *, s32);

s32 Object183::onDestroy()
{
	this->func_ov096_02186a7c();
	return 1;
}

void Object183::func_ov096_02186614()
{
}

bool Object183::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x587), 0, 0)) {
		return false;
	}
	return func_ov010_020db1b4(&this->textureVec3, 0x588);
}

bool Object183::loadResources()
{
	FS::Cache::loadFile(0x587, false);
	func_ov010_020db1e0(0x588);
	return func_ov010_020daecc();
}

void *Object183::create()
{
	return new Object183();
}

// 0x02188040
ActorProfile Object183_Profile = { Object183::create, 183, 222, Object183::loadResources };

bool Object183::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object183::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
