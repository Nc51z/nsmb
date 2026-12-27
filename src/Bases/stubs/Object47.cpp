#include "Object47.hpp"

extern "C" void func_ov010_020f6304();

s32 Object47::onDestroy()
{
	return 1;
}

void Object47::pendingDestroy()
{
}

bool Object47::loadResources()
{
	FS::Cache::loadFile(0x55a, false);
	FS::Cache::loadFile(0x545, false);
	FS::Cache::loadFile(0x52e, false);
	func_ov010_020f6304();
	return true;
}

void *Object47::create()
{
	return new Object47();
}

void *Object47::create2()
{
	return new Object47();
}

void (Object47::*data_ov100_021899c8)() = &Object47::func_ov100_0218871c;
void (Object47::*data_ov100_021899c0)() = &Object47::func_ov100_02188050;

// 0x02189780
ActorProfile Object48_Profile = { Object47::create2, 48, 62, NULL /* TODO: 0x02188a68 */ };

// 0x0218978c
ActorProfile Object47_Profile = { Object47::create, 47, 61, Object47::loadResources };
