#include "Object57.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov048_02148740[];
extern u16 data_ov048_02148720[];
extern u16 data_ov048_02148700[];

extern AcConfig data_ov048_02148704;

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

extern bool (Object57::*data_ov048_02148b80)();

bool Object57::onUpdate_3()
{
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->func_ov048_021483ec();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object57::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->func_ov048_021483ec();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object57::loadResources()
{
	func_0200b83c(0x15);
	return true;
}

void Object57::func_ov048_021485ac()
{
	if (this->_3f4 == NULL) {
		this->func_ov048_021485f4(&data_ov048_02148b80);
	}
	(this->**_3f4)();
}

bool Object57::func_ov048_021485f4(bool (Object57::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_4d8 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_4d8 = 0;
		(this->**_3f4)();
	}
	return true;
}

bool Object57::onUpdate_0()
{
	if (this->_4ca != 0) {
		this->_4ca--;
	}
	this->func_ov048_021485ac();
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

bool Object57::func_ov048_021482ec(s32 offsetY)
{
	if (func_ov000_020a6d18(this->position.x, this->position.y + offsetY) == 0x10000004) {
		return true;
	}
	if (data_ov000_020cace0[data_02085a7c] == 2 && data_ov000_020cae0c[data_02085a7c] > this->position.y + offsetY) {
		return true;
	}
	return false;
}

void Object57::func_ov048_021483ec()
{
	for (u8 i = 0; i < 8; i++) {
		if (this->_488[i] != 0) {
			this->_4a8[i]++;
			if (this->_4a8[i] >= 3) {
				this->_4a8[i] = 0;
				this->_4b8[i]++;
				if (this->_4b8[i] >= 4) {
					this->_488[i] = 0;
				}
			}
		}
	}
}

void Object57::_31()
{
	((PlayerBase *)Game::getPlayer(this->linked_player))->virt_25(this, 0, 0x4000, 0);
}

void Object57::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (isInvincible(player)) {
		return;
	}
	if (player->virt_25(this, 0, 0x4000, 0) && func_020202a0() == 1) {
		this->_3d2 = 2;
	}
}

s32 Object57::onCreate()
{
	this->position.z = 0x180000;
	this->_478 = this->position.y;
	this->_4c8 = 0;
	this->scale.set(0x3f00);
	this->activeCollider.init(this, data_ov048_02148704, 0);
	this->activeCollider.link();
	this->accelV = -0x200;
	this->velocity.set(0, 0x4000, 0);
	this->centerOffset.set(0, 0x8000, 0);
	this->_4d6 = 0;
	for (u8 i = 0; i < 8; i++) {
		this->_488[i] = 0;
	}
	this->func_ov048_021485f4(&data_ov048_02148b80);
	return 1;
}

void Object57::func_ov048_02148238()
{
	s32 view = data_02085a7c;
	if (data_ov000_020cace0[view] != 2) {
		return;
	}
	s32 surface = data_ov000_020cae0c[view];
	if ((this->lastPosition.y <= surface && surface < this->position.y) || (this->position.y <= surface && surface < this->lastPosition.y)) {
		func_ov054_021646e0(this->position.x, 1);
		Vec3_32 pos;
		pos.set(this->position.x, surface, this->position.z);
		func_020221d8(&pos);
	}
}

void Object57::func_ov048_02148450()
{
	for (u8 i = 0; i < 8; i++) {
		if (this->_488[i] == 0) {
			this->_488[i] = 1;
			u16 offset = (StageEntity::random() >> 16) & 7;
			this->_3f8[i].x = this->position.x - 0x4000 + (offset << 12);
			this->_3f8[i].y = this->position.y + 0x8000;
			this->_3f8[i].z = this->position.z;
			this->_4a8[i] = 0;
			this->_4b8[i] = 0;
			return;
		}
	}
}

bool Object57::func_ov048_02147fd0()
{
	if (this->_4d8 == 0) {
		this->_4d8++;
		this->_4ca = 0;
		this->velocity.y = 0;
		this->_4cc = 4;
		this->_4ce = 0;
	} else if (this->_4d8 != -1) {
		if (this->_4ca == 0) {
			if (this->_4ce != 0) {
				this->_4ce--;
			}
			if (this->_4ce == 0) {
				this->updateVerticalVelocity();
			}
			this->applyVelocity();
			if (this->func_ov048_021482ec(0x14000)) {
				s32 distance = this->_478 - this->position.y;
				if (distance < 0) {
					distance = -distance;
				}
				u16 index = ((u16)(distance >> 16) + 1) & 0x1f;
				s32 speed = data_ov048_02148740[index];
				if (speed < 0) {
					this->_4ce = speed;
					this->velocity.y = 0x8000;
				} else {
					this->velocity.y = speed;
				}
				this->_4ca = ((StageEntity::random() >> 16) & 0x3f) | 0x40;
				this->activeCollider._26 &= ~0x83;
				this->activeCollider._28 &= ~4;
				this->_4c8 = 1;
				func_02012398(0x8d, &this->position);
			}
			this->_4d0 = (this->_4d0 + 1) & 7;
			if (this->velocity.y < 0) {
				this->_4d2 = data_ov048_02148720[this->_4d0 + 8];
			} else {
				this->_4d2 = data_ov048_02148720[this->_4d0];
			}
			this->func_ov048_021483ec();
			if (this->_4cc != 0) {
				this->_4cc--;
			} else {
				this->_4cc = 4;
				this->func_ov048_02148450();
			}
		} else {
			this->func_ov048_021483ec();
			this->_4d0 = 0;
			this->_4d2 = data_ov048_02148720[this->_4d0];
			this->_4cc = 8;
			if (this->_4ca == 1) {
				func_02012398(0x8c, &this->position);
				this->_4c8 = 0;
				this->activeCollider._26 |= 0x83;
				this->activeCollider._28 |= 4;
			}
		}
		s32 inLiquid = 0;
		if (this->func_ov048_021482ec(0)) {
			inLiquid = 1;
		}
		this->_4d6 = data_ov048_02148700[inLiquid];
		this->func_ov048_02148238();
	}
	return true;
}

void *Object57::create()
{
	return new Object57();
}

bool (Object57::*data_ov048_02148b80)() = &Object57::func_ov048_02147fd0;

// 0x02148a48
ActorProfile Object57_Profile = { Object57::create, 57, 71, Object57::loadResources };
