#include "Object61.hpp"

extern void (Object61::*data_ov078_0217b5f0)();

s32 Object61::onUpdate()
{
	this->func_ov078_0217b0d0();
	this->func_ov078_0217afac();
	this->func_ov078_0217ab34();
	return 1;
}

void Object61::func_ov078_0217b0d0()
{
	if (this->_404 == NULL) {
		this->func_ov078_0217b118(&data_ov078_0217b5f0);
	}
	(this->**_404)();
}

bool Object61::func_ov078_0217b118(void (Object61::**arg0)())
{
	if (this->_404 != arg0) {
		if (this->_404 != NULL) {
			this->_426 = -1;
			(this->**_404)();
		}
		this->_404 = arg0;
		this->_426 = 0;
		(this->**_404)();
	}
	return true;
}

void *Object61::create()
{
	return new Object61();
}

void (Object61::*data_ov078_0217b5f0)() = &Object61::func_ov078_0217ac18;

// 0x0217b4c0
ActorProfile Object61_Profile = { Object61::create, 61, 75, NULL /* TODO: 0x0217b1a4 */ };
