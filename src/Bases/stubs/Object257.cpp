#include "Object257.hpp"

extern "C" bool func_ov010_020cdb80(s32, s32, s32);
extern "C" bool func_ov010_020cdc4c(s32, s32);
extern "C" bool func_ov010_020cee6c(void *);
extern u32 data_ov011_0212f0d8[];
extern u16 data_ov054_0216c0d8[];
extern u32 data_ov054_0216c0e8[];
extern Collider *data_ov054_0216d750;
extern Unk_ov054_0216d774::StateFunc data_ov054_02171790;
extern Unk_ov054_0216d774::StateFunc data_ov054_02171788;
extern Unk_ov054_0216d774::StateFunc data_ov054_02171798;

s32 Unk_ov054_0216d774::onDestroy()
{
	this->collider.unlink();
	return 1;
}

s32 Unk_ov054_0216d774::onRender()
{
	drawSprite(data_ov011_0212f180[8], this->position.x, this->position.y + (this->_3f4.y << 3), 0x20, 0, 0, &this->_3f4, 0, 0, 0);
	if (this->isUsed == 0) {
		drawSprite(data_ov011_0212f0d8[this->sprite], this->position.x, this->position.y + _FixedMul(this->_4ac.y, 0x8000), 0x20, 0, 3, &this->_4ac, 0, 0, 0);
	}
	return 1;
}

bool Unk_ov054_0216d774::onUpdate_0()
{
	this->func_ov054_021584a0();
	this->collider.updatePosition();
	this->_412 = 0;
	this->_413 = 0;
	this->_405[0] = -1;
	this->_405[1] = -1;
	this->_407[0] = -1;
	this->_407[1] = -1;
	this->_40d[0] = -1;
	this->_40d[1] = -1;
	this->_411 = 0;
	return true;
}

s32 Unk_ov054_0216d774::onCreate()
{
	this->_49c.x = this->position.x;
	this->_49c.y = this->position.y;
	this->_49c.z = this->position.z;
	if (func_ov010_020cdc4c(this->position.x, this->position.y)) {
		this->isUsed = 1;
		*data_ov000_020ca2ac |= 1;
		func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), 1, 0);
		return 0;
	}
	this->contents = this->settings & 0xf;
	this->scale.set(0x1000);
	this->_48c.x = this->scale.x;
	this->_48c.y = this->scale.y;
	this->_48c.z = this->scale.z;
	this->_4ac.x = 0x1000;
	this->_4ac.y = 0x1000;
	this->collider.init(this, &data_ov054_0216d750, 0, 0, (u32)&this->_48c);
	this->collider.link();
	this->_3dd = 1;
	this->startY = this->position.y;
	this->frame = 0;
	this->sprite = 0;
	func_ov010_020cee6c(this);
	this->func_ov054_021584e8(&data_ov054_02171790);
	Unk_ov054_0216d774::onRender();
	return 1;
}

bool Unk_ov054_0216d774::func_ov054_02157e38()
{
	if (this->step == 0) {
		this->velocity.y = -0x2000;
		this->step++;
	} else if (this->step != -1) {
		this->velocity.y += 0x400;
		if (this->velocity.y >= 0x2000) {
			this->velocity.y = 0x2000;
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
		this->func_ov054_021582b0();
		if (this->startY <= this->position.y) {
			this->position.y = this->startY;
			this->_40b[0] = 0;
			this->_40b[1] = 0;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), 1, 0);
			func_ov010_020cdb80(this->_49c.x, this->_49c.y, 1);
			this->isUsed = 1;
			if (data_ov054_0216c0e8[(u16)((this->contents << 2) + this->frame)] != 2) {
				this->func_ov054_021581fc();
			}
			Base::destroy();
		}
	}
	return true;
}

bool Unk_ov054_0216d774::func_ov054_02157fc4()
{
	if (this->step == 0) {
		this->velocity.y = 0x2000;
		this->step++;
	} else if (this->step != -1) {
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
		this->func_ov054_021582b0();
		if (this->startY >= this->position.y) {
			this->position.y = this->startY;
			this->_40b[0] = 0;
			this->_40b[1] = 0;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), 1, 0);
			func_ov010_020cdb80(this->_49c.x, this->_49c.y, 1);
			this->isUsed = 1;
			if (data_ov054_0216c0e8[(u16)((this->contents << 2) + this->frame)] != 2) {
				this->func_ov054_021581fc();
			}
			Base::destroy();
		}
	}
	return true;
}

