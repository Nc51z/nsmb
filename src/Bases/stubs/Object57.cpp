#include "Object57.hpp"

extern bool (Object57::*data_ov048_02148b80)();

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

void Object57::func_ov048_021485ac()
{
	if (this->_3f4 == NULL) {
		this->func_ov048_021485f4(&data_ov048_02148b80);
	}
	(this->**_3f4)();
}

bool Object57::func_ov048_021485f4(bool (Object57::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_4d8 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_4d8 = 0;
		(this->**_3f4)();
	}
	return true;
}

bool Object57::onUpdate_0()
{
	if (this->_4ca != 0) {
		this->_4ca--;
	}
	this->func_ov048_021485ac();
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

void *Object57::create()
{
	return new Object57();
}

bool (Object57::*data_ov048_02148b80)() = &Object57::func_ov048_02147fd0;

// 0x02148a48
ActorProfile Object57_Profile = { Object57::create, 57, 71, Object57::loadResources };
