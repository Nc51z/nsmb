#include "Object71.hpp"

extern void (Object71::*data_ov054_0217261c)();

void Object71::_11()
{
}

void Object71::func_ov054_02167524()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_0216756c(&data_ov054_0217261c);
	}
	(this->**_3f4)();
}

bool Object71::func_ov054_0216756c(void (Object71::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_480 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_480 = 0;
		(this->**_3f4)();
	}
	return true;
}

void *Object71::create()
{
	return new Object71();
}

void (Object71::*data_ov054_0217261c)() = &Object71::func_ov054_0216732c;

// 0x02170538
ActorProfile Object71_Profile = { Object71::create, 71, 83, NULL };
