#include "Object86.hpp"

extern Collider *data_ov054_0216dd4c;
extern "C" bool func_ov010_020cee6c(void *);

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

bool Object86::func_ov054_021599a4()
{
	if (this->_4ab == 0) {
		this->func_ov054_02159bc4();
		this->velocity.y = -0x2000;
		this->_4ab++;
	} else if (this->_4ab != -1) {
		this->velocity.y += 0x480;
		if (this->velocity.y >= 0x2000) {
			this->velocity.y = 0x2000;
		}
		if (this->velocity.y < 0) {
			this->_3f4.x += 0xe0;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->_412 = 0;
			this->_3f4.x -= 0xe0;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->_3f4.y = this->_3f4.x;
		this->applyVelocity();
		if (this->_400 <= this->position.y) {
			this->position.y = this->_400;
			this->_40b = 0;
			this->_40c = 0;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->func_ov054_02159de0(&data_ov054_021717c8);
			this->_4a8 = 0;
		}
	}
	return true;
}

bool Object86::func_ov054_02159ab8()
{
	if (this->_4ab == 0) {
		this->func_ov054_02159bc4();
		this->velocity.y = 0x2000;
		this->_4ab++;
	} else if (this->_4ab != -1) {
		this->velocity.y -= 0x400;
		if (this->velocity.y <= -0x2000) {
			this->velocity.y = -0x2000;
		}
		if (this->velocity.y > 0) {
			this->_3f4.x += 0x80;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->_3f4.x -= 0x80;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->_3f4.y = this->_3f4.x;
		this->applyVelocity();
		if (this->_400 >= this->position.y) {
			this->position.y = this->_400;
			this->_40b = 0;
			this->_40c = 0;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->func_ov054_02159de0(&data_ov054_021717c8);
			this->_4a8 = 0;
		}
	}
	return true;
}

void Object86::func_ov054_02159bc4()
{
	this->_4aa = 0;
	this->_4a8 = 1;
	if ((this->_48c & data_0208af3c) != 0) {
		this->_4a6 = 1;
	} else {
		this->_4a6 = 0;
	}
	this->_4a6 ^= 1;
	if (this->_4a6 == 0) {
		if (*(u8 *)&this->_33c != 0) {
			this->setTimedEvent((u8)this->_4a4, 0, 0, 0, 0);
		}
	} else {
		if (*(u8 *)&this->_33c != 0) {
			this->setTimedEvent((u8)this->_4a4, 0, 1, 0, 0);
		}
	}
}

s32 Object86::onCreate()
{
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->_494.x = this->scale.x;
	this->_494.y = this->scale.y;
	this->_494.z = this->scale.z;
	this->collider.init(this, &data_ov054_0216dd4c, 0, 0, (u32)&this->_494);
	this->collider.link();
	this->_3dd = 1;
	this->_400 = this->position.y;
	func_ov010_020cee6c(this);
	this->func_ov054_02159de0(&data_ov054_021717c8);
	this->_48c = 0;
	if (data_ov000_020ca2a4.bytes[0] != 0) {
		this->_4a4 = data_ov000_020ca2a4.bytes[0] - 1;
		this->_48c = (u64)1 << this->_4a4;
		if ((this->_48c & data_0208af3c) != 0) {
			this->_4a6 = 1;
		} else {
			this->_4a6 = 0;
		}
	} else {
		this->_4a6 = 0;
	}
	this->_4a8 = 0;
	Object86::onRender();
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
