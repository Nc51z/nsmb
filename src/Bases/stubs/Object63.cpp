#include "Object63.hpp"

extern void (Object63::*data_ov080_0217db10)();

s32 Object63::onUpdate()
{
	this->func_ov080_0217bec8();
	this->func_ov080_0217b9fc();
	return 1;
}

void Object63::func_ov080_0217bec8()
{
	if (this->_404 == NULL) {
		this->func_ov080_0217bf10(&data_ov080_0217db10);
	}
	(this->**_404)();
}

bool Object63::func_ov080_0217bf10(void (Object63::**arg0)())
{
	if (this->_404 != arg0) {
		if (this->_404 != NULL) {
			this->_413 = -1;
			(this->**_404)();
		}
		this->_404 = arg0;
		this->_413 = 0;
		(this->**_404)();
	}
	return true;
}

void *Object63::create()
{
	return new Object63();
}

void (Object63::*data_ov080_0217db10)() = &Object63::func_ov080_0217bad0;

// 0x0217d810
ActorProfile Object63_Profile = { Object63::create, 63, 77, NULL /* TODO: 0x0217bf9c */ };
