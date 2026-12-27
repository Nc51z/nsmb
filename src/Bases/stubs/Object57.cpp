#include "Object57.hpp"

bool Object57::onUpdate_3()
{
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->func_ov048_021483ec();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object57::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->func_ov048_021483ec();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object57::loadResources()
{
	func_0200b83c(0x15);
	return true;
}

void *Object57::create()
{
	return new Object57();
}

void (Object57::*data_ov048_02148b80)() = &Object57::func_ov048_02147fd0;

// 0x02148a48
ActorProfile Object57_Profile = { Object57::create, 57, 71, Object57::loadResources };
