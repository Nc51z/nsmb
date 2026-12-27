#include "Object58.hpp"

extern void (Object58::*data_ov042_02152808)();

s32 Object58::onUpdate()
{
	this->func_ov042_021473fc();
	this->func_ov042_02146d3c();
	return 1;
}

void Object58::func_ov042_021473fc()
{
	if (this->_3f4 == NULL) {
		this->func_ov042_02147444(&data_ov042_02152808);
	}
	(this->**_3f4)();
}

bool Object58::func_ov042_02147444(void (Object58::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_40d = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_40d = 0;
		(this->**_3f4)();
	}
	return true;
}

void *Object58::create()
{
	return new Object58();
}

void (Object58::*data_ov042_02152808)() = &Object58::func_ov042_021470b0;
void (Object58::*data_ov042_02152800)() = &Object58::func_ov042_02146f7c;
void (Object58::*data_ov042_02152810)() = &Object58::func_ov042_02146e48;

// 0x02151c38
ActorProfile Object58_Profile = { Object58::create, 58, 72, NULL /* TODO: 0x021474d0 */ };
