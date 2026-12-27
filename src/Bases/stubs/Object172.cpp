#include "Object172.hpp"

s32 Object172::onDestroy()
{
	this->func_ov106_0218a6a8();
	return 1;
}

void Object172::func_ov106_0218aad4()
{
}

void *Object172::create()
{
	return new Object172();
}

// 0x0218ad60
ActorProfile Object172_Profile = { Object172::create, 172, 211, NULL /* TODO: 0x0218ac38 */ };
