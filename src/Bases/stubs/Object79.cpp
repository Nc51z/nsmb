#include "Object79.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" u8 func_02043674(void *, s32, s32, s32, s32);
extern s16 data_ov047_02148260[];
extern "C" void func_0201c080(void *);
extern "C" void func_0201c01c(void *);

bool Object79::loadResources()
{
	FS::Cache::loadFile(0x4f5, false);
	FS::Cache::loadFile(0x4f4, false);
	return true;
}

void Object79::pendingDestroy()
{
}

void Object79::func_ov047_02147840()
{
	for (s32 i = 0; i < 4; i++) {
		for (PlatformManager *manager = this->_678[i]->manager; manager != NULL; manager = manager->next) {
			if ((BOOL)(manager->owner->actorType == 1) != FALSE) {
				this->_708 = 3;
			}
		}
	}
}

void Object79::func_ov047_021478a0()
{
	if (func_02043674(&this->rotation.y, data_ov047_02148260[this->direction], 8, 0x100, 0x10)) {
		return;
	}
	for (s32 i = 0; i < 2; i++) {
		PlayerActor *player = (PlayerActor *)Game::getPlayer(i);
		if (player != NULL) {
			player->virt_46();
		}
	}
	this->_708 = 3;
	for (s32 i = 0; i < 4; i++) {
		func_0201c080(this->_678[i]);
	}
}

void Object79::func_ov047_0214793c()
{
	if ((data_0208af3c & this->_334) != 0) {
		this->_708 = 1;
	}
}

s32 Object79::onDestroy()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_678[i] != NULL) {
			func_0201c01c(this->_678[i]);
		}
	}
	return 1;
}

bool Object79::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4f5);
	if (this->model.create(value, FS::Cache::getFile(0x4f4), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object79::create()
{
	return new Object79();
}

void (Object79::*data_ov047_02148400[4])() = {
    &Object79::func_ov047_0214793c,
    &Object79::func_ov047_021478a0,
    &Object79::func_ov047_02147840,
    &Object79::func_ov047_02147488,
};

// 0x02148284
ActorProfile Object79_Profile = { Object79::create, 79, 94, Object79::loadResources };
