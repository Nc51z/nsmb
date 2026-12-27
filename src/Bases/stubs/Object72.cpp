#include "Object72.hpp"

extern void (Object72::*data_ov054_02172624)();

void Object72::func_ov054_021679e8()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_02167a30(&data_ov054_02172624);
	}
	(this->**_3f4)();
}

bool Object72::func_ov054_02167a30(void (Object72::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_47e = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_47e = 0;
		(this->**_3f4)();
	}
	return true;
}

void *Object72::create()
{
	return new Object72();
}

void (Object72::*data_ov054_02172624)() = &Object72::func_ov054_02167900;

// 0x0217067c
ActorProfile Object72_Profile = { Object72::create, 72, 84, NULL };
