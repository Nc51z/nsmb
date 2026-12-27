#include "Object183.hpp"

s32 Object183::onDestroy()
{
	this->func_ov096_02186a7c();
	return 1;
}

void Object183::func_ov096_02186614()
{
}

void *Object183::create()
{
	return new Object183();
}

// 0x02188040
ActorProfile Object183_Profile = { Object183::create, 183, 222, NULL /* TODO: 0x02186bc8 */ };
