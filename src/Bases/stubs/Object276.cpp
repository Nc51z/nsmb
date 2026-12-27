#include "Object276.hpp"

s32 Object276::onUpdate()
{
	return 1;
}

void *Object276::create()
{
	return new Object276();
}

// 0x02124b84
ActorProfile Object276_Profile = { Object276::create, 276, 284, NULL };
