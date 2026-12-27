#include "Object82.hpp"

extern void (Object82::*data_ov111_0218a770)();

void Object82::func_ov111_0218a280()
{
	if (this->_4b4 == NULL) {
		this->func_ov111_0218a2c8(&data_ov111_0218a770);
	}
	(this->**_4b4)();
}

bool Object82::func_ov111_0218a2c8(void (Object82::**arg0)())
{
	if (this->_4b4 != arg0) {
		if (this->_4b4 != NULL) {
			this->_4d8 = -1;
			(this->**_4b4)();
		}
		this->_4b4 = arg0;
		this->_4d8 = 0;
		(this->**_4b4)();
	}
	return true;
}

void *Object82::create()
{
	return new Object82();
}

void (Object82::*data_ov111_0218a760)() = &Object82::func_ov111_0218a124;
void (Object82::*data_ov111_0218a770)() = &Object82::func_ov111_02189e98;
void (Object82::*data_ov111_0218a768)() = &Object82::func_ov111_02189df8;

// 0x0218a518
ActorProfile Object82_Profile = { Object82::create, 82, 104, NULL };
