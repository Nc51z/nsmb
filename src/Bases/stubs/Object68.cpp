#include "Object68.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" s32 func_ov010_020e69a4(u32, Vec3_32 *, s32, u8, Vec3_32 *);
extern s16 data_ov056_02175294[];

extern s16 data_ov000_020c4ed0[];
extern s16 data_ov000_020c4ed0[];
extern s16 data_ov000_020c4ed0[];
extern s16 data_ov000_020c4ed0[];
extern s16 data_ov000_020c4ed0[];
extern u16 data_ov056_02175940;
extern u16 data_ov056_021752a0[];

extern bool (Object68::*data_ov056_02175944)();

void Object68::onStomped()
{
	this->activeCollider.unlink();
}

void Object68::entityCollision()
{
}

void Object68::func_ov056_02173090()
{
	if (this->_2cd == 0) {
		this->_590++;
		this->_2cd = 0x40;
	}
	this->velocity.x = 0;
}

bool Object68::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x514);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x513), 0, 0, 0)) {
		return false;
	}
	if (this->_58e == 2 && !this->model.create(FS::Cache::getFile(0x4db), 0, 0)) {
		return false;
	}
	if (this->_58e == 0 && !this->model.create(FS::Cache::getFile(0x527), 0, 0)) {
		return false;
	}
	return true;
}

void Object68::func_ov056_02173a04()
{
	if (this->_54c == NULL) {
		this->func_ov056_02173a4c(&data_ov056_02175944);
	}
	(this->**_54c)();
}

bool Object68::func_ov056_02173a4c(bool (Object68::**arg0)())
{
	if (this->_54c != arg0) {
		if (this->_54c != NULL) {
			this->_5ab = -1;
			(this->**_54c)();
		}
		this->_54c = arg0;
		this->_5ab = 0;
		(this->**_54c)();
	}
	return true;
}

bool Object68::onUpdate_0()
{
	if (this->_584 != 0) {
		this->_584--;
	}
	if (this->_586 != 0) {
		this->_586--;
	}
	if (this->_58a != 0) {
		this->_58a--;
	}
	this->func_ov056_02173850();
	this->func_ov056_02173a04();
	this->func_ov056_021736f4();
	this->destroyInactive(0);
	return true;
}

void Object68::func_ov056_021729b8()
{
	Ns3dMaterialData *material = this->modelAnm.getMaterialData(0);
	s32 palette = data_ov056_021752a0[this->_58c];
	palette += data_ov056_02175940;
	material->paletteParam = palette;
}

void Object68::func_ov056_02172d7c(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

void Object68::func_ov056_02172e10(void *arg0)
{
	this->modelAnm.setOwner(arg0);
}

void Object68::func_ov056_021736b4()
{
	if (this->_5a0 == 0) {
		return;
	}
	if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
		this->_5a0 = 0;
	}
}

void Object68::func_ov056_021736f4()
{
	if (this->_5a4 == 1) {
		this->_57c -= 0x1000;
		if (this->_57c <= -0x8000) {
			this->_57c = -0x8000;
			this->_5a4 = 2;
		}
		this->_580 = this->_57c;
	} else if (this->_5a4 == 2) {
		this->_57c += 0x1000;
		if (this->_57c >= -0x5000) {
			this->_57c = -0x5000;
			this->_5a4 = 0;
		}
		this->_580 = this->_57c;
	}
}

s32 Object68::func_ov056_0217377c()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_594[i] != 0) {
			return i;
		}
	}
	return -1;
}

s32 Object68::func_ov056_021737ac()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_594[i] == 1) {
			if (this->_5a0 != 0) {
				this->_594[i]++;
				return -1;
			}
			this->_594[i] = 0;
			if (this->func_ov056_0217377c() == -1) {
				this->_5a4 = 1;
			}
			return i;
		}
	}
	return -1;
}

