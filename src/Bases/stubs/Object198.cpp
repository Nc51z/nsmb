#include "Object198.hpp"

extern "C" void func_ov088_0217f5fc();

bool Object198::loadResources()
{
	func_ov088_0217f5fc();
	return true;
}

void *Object198::create()
{
	return new Object198();
}

// 0x021822e0
ActorProfile Object198_Profile = { Object198::create, 198, 245, Object198::loadResources };
