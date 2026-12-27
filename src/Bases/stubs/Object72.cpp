#include "Object72.hpp"

extern u32 data_ov054_0216f70c[];

extern bool (Object72::*data_ov054_02172624)();

void Object72::func_ov054_021679e8()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_02167a30(&data_ov054_02172624);
	}
	(this->**_3f4)();
}

bool Object72::func_ov054_02167a30(bool (Object72::**arg0)())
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

s32 Object72::onDestroy()
{
	this->collider.unlink();
	return 1;
}

s32 Object72::onRender()
{
	drawSprite(data_ov054_0216f70c[0], this->position.x + this->_474, this->position.y + 0x10000, 0x10, 0, 0, NULL, 0, 0, 0);
	return 1;
}

bool Object72::onUpdate_0()
{
	if (this->_478 != 0) {
		this->_478--;
	}
	this->func_ov054_021679e8();
	this->collider.updatePosition();
	this->_47c = -1;
	this->_47d = -1;
	this->destroyInactive(0);
	return true;
}

void *Object72::create()
{
	return new Object72();
}

bool (Object72::*data_ov054_02172624)() = &Object72::func_ov054_02167900;

// 0x0217067c
ActorProfile Object72_Profile = { Object72::create, 72, 84, NULL };
