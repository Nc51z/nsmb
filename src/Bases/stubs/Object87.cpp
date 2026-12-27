#include "Object87.hpp"

extern bool (Object87::*data_ov054_02171760)();

s32 Object87::onRender()
{
	return 1;
}

bool Object87::onUpdate_0()
{
	this->func_ov054_02156564();
	this->destroyInactive(0);
	return true;
}

void Object87::func_ov054_02156564()
{
	if (this->_408 == NULL) {
		this->func_ov054_021565ac(&data_ov054_02171760);
	}
	(this->**_408)();
}

bool Object87::func_ov054_021565ac(bool (Object87::**arg0)())
{
	if (this->_408 != arg0) {
		if (this->_408 != NULL) {
			this->_422 = -1;
			(this->**_408)();
		}
		this->_408 = arg0;
		this->_422 = 0;
		(this->**_408)();
	}
	return true;
}

void *Object87::create()
{
	return new Object87();
}

bool (Object87::*data_ov054_02171760)() = &Object87::func_ov054_02156124;

// 0x0216d284
ActorProfile Object87_Profile = { Object87::create, 87, 110, NULL };
