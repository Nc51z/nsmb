#include "Object183.hpp"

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

void *Object183::create()
{
	return new Object183();
}

// 0x02188040
ActorProfile Object183_Profile = { Object183::create, 183, 222, NULL /* TODO: 0x02186bc8 */ };
