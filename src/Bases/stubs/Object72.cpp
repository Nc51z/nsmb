#include "Object72.hpp"

extern Collider *data_ov054_02170688[];

extern u32 data_02088bd8;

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

bool Object72::func_ov054_02167900()
{
	if (this->_47e == 0) {
		this->_47e++;
		this->_474 = 0;
		this->_478 = 0xb;
	} else if (this->_47e != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_478 != 0) {
			if (this->_478 == 1) {
				this->accelV = -0x300;
				this->_474 = 0;
			} else if (this->accelV == 0) {
				if ((data_02088bd8 & 2) != 0) {
					this->_474 ^= 0x1000;
				}
			}
		} else {
			if (!this->func_ov000_0209c6d4(&this->position, -0x300)) {
				this->minVelocity.y = -0x2000;
			}
			StageEntity::func_ov000_0209c590(&this->position, &this->lastPosition, this->_350, 1);
		}
	}
	return true;
}

s32 Object72::onCreate()
{
	this->position.x += 0x10000;
	this->position.y -= 0x10000;
	this->lastPosition = this->position;
	this->scale.set(0x1000);
	this->_464 = this->scale;
	this->collider.init(this, data_ov054_02170688, 0, 0, (u32)&this->_464);
	this->collider._6a = 0xc0;
	this->collider.link();
	this->activeSize.x = 0x20;
	this->activeSize.y = 0x10;
	this->viewOffset.x = 0;
	this->viewOffset.y = 8;
	this->renderSize.x = 0x20;
	this->renderSize.y = 0x10;
	this->velocity.set(0, 0, 0);
	this->minVelocity.set(0, -0x2000, 0);
	this->accelV = 0;
	this->_47c = -1;
	this->_47d = -1;
	this->func_ov054_02167a30(&data_ov054_02172624);
	Object72::onRender();
	return 1;
}

void *Object72::create()
{
	return new Object72();
}

bool (Object72::*data_ov054_02172624)() = &Object72::func_ov054_02167900;

// 0x0217067c
ActorProfile Object72_Profile = { Object72::create, 72, 84, NULL };