bool Unk_ov054_0216d774::func_ov054_02158150()
{
	if (this->step == 0) {
		this->step++;
		this->frameTimer = 9;
	} else if (this->step != -1) {
		if (this->func_ov054_021582b0()) {
			return true;
		}
		if (this->isUsed == 0) {
			if (this->frameTimer != 0) {
				this->frameTimer--;
			} else {
				this->frameTimer = 9;
				this->frame = (this->frame + 1) & 3;
				this->sprite = data_ov054_0216c0d8[(u16)((this->contents << 2) + this->frame)];
			}
		}
	}
	return true;
}

void Unk_ov054_0216d774::func_ov054_021581fc()
{
	u32 item = data_ov054_0216c0e8[(u16)((this->contents << 2) + this->frame)];
	u32 settings = item | 0x80000 | (this->_4c2 << 31) | (this->_4c0 << 5);
	Vec3_32 spawnPosition = this->position;
	Actor::spawnActor(0x1f, settings, &spawnPosition, NULL, NULL, NULL);
	if (item != 2) {
		func_02012398(0x174, &this->position);
	} else {
		func_02012398(0x16c, &this->position);
	}
}

bool Unk_ov054_0216d774::func_ov054_021582b0()
{
	if (this->state == &data_ov054_02171790) {
		if (this->_411 != 0) {
			s32 kind;
			if (this->_40d[0] != -1) {
				this->playerID = this->_40d[0];
				kind = this->_40f[0];
			}
			if (this->_40d[1] != -1) {
				this->playerID = this->_40d[1];
				kind = this->_40f[1];
			}
			this->collider.unlink();
			StageEntity::func_ov000_0209eefc(this->position.x, this->position.y + 0x8000, (u8)kind, 0, 1, this->playerID, 1);
			func_020200d4(this->playerID, 10);
			StageEntity::destroy(false);
			return true;
		}
		s32 hit = 0;
		if (this->_412 != 0) {
			this->playerID = 0;
			if (this->_407[0] != -1) {
				this->playerID = this->_407[0];
			}
			if (this->_407[1] != -1) {
				this->playerID = this->_407[1];
			}
			this->_4c0 = 2;
			hit = 1;
		}
		if (this->_413 == 2) {
			this->playerID = 0;
			if (this->_405[0] != -1) {
				this->playerID = this->_405[0];
			}
			if (this->_405[1] != -1) {
				this->playerID = this->_405[1];
			}
			this->_4c0 = 3;
			hit = 2;
		}
		if (hit != 0) {
			this->_4c2 = 0;
			if (hit == 1) {
				this->func_ov054_021584e8(&data_ov054_02171788);
			} else {
				this->func_ov054_021584e8(&data_ov054_02171798);
			}
			if (this->isUsed == 0) {
				if (data_ov054_0216c0e8[(u16)((this->contents << 2) + this->frame)] == 2) {
					this->func_ov054_021581fc();
					this->isUsed = 1;
				}
			}
			return true;
		}
	}
	return false;
}

void Unk_ov054_0216d774::func_ov054_021584a0()
{
	if (this->state == NULL) {
		this->func_ov054_021584e8(&data_ov054_02171788);
	}
	(this->*(*this->state))();
}

bool Unk_ov054_0216d774::func_ov054_021584e8(StateFunc *state)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*(*this->state))();
		}
		this->state = state;
		this->step = 0;
		(this->*(*this->state))();
	}
	return true;
}

void *Object257::create()
{
	return new Unk_ov054_0216d774();
}

Unk_ov054_0216d774::StateFunc data_ov054_02171790 = &Unk_ov054_0216d774::func_ov054_02158150;
Unk_ov054_0216d774::StateFunc data_ov054_02171788 = &Unk_ov054_0216d774::func_ov054_02157fc4;
Unk_ov054_0216d774::StateFunc data_ov054_02171798 = &Unk_ov054_0216d774::func_ov054_02157e38;

// 0x0216d744
ActorProfile Object257_Profile = { Object257::create, 257, 137, NULL };
