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

void Object135::func_ov018_021302d8(u32 arg0)
{
	if (arg0 == 0) {
		this->_4fc = 0;
		this->_4f0 = 0;
	} else if (arg0 == 1) {
		this->_500 = 0;
		this->_4f4 = 0;
	} else if (arg0 == 2) {
		this->_504 = 0;
		this->_4f8 = 0;
	}
	if (this->_57a >= 4) {
		this->_528 = 0x78;
	}
}

void *Object135::create()
{
	return new Object135();
}

// 0x021324f8
ActorProfile Object135_Profile = { Object135::create, 135, 153, NULL /* TODO: 0x021322fc */ };
