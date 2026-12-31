#include "Object263.hpp"
#include "../Player/PlayerBase.hpp"

extern Object263::StateFunc data_ov118_0218fc00;
extern Object263::StateFunc data_ov118_0218fc08;
extern Object263::StateFunc data_ov118_0218fc10;
extern Object263::StateFunc data_ov118_0218fc18;
extern Object263::StateFunc data_ov118_0218fc20;
extern Object263::StateFunc data_ov118_0218fc28;

extern "C" {
	void func_0201e35c(u32, u32);
	void func_0201e864(u32, u32);
	void func_02022244(Vec3_32 *);
}
extern u8 data_0208b084;
extern u32 data_ov053_0216f710[];
extern AcConfig data_ov118_0218fa70;

// 0x0218fc30
ActorProfile Object263_Profile = { Object263::create, 263, 262, Object263::loadResources };

void *Object263::create()
{
	return new Object263();
}

void Object263::func_ov118_0218cdb4(ActiveCollider *collider, ActiveCollider *other)
{
	Object263 *self = (Object263 *)collider->owner;
	if (self->isOpen == 0) {
		return;
	}
	if (other->owner->actorType != 1) {
		return;
	}
	if (func_020202a0() == 1) {
		PlayerBase *player = (PlayerBase *)func_020205ec();
		bool isMega = player->powerup == 3;
		if (!isMega && player->func_ov011_0212bfdc()) {
			player->virt_45(1);
			self->func_ov118_0218cae4();
		}
	} else {
		PlayerBase *mario = (PlayerBase *)Game::getPlayer(0);
		PlayerBase *luigi = (PlayerBase *)Game::getPlayer(1);
		bool isMarioMega = mario->powerup == 3;
		if (!isMarioMega && mario->func_ov011_0212bfdc()) {
			mario->virt_45(1);
			self->func_ov118_0218cae4();
		}
		bool isLuigiMega = luigi->powerup == 3;
		if (!isLuigiMega && luigi->func_ov011_0212bfdc()) {
			luigi->virt_45(1);
			self->func_ov118_0218cae4();
		}
	}
}

bool Object263::func_ov118_0218cce0(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		this->step = 0;
		(this->*this->state)(arg);
	}
	return true;
}

void Object263::func_ov118_0218cc80(u32 arg)
{
	if (this->state == NULL) {
		this->func_ov118_0218cce0(data_ov118_0218fc28, 0);
	}
	(this->*this->state)(arg);
}

bool Object263::func_ov118_0218cc64(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	}
	return true;
}

bool Object263::func_ov118_0218cbd0(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		Vec3_32 position;
		position.x = this->position.x;
		position.y = this->position.y + 0x18000;
		position.z = this->position.z;
		func_02022244(&position);
		this->func_ov118_0218cce0(data_ov118_0218fc20, 0);
		this->isOpen = 1;
	}
	return true;
}

bool Object263::func_ov118_0218cb3c(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		Vec3_32 position;
		position.x = this->position.x;
		position.y = this->position.y + 0x18000;
		position.z = this->position.z;
		func_02022244(&position);
		this->func_ov118_0218cce0(data_ov118_0218fc18, 0);
		this->isOpen = 0;
	}
	return true;
}

void Object263::func_ov118_0218cae4()
{
	u32 settings = this->settings;
	PlayerBase *player = func_ov000_020a3d68(&this->activeCollider);
	func_0201e864(settings & 0xff, (settings >> 8) & 0xff);
	func_0201e35c(data_0208b084, player->linked_player);
	player->func_ov011_0212bfe8(&this->position);
}

s32 Object263::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->activeCollider.init(this, data_ov118_0218fa70, 0);
	this->activeCollider.link();
	if ((data_ov000_020ca2cc & data_0208af3c) != 0) {
		this->isTriggered = 1;
		this->wasTriggered = 1;
		this->isOpen = 1;
	} else {
		this->isTriggered = 0;
		this->wasTriggered = 0;
		this->isOpen = 0;
	}
	this->func_ov118_0218cce0(data_ov118_0218fc00, 0);
	return 1;
}

bool Object263::onUpdate_0()
{
	this->func_ov118_0218c930();
	this->func_ov118_0218cc80(0);
	this->destroyInactive(0);
	return true;
}

// Opens or closes when its event changes
bool Object263::func_ov118_0218c930()
{
	if ((this->_334 & data_0208af3c) != 0) {
		this->isTriggered = 1;
	} else {
		this->isTriggered = 0;
	}
	s8 isTriggered = this->isTriggered;
	if (isTriggered != this->wasTriggered) {
		if (isTriggered == 1 && this->isOpen == 0) {
			this->func_ov118_0218cce0(data_ov118_0218fc08, 0);
		} else if (isTriggered == 0 && this->isOpen == 1) {
			this->func_ov118_0218cce0(data_ov118_0218fc10, 0);
		}
	}
	this->wasTriggered = isTriggered;
	return true;
}

s32 Object263::onRender()
{
	if (this->isOpen == 1) {
		Vec2_32 scale(0x1000, 0x1000);
		drawSprite(data_ov053_0216f710[0], this->position.x, this->position.y, 0x10, 0, 5, &scale, 0, 0, 0);
	}
	return 1;
}

bool Object263::loadResources()
{
	func_0200b83c(0x19);
	return true;
}

void Object263::pendingDestroy()
{
}

s32 Object263::onDestroy()
{
	return 1;
}
