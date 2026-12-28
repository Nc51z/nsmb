#include "Object36.hpp"
#include "Object236.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov012_02131ea0[];
extern s32 data_ov000_020ca8bc;
extern bool (Object36::*data_ov012_02132518)();
extern "C" void func_02012314(u32, u32);

static inline bool isMegaPlayer(PlayerBase *player)
{
	return player->powerup == 3;
}

extern bool (Object36::*data_ov012_02132508)();

void Object36::pendingDestroy()
{
}

void Object36::func_ov012_0213085c()
{
}

void Object36::func_ov012_02130860()
{
}

void Object36::func_ov012_021306ec()
{
	if (this->_4bc == NULL) {
		this->func_ov012_02130734(&data_ov012_02132508);
	}
	(this->**_4bc)();
}

bool Object36::func_ov012_02130734(bool (Object36::**arg0)())
{
	if (this->_4bc != arg0) {
		if (this->_4bc != NULL) {
			this->_75b = -1;
			(this->**_4bc)();
		}
		this->_4bc = arg0;
		this->_75b = 0;
		(this->**_4bc)();
	}
	return true;
}

bool Object36::loadResources()
{
	FS::Cache::loadFile(0x5a8, false);
	FS::Cache::loadFile(0x4aa, false);
	FS::Cache::loadFile(0x5a9, false);
	FS::Cache::loadFile(0x4ab, false);
	FS::Cache::loadFile(0x5a7, false);
	Object236::loadResources();
	return true;
}

s32 Object36::onDestroy()
{
	this->collider.unlink();
	this->_5dc.unlink();
	this->_68c.unlink();
	return 1;
}

bool Object36::func_ov012_021300bc()
{
	if (this->_75b == 0) {
		this->_75b++;
	} else if (this->_75b != -1) {
		this->modelAnm.update();
	}
	return true;
}

bool Object36::func_ov012_0213029c()
{
	if (this->_75b == 0) {
		this->_75b++;
	} else if (this->_75b != -1) {
		this->func_ov012_0213042c();
		this->modelAnm.update();
	}
	return true;
}

void Object36::func_ov012_0213082c(ActiveCollider *self, ActiveCollider *other)
{
	Object36 *owner = (Object36 *)self->owner;
	PlayerBase *player = (PlayerBase *)other->owner;
	if (!isMegaPlayer(player)) {
		owner->_750 = 1;
	}
}

bool Object36::func_ov012_02130104()
{
	if (this->_75b == 0) {
		this->velocity.set(0, 0, 0);
		this->_75b++;
		this->_3e9 = 1;
	} else if (this->_75b != -1) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_756);
		if ((player->_778 & 0x4000) != 0) {
			this->_550.y -= 0x1800;
			this->_73c += 0x1800;
			func_02012314(0x13f, (u32)&this->_550);
			if (this->_550.y <= this->_748) {
				this->_550.y = this->_748;
				this->func_ov012_02130734(&data_ov012_02132518);
				player->_778 |= 0x8000;
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object36::func_ov012_021301e0()
{
	if (this->_75b == 0) {
		this->_75b++;
		this->func_ov012_021302e4();
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->position.y += 0x48000;
		this->velocity.x = data_ov012_02131ea0[this->direction];
		this->velocity.y = -0x2000;
		this->_3e9 = 1;
		this->_3e4 = 1;
		data_ov000_020ca8bc = this->position.x + 0x48000;
	} else if (this->_75b != -1) {
		this->func_ov000_0209c85c();
		if (this->direction != 0) {
			this->rotation.z -= 0x800;
		} else {
			this->rotation.z += 0x800;
		}
	}
	return true;
}

void *Object36::create()
{
	return new Object36();
}

bool (Object36::*data_ov012_02132508)() = &Object36::func_ov012_0213029c;
bool (Object36::*data_ov012_02132510)() = &Object36::func_ov012_021301e0;
bool (Object36::*data_ov012_02132500)() = &Object36::func_ov012_02130104;
bool (Object36::*data_ov012_02132518)() = &Object36::func_ov012_021300bc;

// 0x021320a0
ActorProfile Object36_Profile = { Object36::create, 36, 49, Object36::loadResources };
