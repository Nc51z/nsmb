#include "Object36.hpp"

extern bool (Object36::*data_ov012_02132508)();

void Object36::pendingDestroy()
{
}

void Object36::func_ov012_0213085c()
{
}

void Object36::func_ov012_02130860()
{
}

void Object36::func_ov012_021306ec()
{
	if (this->_4bc == NULL) {
		this->func_ov012_02130734(&data_ov012_02132508);
	}
	(this->**_4bc)();
}

bool Object36::func_ov012_02130734(bool (Object36::**arg0)())
{
	if (this->_4bc != arg0) {
		if (this->_4bc != NULL) {
			this->_75b = -1;
			(this->**_4bc)();
		}
		this->_4bc = arg0;
		this->_75b = 0;
		(this->**_4bc)();
	}
	return true;
}

void *Object36::create()
{
	return new Object36();
}

bool (Object36::*data_ov012_02132508)() = &Object36::func_ov012_0213029c;
bool (Object36::*data_ov012_02132510)() = &Object36::func_ov012_021301e0;
bool (Object36::*data_ov012_02132500)() = &Object36::func_ov012_02130104;
bool (Object36::*data_ov012_02132518)() = &Object36::func_ov012_021300bc;

// 0x021320a0
ActorProfile Object36_Profile = { Object36::create, 36, 49, NULL /* TODO: 0x02130864 */ };
