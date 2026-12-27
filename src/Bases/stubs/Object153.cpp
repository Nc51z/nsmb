#include "Object153.hpp"

extern u8 data_ov000_020ca874;
extern s32 data_ov000_020ca918[];
extern "C" void func_ov071_02177e0c(void *, s32);

bool Object153::onHeapCreated()
{
	return true;
}

bool Object153::loadResources()
{
	func_0200b83c(0x15);
	return true;
}

bool Object153::onUpdate_0()
{
	this->updateHorizontalVelocity();
	this->StepVelocityYClamped();
	this->func_ov000_0209c85c();
	func_ov071_02177e0c(this, 0);
	this->destroyInactive(0);
	data_ov000_020ca918[1] = this->position.x;
	data_ov000_020ca918[2] = this->position.y;
	data_ov000_020ca918[3] = this->position.z;
	data_ov000_020ca874 = 1;
	return true;
}

void *Object153::create()
{
	return new Object153();
}

// 0x02179710
ActorProfile Object153_Profile = { Object153::create, 153, 177, Object153::loadResources };

Object153::Object153()
{
}
