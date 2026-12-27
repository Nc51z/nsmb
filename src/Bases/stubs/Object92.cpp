#include "Object92.hpp"

extern void (Object92::*data_ov054_02171770)();

bool Object92::onUpdate_0()
{
	this->func_ov054_021570e0();
	this->destroyInactive(0);
	return true;
}

void Object92::func_ov054_021570e0()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_02157128(&data_ov054_02171770);
	}
	(this->**_3f4)();
}

bool Object92::func_ov054_02157128(void (Object92::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_40c = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_40c = 0;
		(this->**_3f4)();
	}
	return true;
}

void *Object92::create()
{
	return new Object92();
}

void (Object92::*data_ov054_02171770)() = &Object92::func_ov054_02156f44;

// 0x0216d4dc
ActorProfile Object92_Profile = { Object92::create, 92, 119, NULL };
