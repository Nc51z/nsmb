#include "Object36.hpp"
#include "Object236.hpp"
#include "../Player/PlayerBase.hpp"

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
