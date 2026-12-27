#include "Object80.hpp"
#include "../Player/PlayerBase.hpp"

extern u32 data_ov011_0212ee74[];
extern u32 data_ov054_0216bfb8[];

extern Collider *data_ov054_0216ced4[];
extern u16 data_ov054_0216bfb0[];
extern "C" void func_02012354(u32, Vec3_32 *, u8);
extern bool (Object80::*data_ov054_02171730)();

extern bool (Object80::*data_ov054_02171728)();

extern bool (Object80::*data_ov054_02171738)();

s32 Object80::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void Object80::func_ov054_02154318()
{
	if (this->_4a0 == NULL) {
		this->func_ov054_02154360(&data_ov054_02171738);
	}
	(this->**_4a0)();
}

bool Object80::func_ov054_02154360(bool (Object80::**arg0)())
{
	if (this->_4a0 != arg0) {
		if (this->_4a0 != NULL) {
			this->_534 = -1;
			(this->**_4a0)();
		}
		this->_4a0 = arg0;
		this->_534 = 0;
		(this->**_4a0)();
	}
	return true;
}

bool Object80::onUpdate_0()
{
	this->collider.unlink();
	this->func_ov054_02154318();
	this->destroyInactive(0);
	if (this->_528 != 0) {
		this->collider.updatePosition();
	}
	return true;
}

bool Object80::func_ov054_02153ff8()
{
	if (this->_534 == 0) {
		this->_534++;
	} else if (this->_534 != -1) {
		if (!this->func_ov054_02154208() && (this->_334 & data_0208af3c) == 0) {
			data_ov000_020ca2d4[this->_51c] = 0;
			this->_528 = 0;
			this->func_ov054_02154360(&data_ov054_02171728);
		}
	}
	return true;
}

bool Object80::func_ov054_02154090()
{
	if (this->_534 == 0) {
		this->_534++;
	} else if (this->_534 != -1) {
		if ((this->_334 & data_0208af3c) != 0) {
			this->_528 = 1;
			this->func_ov054_02154360(&data_ov054_02171738);
		}
	}
	return true;
}

s32 Object80::onCreate()
{
	this->_520 = this->settings;
	this->_51c = this->_520 & 0xf;
	this->_52a = 0;
	this->collider.init(this, data_ov054_0216ced4, 0x20002, 0, 0);
	this->collider.link();
	this->scale.set(0x1000);
	this->_49d = 0xff;
	this->_49c = 0;
	this->_484.x = 0;
	this->_484.y = 0;
	this->_490.x = 0;
	this->_490.y = 0;
	this->activeSize.x = 0x10;
	this->activeSize.y = 0x10;
	this->viewOffset.x = 0;
	this->viewOffset.y = 8;
	this->renderSize.x = 0x10;
	this->renderSize.y = 0x10;
	if ((data_ov000_020ca2cc & data_0208af3c) == 0) {
		this->_528 = 0;
		this->func_ov054_02154360(&data_ov054_02171728);
	} else {
		this->_528 = 1;
		this->func_ov054_02154360(&data_ov054_02171738);
	}
	return 1;
}

bool Object80::func_ov054_02153db4()
{
	if (this->_534 == 0) {
		this->_534++;
		this->_524 = 0;
		this->_526 = 0;
		this->_532 = 0;
		this->_533 = 0;
		this->minVelocity.y = -0x4000;
		this->accelV = -0x300;
		this->velocity.y = 0x3000;
		this->_510.x = 0x1000;
		this->_510.y = 0x1000;
		this->_52c = 5;
		this->_52e = 0;
		this->_530 = 0;
		this->activeSize.x = 0x10;
		this->activeSize.y = 0x10;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0x10;
		this->renderSize.x = 0x20;
		this->renderSize.y = 0x20;
	} else if (this->_534 != -1) {
		if (this->_524 == 0) {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->velocity.y <= -0x1800) {
				this->_526 = 8;
				this->_524 = 1;
			}
		} else if (this->_524 == 1) {
			if (this->_526 != 0) {
				this->_526--;
			}
			if (this->_526 == 0) {
				if (this->_52a == 8) {
					this->_524 = 2;
				} else {
					Base::destroy();
				}
			}
		}
		if (this->_52a == 8) {
			if (this->_532 == 0) {
				this->_510.x += 0x8f;
				if (this->_510.x >= 0x1664) {
					this->_510.x = 0x1664;
					this->_532 = 1;
					if (this->_533 == 1) {
						this->func_ov054_0215410c();
					}
				}
			} else {
				this->_510.x -= 0x8f;
				if (this->_510.x <= 0x1000) {
					this->_510.x = 0x1000;
					this->_532 = 0;
					this->_533++;
					if (this->_533 >= 4) {
						Base::destroy();
					}
				}
			}
			this->_510.y = this->_510.x;
			if (this->_52c != 0) {
				this->_52c--;
			}
			if (this->_52c == 0) {
				this->_52c = 5;
				this->_52e++;
				if (this->_52e >= 4) {
					this->_52e = 0;
				}
				this->_530 = data_ov054_0216bfb0[this->_52e];
			}
		}
	}
	return true;
}

bool Object80::func_ov054_02154208()
{
	if ((this->collider._64 & 0x400000) != 0) {
		func_02020354(func_020205ec()->linked_player);
		data_ov000_020ca2d4[this->_51c]++;
		Vec3_32 pos(this->position.x, this->position.y + 0x8000, 0x200000);
		func_02022b64(0xea, &pos);
		this->_52a = data_ov000_020ca2d4[this->_51c];
		if (this->_52a >= 8) {
			this->_52a = 8;
		}
		func_02012354(0x129, &this->position, this->_52a);
		if (data_ov000_020ca2d4[this->_51c] >= 8) {
			data_ov000_020ca2d4[this->_51c] = 0;
		}
		this->func_ov054_02154360(&data_ov054_02171730);
		return true;
	}
	this->collider.link();
	return false;
}

s32 Object80::onRender()
{
	if (this->_52a != 0) {
		drawSprite(data_ov011_0212ee74[this->_52a - 1], this->position.x, this->position.y + 0x8000, 0, (u8)this->_530, 3, &this->_510, 0, 0, 0);
	} else {
		if (this->_528 == 0) {
			return 1;
		}
		u8 character = data_ov010_02129438;
		drawSprite(data_ov011_0212f180[character + 0xf], this->position.x, this->position.y + 0x8000, this->getSpritePriority(0), 1, 3, NULL, 0, 0, 0);
	}
	return 1;
}

void Object80::func_ov054_0215410c()
{
	Vec3_32 pos(0, 0, 0);
	PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
	Vec3_32 *position = &player->position;
	Vec3_32 playerPos(*position);
	pos.x = playerPos.x & data_02085aa4;
	pos.y = -0x2000 - Game::cameraY[0];
	u32 item;
	if (player->powerup == 0 || player->powerup == 4) {
		item = 0;
	} else if (player->powerup == 1) {
		item = 1;
	} else {
		item = 2;
	}
	if (item == 2) {
		func_02012398(0x17e, &this->position);
	}
	Actor::spawnActor(0x1f, data_ov054_0216bfb8[item], &pos, NULL, NULL, NULL);
}

void *Object80::create()
{
	return new Object80();
}

bool (Object80::*data_ov054_02171728)() = &Object80::func_ov054_02154090;
bool (Object80::*data_ov054_02171738)() = &Object80::func_ov054_02153ff8;
bool (Object80::*data_ov054_02171730)() = &Object80::func_ov054_02153db4;

// 0x0216cec8
ActorProfile Object80_Profile = { Object80::create, 80, 95, NULL };
