#include "Object211.hpp"

void Object211::func_ov010_020f5830()
{
}

void Object211::func_ov010_020f5834()
{
}

void Object211::func_ov010_020f5838()
{
}

s32 Object211::onDestroy()
{
	this->collider.unlink();
	this->activeCollider.unlink();
	return 1;
}

void *Object211::create()
{
	return new Object211();
}

// 0x0212704c
ActorProfile Object211_Profile = { Object211::create, 211, 257, NULL };
