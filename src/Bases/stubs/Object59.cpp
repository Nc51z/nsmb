#include "Object59.hpp"

extern void (Object59::*data_ov066_02178c20)();

s32 Object59::onUpdate()
{
	this->func_ov066_02175f34();
	this->func_ov066_02175a7c();
	return 1;
}

void Object59::func_ov066_02175f34()
{
	if (this->_3f4 == NULL) {
		this->func_ov066_02175f7c(&data_ov066_02178c20);
	}
	(this->**_3f4)();
}

bool Object59::func_ov066_02175f7c(void (Object59::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_410 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_410 = 0;
		(this->**_3f4)();
	}
	return true;
}

void *Object59::create()
{
	return new Object59();
}

void (Object59::*data_ov066_02178c20)() = &Object59::func_ov066_02175b64;

// 0x02178948
ActorProfile Object59_Profile = { Object59::create, 59, 73, NULL /* TODO: 0x02176008 */ };
