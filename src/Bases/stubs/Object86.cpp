#include "Object86.hpp"

extern void (Object86::*data_ov054_021717c8)();

s32 Object86::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void Object86::func_ov054_02159d98()
{
	if (this->_488 == NULL) {
		this->func_ov054_02159de0(&data_ov054_021717c8);
	}
	(this->**_488)();
}

bool Object86::func_ov054_02159de0(void (Object86::**arg0)())
{
	if (this->_488 != arg0) {
		if (this->_488 != NULL) {
			this->_4ab = -1;
			(this->**_488)();
		}
		this->_488 = arg0;
		this->_4ab = 0;
		(this->**_488)();
	}
	return true;
}

void *Object86::create()
{
	return new Object86();
}

void (Object86::*data_ov054_021717c8)() = &Object86::func_ov054_02159c94;
void (Object86::*data_ov054_021717c0)() = &Object86::func_ov054_02159ab8;
void (Object86::*data_ov054_021717b8)() = &Object86::func_ov054_021599a4;

// 0x0216dd40
ActorProfile Object86_Profile = { Object86::create, 86, 109, NULL };
