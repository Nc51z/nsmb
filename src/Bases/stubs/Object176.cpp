#include "Object176.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_ov010_020db1b4(void *, s32);

extern "C" void func_ov010_020db1e0(s32);

void Object176::func_ov010_020e9bcc()
{
	if (this->_4d2 == 0) {
		this->_4d0 = ((this->_4c0 >> 31) << 15) + 0x8000;
		this->_4d2 = 0x500;
	}
}

bool Object176::func_ov010_020e9c8c()
{
	if (this->_4d4 == 0) {
		this->_4d4++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x2800;
		this->minVelocity.z = 0;
		this->accelV = -0x200;
	} else if (this->_4d4 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->destroyInactive(0);
	}
	return true;
}

bool Object176::func_ov010_020e9d0c()
{
	if (this->_4d4 == 0) {
		this->_4d4++;
	}
	return true;
}

bool Object176::func_ov010_020e9604(u32, u32 arg1, u32 arg2)
{
	this->func_ov010_020e9890(0, arg1, arg2);
	return true;
}

bool Object176::loadResources()
{
	func_ov010_020db1e0(0xc70b0596);
	return true;
}

s32 Object176::onDestroy()
{
	if (this->_4c7 == 0) {
		return 1;
	}
	func_0201c01c(&this->rotatingPlatform);
	this->_4c7 = 0;
	return 0;
}

bool Object176::onHeapCreated()
{
	return func_ov010_020db1b4(&this->textureVec3, 0xc70b0596);
}

void *Object176::create()
{
	return new Object176();
}

// 0x02126e2c
ActorProfile Object176_Profile = { Object176::create, 176, 215, Object176::loadResources };
