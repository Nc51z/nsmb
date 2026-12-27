#include "Object269.hpp"

void Object269::pendingDestroy()
{
}

void Object269::_11()
{
}

bool Object269::loadResources()
{
	FS::Cache::loadFile(0x5f9, false);
	FS::Cache::loadFile(0x5f8, false);
	FS::Cache::loadFile(0x5fa, false);
	return true;
}

void *Object269::create()
{
	return new Object269();
}

void (Object269::*data_ov089_0217fe48)() = &Object269::func_ov089_0217f5a4;
void (Object269::*data_ov089_0217fe58)() = &Object269::func_ov089_0217f4f8;
void (Object269::*data_ov089_0217fe68)() = &Object269::func_ov089_0217f3c4;
void (Object269::*data_ov089_0217fe40)() = &Object269::func_ov089_0217f304;
void (Object269::*data_ov089_0217fe50)() = &Object269::func_ov089_0217f14c;
void (Object269::*data_ov089_0217fe60)() = &Object269::func_ov089_0217f0fc;

// 0x0217fcf0
ActorProfile Object269_Profile = { Object269::create, 269, 103, Object269::loadResources };
