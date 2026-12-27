#include "Object80.hpp"

extern void (Object80::*data_ov054_02171738)();

s32 Object80::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void Object80::func_ov054_02154318()
{
	if (this->_4a0 == NULL) {
		this->func_ov054_02154360(&data_ov054_02171738);
	}
	(this->**_4a0)();
}

bool Object80::func_ov054_02154360(void (Object80::**arg0)())
{
	if (this->_4a0 != arg0) {
		if (this->_4a0 != NULL) {
			this->_534 = -1;
			(this->**_4a0)();
		}
		this->_4a0 = arg0;
		this->_534 = 0;
		(this->**_4a0)();
	}
	return true;
}

void *Object80::create()
{
	return new Object80();
}

void (Object80::*data_ov054_02171728)() = &Object80::func_ov054_02154090;
void (Object80::*data_ov054_02171738)() = &Object80::func_ov054_02153ff8;
void (Object80::*data_ov054_02171730)() = &Object80::func_ov054_02153db4;

// 0x0216cec8
ActorProfile Object80_Profile = { Object80::create, 80, 95, NULL };
