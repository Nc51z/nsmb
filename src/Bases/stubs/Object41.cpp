#include "Object41.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" s32 func_02021f7c(s32, s32, Vec3_32 *, s32, s32, u16 *, u16 *, s32);

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}
extern bool (Object41::*data_ov071_021799a0)();
extern "C" s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);

extern bool (Object41::*data_ov071_021799a8)();

extern short data_ov071_0217912c;
extern short data_ov071_02179130;
extern short data_ov071_02179134;
extern short data_ov071_02179138;

extern s32 data_02088b94[];

bool Object41::loadResources()
{
	func_0200b83c(0x16);
	return true;
}

bool Object42::loadResources()
{
	FS::Cache::loadFile(0x4b4, false);
	FS::Cache::loadFile(0x4b3, false);
	FS::Cache::loadFile(0x4b5, false);
	return true;
}

void Object41::func_ov071_02176d6c()
{
	this->_59a = 0;
	if (this->_558 != 0) {
		this->_558--;
	}
	if (this->_558 == 0 && ((this->modelAnm.frameController.currentFrame + 0x1000) & (-0x1000)) == 0x4000) {
		func_02012398(0xa7, &this->position);
		this->_558 = 3;
	}
}

void Object41::func_ov071_02176dd0()
{
	this->_558 = 0;
	if (this->_59a != 0) {
		this->_59a--;
	}
	if (this->_59a == 0) {
		this->_59a = 8;
		func_02012398(0xa8, &this->position);
	}
}

void Object41::func_ov071_02177194()
{
	if (data_02088b94[2] > 0) {
		this->_5a4 = 1;
		this->_58c = 0;
		this->_590 = 0;
	}
}

bool Object41::func_ov071_021770a0()
{
	if (this->_5a2 != 0) {
		if (this->_560 == 1) {
			if (this->rotateToTarget(&data_ov071_02179130, &data_ov071_02179134)) {
				this->_5a2 = 0;
				return true;
			}
		} else if (this->rotateToTarget(&data_ov071_02179138, &data_ov071_0217912c)) {
			this->_5a2 = 0;
			return true;
		}
	}
	return false;
}

void Object41::func_ov071_02177394()
{
	if (this->_548 == NULL) {
		this->func_ov071_021773dc(&data_ov071_021799a8);
	}
	(this->**_548)();
}

bool Object41::func_ov071_021773dc(bool (Object41::**arg0)())
{
	if (this->_548 != arg0) {
		if (this->_548 != NULL) {
			this->_5ad = -1;
			(this->**_548)();
		}
		this->_548 = arg0;
		this->_5ad = 0;
		(this->**_548)();
	}
	return true;
}

bool Object41::func_ov071_02175cc4()
{
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->activeSize.x << 11;
	rect.halfHeight = this->activeSize.y << 11;
	if (!StageEntity::func_ov000_0209ae88(&this->position, &rect, this->_2be)) {
		return false;
	}
	this->destroy(this->_3e4);
	return true;
}

bool Object41::func_ov071_0217707c(PlayerActor *player)
{
	return this->isPlayerInZone(player, this->_5ac) != false;
}

bool Object41::func_ov071_02177128()
{
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->renderSize.x << 11;
	rect.halfHeight = this->renderSize.y << 11;
	return func_0200ae9c(&this->position, &rect, data_02085a7c) != 0;
}

bool Object41::func_ov071_02176fec()
{
	if (!this->isPlayerInZone((PlayerActor *)this, this->_5ac)) {
		FxRect rect;
		func_0201eef8(this->_5ac, &rect);
		s32 right = rect.x + rect.halfWidth;
		s32 bottom = rect.y - rect.halfHeight;
		if (rect.y <= this->position.y) {
			this->position.y = rect.y;
		}
		if (this->position.y <= bottom) {
			this->position.y = bottom;
		}
		if (rect.x >= this->position.x) {
			this->position.x = rect.x;
		}
		if (rect.x >= right) {
			this->position.x = rect.x;
		}
		return true;
	}
	return false;
}

bool Object41::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4b4);
	void *bca = FS::Cache::getFile(0x4b3);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x4b5), 0, this->modelAnm.texture)) {
		return true;
	}
	return false;
}

