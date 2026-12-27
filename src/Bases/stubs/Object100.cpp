#include "Object100.hpp"
#include "Object99.hpp"

void *Object100::create()
{
	return new Object99();
}

// 0x0217b708
ActorProfile Object100_Profile = { Object100::create, 100, 228, NULL /* TODO: 0x0217a6c0 */ };
