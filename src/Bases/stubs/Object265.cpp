#include "Object265.hpp"

void Object265::func_ov013_0213b2d4()
{
}

void Object265::func_ov013_0213b2d8()
{
}

s32 Object265::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object265::create()
{
	return new Object265();
}

// 0x0213bd2c
ActorProfile Object265_Profile = { Object265::create, 265, 155, NULL };