void Object68::func_ov056_02173850()
{
	for (u8 i = 0; i < 3; i++) {
		if (this->_594[i] != 0) {
			this->_594[i]--;
		}
	}
}

bool Object68::loadResources()
{
	Ns3dFileHeader *bmd = (Ns3dFileHeader *)FS::Cache::loadFile(0x514, false);
	if (bmd != NULL) {
		data_ov056_02175940 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(bmd), 0)), 0)->paletteParam;
	}
	FS::Cache::loadFile(0x513, false);
	FS::Cache::loadFile(0x4db, false);
	FS::Cache::loadFile(0x527, false);
	return true;
}

void Object68::func_ov056_02173880(u16 arg0)
{
	if (this->func_ov056_0217377c() == -1) {
		this->_5a2 = 1;
		this->_580 = 0x2000;
		this->_57c = 0x2000;
	}
	for (u8 i = 0; i < 3; i++) {
		if (this->_594[i] == 0) {
			this->_594[i] = arg0;
			this->_59a[i] = this->_58e;
			return;
		}
	}
}

void Object68::func_ov056_02173000(s32 speed)
{
	this->velocity.x = speed;
	if (this->_5aa == 0 && ((StageEntity::random() >> 16) & 0x80) != 0) {
		this->velocity.y = 0x3000;
	}
	if (this->_2cd == 0) {
		this->_590++;
		this->_2cd = 0x10;
	}
	u16 step = this->_588 & 0xbf;
	this->_588++;
	if (step != 0x1f) {
		return;
	}
	if (this->_5a0 != 0) {
		return;
	}
	this->func_ov056_02173880(0x10);
}

bool Object68::func_ov056_02172e18()
{
	if (this->_5ab == 0) {
		this->modelAnm.init(0, 0, 0x1000, 0);
		this->_590 = (StageEntity::random() >> 16) & 3;
		this->_588 = 0;
		this->_5aa = 0;
		this->_5ab++;
	} else if (this->_5ab != -1) {
		this->_5aa++;
		if ((this->_5aa & 0xf) == 0) {
			u8 previous = this->direction;
			this->direction = this->func_ov000_0209acd4(&this->position);
			if (previous != this->direction) {
				this->_5a0 = 1;
			}
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->_590 == 1) {
			this->func_ov056_02173000(0x800);
		} else if (this->_590 == 3) {
			this->func_ov056_02173000(-0x800);
		} else {
			this->func_ov056_02173090();
		}
		this->_590 &= 3;
		if (this->func_ov056_021737ac() != -1) {
			Vec3_32 pos(this->_560);
			Vec3_32 scale(0x1000, 0x1000, 0x1000);
			func_ov010_020e69a4(0, &pos, 0, this->direction, &scale);
		}
		this->_570.z = data_ov056_02175294[this->direction];
		this->func_ov056_021736b4();
		this->modelAnm.update();
	}
	return true;
}

void Object68::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_340 == 2) {
		return;
	}
	s32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result != 2) {
			this->_42(0, 0, -0x300, 1);
			this->func_ov000_0209cfc4((StageEntity *)player);
		}
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	if (player->virt_25(this, 0, 0x4000, 0)) {
		this->direction = this->isInFrontOfTarget(player);
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	}
}

void *Object68::create()
{
	return new Object68();
}

void *Object88::create()
{
	return new Object88();
}

void *Object89::create()
{
	return new Object89();
}

bool (Object68::*data_ov056_02175944)() = &Object68::func_ov056_0217336c;
bool (Object68::*data_ov056_02175954)() = &Object68::func_ov056_021730c0;
bool (Object68::*data_ov056_0217594c)() = &Object68::func_ov056_02172e18;

// 0x02175478
ActorProfile Object68_Profile = { Object68::create, 68, 80, Object68::loadResources };

// 0x02175484
ActorProfile Object88_Profile = { Object88::create, 88, 111, Object68::loadResources };

// 0x02175490
ActorProfile Object89_Profile = { Object89::create, 89, 112, Object68::loadResources };
