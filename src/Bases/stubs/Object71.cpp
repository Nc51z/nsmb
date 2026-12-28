#include "Object71.hpp"
#include "../Player/PlayerActor.hpp"

extern Collider *data_ov054_02170544[];

extern u32 data_02088bd8;

extern u32 data_ov054_0216f71c[];

extern bool (Object71::*data_ov054_0217261c)();

void Object71::_11()
{
}

void Object71::func_ov054_02167524()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_0216756c(&data_ov054_0217261c);
	}
	(this->**_3f4)();
}

bool Object71::func_ov054_0216756c(bool (Object71::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_480 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_480 = 0;
		(this->**_3f4)();
	}
	return true;
}

s32 Object71::onDestroy()
{
	this->collider.unlink();
	return 1;
}

s32 Object71::onRender()
{
	drawSprite(data_ov054_0216f71c[0], this->position.x + this->_474, this->position.y + 0x8000, 0x10, 0, 0, NULL, 0, 0, 0);
	return 1;
}

bool Object71::onUpdate_0()
{
	if (this->_478 != 0) {
		this->_478--;
	}
	this->func_ov054_02167524();
	this->collider.updatePosition();
	this->_47c = -1;
	this->_47d = -1;
	this->destroyInactive(0);
	return true;
}

void Object71::func_ov054_021674ec(PlayerActor *player)
{
	if ((BOOL)(player->actorType == 1) != FALSE) {
		s8 id = player->linked_player;
		(&this->_47c)[id] = id;
		this->_47a = 4;
	}
}

bool Object71::func_ov054_0216732c()
{
	if (this->_480 == 0) {
		this->_480++;
		this->_478 = 0x70;
		this->_474 = 0;
	} else if (this->_480 != -1) {
		this->func_ov054_02167414();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_478 < 0x50) {
			if (this->_478 == 0x40) {
				this->accelV = -0x300;
				this->_474 = 0;
			}
			if (this->accelV == 0) {
				if ((data_02088bd8 & 2) != 0) {
					this->_474 ^= 0x1000;
				}
			} else {
				if (!this->func_ov000_0209c6d4(&this->position, -0x300)) {
				this->minVelocity.y = -0x2000;
			}
			StageEntity::func_ov000_0209c590(&this->position, &this->lastPosition, this->_350, 1);
			}
		}
	}
	return true;
}

void Object71::func_ov054_02167414()
{
	if (this->_47c >= 0 || this->_47d >= 0) {
		this->_47a = 4;
	}
	if (this->_47c != -1) {
		return;
	}
	if (this->_47d != -1) {
		return;
	}
	if (this->accelV != 0) {
		return;
	}
	if (this->_47a != 0) {
		this->_47a--;
		return;
	}
	func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), 9, 0);
	Base::destroy();
}

s32 Object71::onCreate()
{
	this->position.x += 0x8000;
	this->position.y -= 0x10000;
	this->lastPosition = this->position;
	this->scale.set(0x1000);
	this->_464 = this->scale;
	this->collider.init(this, data_ov054_02170544, 0, 0, (u32)&this->_464);
	this->collider._6a = 0xd0;
	this->collider.link();
	this->_47c = -1;
	this->_47d = -1;
	this->velocity.set(0, 0, 0);
	this->minVelocity.set(0, -0x2000, 0);
	this->accelV = 0;
	this->_47a = 4;
	this->activeSize.x = 0x10;
	this->activeSize.y = 0x10;
	this->viewOffset.x = 0;
	this->viewOffset.y = 8;
	this->renderSize.x = 0x10;
	this->renderSize.y = 0x10;
	this->func_ov054_0216756c(&data_ov054_0217261c);
	Object71::onRender();
	return 1;
}

void *Object71::create()
{
	return new Object71();
}

bool (Object71::*data_ov054_0217261c)() = &Object71::func_ov054_0216732c;

// 0x02170538
ActorProfile Object71_Profile = { Object71::create, 71, 83, NULL };