bool Object41::onUpdate_0()
{
	if (this->_560 != 0) {
		this->func_ov071_02177394();
	} else {
		this->func_ov071_02177194();
		if (this->_5a6 != 0) {
			this->_5a6--;
		}
		if (this->_5a8 != 0) {
			this->_5a8--;
		}
		this->func_ov071_02177394();
	}
	if (this->isState(&data_ov071_021799a8)) {
		if (this->_560 == 1) {
			this->func_ov071_02175cc4();
		} else {
			this->destroyInactive(0);
		}
	}
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

bool Object41::func_ov071_02176184()
{
	if (this->_5ad == 0) {
		this->_5ad++;
	} else if (this->_5ad != -1) {
		this->func_ov071_021765fc();
		this->_550 += 0xd;
		if (this->_550 >= 0x3000) {
			this->_550 = 0x3000;
			this->func_ov071_021773dc(&data_ov071_021799a8);
		}
		this->scale.set(this->_550);
		this->_4e8.halfWidth = (s32)((this->scale.x * 0x12000LL + 0x800) >> 12);
		this->_4e8.halfHeight = (s32)((this->scale.y * 0x12000LL + 0x800) >> 12);
		this->_4e8.y = this->_4f8.y;
		this->activeCollider.rect = this->_4e8;
		this->modelAnm.update();
	}
	return true;
}

bool Object41::func_ov071_02176298()
{
	if (this->_5ad == 0) {
		this->_5ad++;
		this->_550 = 0x3000;
	} else if (this->_5ad != -1) {
		this->_550 -= 0x400;
		if (this->_550 <= 0x1200) {
			this->_550 = 0x1200;
			this->func_ov071_021773dc(&data_ov071_021799a0);
		}
		this->scale.set(this->_550);
		this->_4e8.halfWidth = (s32)((this->scale.x * 0x12000LL + 0x800) >> 12);
		this->_4e8.halfHeight = (s32)((this->scale.y * 0x12000LL + 0x800) >> 12);
		this->_4e8.y = this->_4f8.y;
		this->activeCollider.rect = this->_4e8;
		this->modelAnm.update();
	}
	return true;
}

void Object41::func_ov071_02176ee4()
{
	s32 size = (this->scale.x - 0xc00) >> 4;
	u16 width = size * 0x12 + 0x4400;
	u16 height = size * 0x19 + 0x6000;
	if (this->direction == 0) {
		this->_57c = func_02022890(this->_57c, 0xc, &this->_528, 0, 0, (s32)&width, 0);
		this->_580 = func_02022890(this->_580, 0xd, &this->_528, 0, 0, (s32)&height, 0);
	} else {
		this->_584 = func_02022890(this->_584, 0xe, &this->_528, 0, 0, (s32)&width, 0);
		this->_588 = func_02022890(this->_588, 0xf, &this->_528, 0, 0, (s32)&height, 0);
	}
}

void Object41::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	Object41 *owner = (Object41 *)collider->owner;
	if (isInvincible(player)) {
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	if (!player->virt_25(this, 0, 0x4000, 0)) {
		return;
	}
	if (owner->_564 != 0) {
		return;
	}
	if (func_020202a0() == 1) {
		this->_3d2 = 2;
	}
}

void Object41::func_ov071_02176e24()
{
	s32 size = (this->scale.x - 0xc00) >> 4;
	u16 width = size * 0x2a + 0x3000;
	u16 height = size * 0xb + 0x990;
	if (this->direction == 0) {
		this->_574 = func_02021f7c(this->_574, 0x11, &this->_518, 0, 0, &width, &height, 0);
	} else {
		this->_578 = func_02021f7c(this->_578, 0x12, &this->_518, 0, 0, &width, &height, 0);
	}
}

void *Object41::create()
{
	return new Object41();
}

void *Object42::create()
{
	return new Object42();
}

bool (Object41::*data_ov071_021799a8)() = &Object41::func_ov071_021763ac;
bool (Object41::*data_ov071_021799b0)() = &Object41::func_ov071_02176298;
bool (Object41::*data_ov071_021799a0)() = &Object41::func_ov071_02176184;

// 0x02179378
ActorProfile Object41_Profile = { Object41::create, 41, 55, Object41::loadResources };

// 0x02179384
ActorProfile Object42_Profile = { Object42::create, 42, 56, Object42::loadResources };
