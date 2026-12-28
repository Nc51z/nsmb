#include "Object268.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" void func_ov000_0209e7d0(s32, s32, u32, u32, u32, u32, u32, u32);
extern AcConfig data_ov010_02122584;
extern Object268::StateFunc data_ov010_0212acdc;

bool Object268::onUpdate_0()
{
	this->func_ov010_020f5bb4();
	this->destroyInactive(0);
	this->_40c = 0;
	return true;
}

s32 Object268::onCreate()
{
	u32 settings = this->settings;
	this->_3f8 = settings & 0xf;
	this->_404 = (settings >> 4) & 0xf;
	this->_408 = (settings >> 8) & 0xf;
	this->_3fc = (settings >> 12) & 0xf;
	this->_400 = (settings >> 16) & 0xf;
	this->_40c = 0;
	this->_410 = 0;
	this->activeCollider.init(this, data_ov010_02122584, 0);
	this->activeCollider.link();
	this->func_ov010_020f5bfc(&data_ov010_0212acdc);
	this->collisionType = 1;
	return 1;
}

bool Object268::func_ov010_020f5a10()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->_40e != 0) {
			this->_40e--;
		}
		this->_410 = 0;
		if (!this->func_ov010_020f5af8()) {
			this->_410 = 1;
		}
		if (func_ov000_020a6d18(this->position.x, this->position.y) == 0 && this->_40e == 0 && this->_40c != 0 && this->_410 == 0) {
			func_ov000_0209e7d0(this->position.x - 0x8000, this->position.y + 0x8000, 0x20040033, 0, 2, 0, 0, 1);
			this->_40e = 0x10;
		}
	}
	return true;
}

bool Object268::func_ov010_020f5af8()
{
	if ((this->_3fc | this->_404) == 0) {
		return true;
	}
	Vec3_32 target;
	target.x = this->position.x;
	target.y = this->position.y;
	if (this->_3fc != 0) {
		if (this->_400 == 0) {
			target.x -= this->_3fc << 16;
		} else {
			target.x += this->_3fc << 16;
		}
	}
	if (this->_404 != 0) {
		if (this->_408 == 0) {
			target.y += this->_404 << 16;
		} else {
			target.y -= this->_404 << 16;
		}
	}
	if (func_ov000_020a6d18(target.x, target.y) == 0) {
		return true;
	}
	return false;
}

void Object268::func_ov010_020f5bb4()
{
	if (this->state == NULL) {
		this->func_ov010_020f5bfc(&data_ov010_0212acdc);
	}
	(this->*(*this->state))();
}

bool Object268::func_ov010_020f5bfc(StateFunc *state)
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

void Object268::func_ov010_020f5c88(ActiveCollider *self, ActiveCollider *other)
{
	Object268 *object = (Object268 *)self->owner;
	PlayerBase *player = (PlayerBase *)other->owner;
	if (player->actorType != 1) {
		return;
	}
	s32 overlap = self->_64;
	if (player->velocity.y <= 0) {
		return;
	}
	if (overlap <= 0) {
		return;
	}
	if (player->powerup == 3) {
		return;
	}
	if (object->_410 != 0) {
		return;
	}
	object->_40c = 1;
	Vec3_32 *current = &player->position;
	Vec3_32 position = *current;
	position.y -= overlap * 2;
	player->position.set(position.x, position.y, position.z);
}

void *Object268::create()
{
	return new Object268();
}

Object268::StateFunc data_ov010_0212acdc = &Object268::func_ov010_020f5a10;

// 0x021271dc
ActorProfile Object268_Profile = { Object268::create, 268, 157, NULL };
