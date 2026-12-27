#include "Object86.hpp"

extern u8 data_ov054_0216c130[];
extern bool (Object86::*data_ov054_021717c0)();
extern bool (Object86::*data_ov054_021717b8)();
extern "C" void func_ov010_020cefd0(void *);

extern bool (Object86::*data_ov054_021717c8)();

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

bool Object86::func_ov054_02159de0(bool (Object86::**arg0)())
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

s32 Object86::onRender()
{
	drawSprite(data_ov011_0212f180[data_ov054_0216c130[this->_4a8 & 1]], this->position.x, this->position.y + (this->_3f4.y << 3), 0x20, 0, 0, &this->_3f4, 0, 0, 0);
	return 1;
}

bool Object86::func_ov054_02159d0c()
{
	if (this->_412 != 0 && this->_488 == &data_ov054_021717c8) {
		this->func_ov054_02159de0(&data_ov054_021717c0);
		return true;
	}
	if (this->_413 == 2 && this->_488 == &data_ov054_021717c8) {
		this->func_ov054_02159de0(&data_ov054_021717b8);
		return true;
	}
	if (this->_413 == 1) {
		func_ov010_020cefd0(this);
	}
	return false;
}

s32 Object86::onUpdate()
{
	this->func_ov054_02159d98();
	this->collider.updatePosition();
	this->_412 = 0;
	this->_413 = 0;
	this->_405 = -1;
	this->_406 = -1;
	this->_407 = -1;
	this->_408 = -1;
	return 1;
}

bool Object86::func_ov054_02159c94()
{
	if (this->_4ab == 0) {
		this->_4ab++;
	} else if (this->_4ab != -1) {
		this->func_ov054_02159d0c();
		if ((this->_48c & data_0208af3c) != 0) {
			this->_4a6 = 1;
		} else {
			this->_4a6 = 0;
		}
	}
	return true;
}

void *Object86::create()
{
	return new Object86();
}

bool (Object86::*data_ov054_021717c8)() = &Object86::func_ov054_02159c94;
bool (Object86::*data_ov054_021717c0)() = &Object86::func_ov054_02159ab8;
bool (Object86::*data_ov054_021717b8)() = &Object86::func_ov054_021599a4;

// 0x0216dd40
ActorProfile Object86_Profile = { Object86::create, 86, 109, NULL };
