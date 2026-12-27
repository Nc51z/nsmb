#include "Object196.hpp"

extern "C" void func_ov054_02160ca8(s32);

void Object196::pendingDestroy()
{
}

bool Object196::loadResources()
{
	func_ov054_02160ca8(0x5c2);
	return true;
}

void *Object196::create()
{
	return new Object196();
}

void (Object196::*data_ov107_0218a9a0[2])() = {
    &Object196::func_ov107_02189fe4,
    &Object196::func_ov107_02189d84,
};

// 0x0218a870
ActorProfile Object196_Profile = { Object196::create, 196, 242, Object196::loadResources };
