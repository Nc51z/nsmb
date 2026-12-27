#include "Object80.hpp"

extern bool (Object80::*data_ov054_02171728)();

extern bool (Object80::*data_ov054_02171738)();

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

bool Object80::func_ov054_02154360(bool (Object80::**arg0)())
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

bool Object80::onUpdate_0()
{
	this->collider.unlink();
	this->func_ov054_02154318();
	this->destroyInactive(0);
	if (this->_528 != 0) {
		this->collider.updatePosition();
	}
	return true;
}

bool Object80::func_ov054_02153ff8()
{
	if (this->_534 == 0) {
		this->_534++;
	} else if (this->_534 != -1) {
		if (!this->func_ov054_02154208() && (this->_334 & data_0208af3c) == 0) {
			data_ov000_020ca2d4[this->_51c] = 0;
			this->_528 = 0;
			this->func_ov054_02154360(&data_ov054_02171728);
		}
	}
	return true;
}

bool Object80::func_ov054_02154090()
{
	if (this->_534 == 0) {
		this->_534++;
	} else if (this->_534 != -1) {
		if ((this->_334 & data_0208af3c) != 0) {
			this->_528 = 1;
			this->func_ov054_02154360(&data_ov054_02171738);
		}
	}
	return true;
}

void *Object80::create()
{
	return new Object80();
}

bool (Object80::*data_ov054_02171728)() = &Object80::func_ov054_02154090;
bool (Object80::*data_ov054_02171738)() = &Object80::func_ov054_02153ff8;
bool (Object80::*data_ov054_02171730)() = &Object80::func_ov054_02153db4;

// 0x0216cec8
ActorProfile Object80_Profile = { Object80::create, 80, 95, NULL };
