#include "Object135.hpp"

s32 Object135::onDestroy()
{
	this->activeCollider.unlink();
	return 1;
}

void Object135::pendingDestroy()
{
	this->activeCollider.unlink();
}

void *Object135::create()
{
	return new Object135();
}

// 0x021324f8
ActorProfile Object135_Profile = { Object135::create, 135, 153, NULL /* TODO: 0x021322fc */ };
