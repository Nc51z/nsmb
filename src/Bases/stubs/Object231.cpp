#include "Object231.hpp"

bool Object231::loadResources()
{
	FS::Cache::loadFile(0x551, false);
	return true;
}

void Object231::func_ov097_021859b8()
{
}

void Object231::func_ov097_02185a08()
{
}

void Object231::func_ov097_02185b24()
{
}

void Object231::func_ov097_02185b74()
{
}

void Object231::pendingDestroy()
{
}

s32 Object231::onDestroy()
{
	return 1;
}

bool Object231::onHeapCreated()
{
	if (this->texture.load(FS::Cache::getFile(0x551))) {
		return true;
	}
	return false;
}

void *Object231::create()
{
	return new Object231();
}

void (Object231::*data_ov097_02188bc0[4])() = {
    &Object231::func_ov097_02185b74,
    &Object231::func_ov097_02185b24,
    &Object231::func_ov097_02185a08,
    &Object231::func_ov097_021859b8,
};
void (Object231::*data_ov097_02188be0[4])() = {
    &Object231::func_ov097_02185b28,
    &Object231::func_ov097_02185a0c,
    &Object231::func_ov097_021859bc,
    &Object231::func_ov097_0218585c,
};

// 0x02188830
ActorProfile Object231_Profile = { Object231::create, 231, 194, Object231::loadResources };
