#include "Object28.hpp"
#include "../Coin.hpp"

extern bool (Object28::*data_ov025_02141e5c)();

extern s32 data_ov025_02141440[];

extern u16 data_ov025_021413f8[];

extern u16 data_ov025_02141e30;

extern bool (Object28::*data_ov025_02141e54)();

extern short data_ov025_021413f4;
extern short data_ov025_021413fc;
extern s32 data_ov025_02141464[];

extern s32 data_02088b94[];

s32 Object28::onDestroy()
{
	return 1;
}

void Object28::pendingDestroy()
{
}

void Object28::onStomped()
{
	this->activeCollider.unlink();
}

void Object28::func_ov025_0213e670()
{
	if (this->_d4b != 1) {
		if (this->_d3e != 0) {
			this->modelAnm.frameController.speed = 0x2000;
		} else {
			this->modelAnm.frameController.speed = 0x800;
		}
	}
}

bool Object28::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5bc);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5bb), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object28::func_ov025_0213e604(u32, u32)
{
	if (data_02088b94[2] > 0) {
		this->_d40 = 1;
		this->_d28 = 0;
	}
}

void Object28::_24()
{
	this->modelAnm.frameController.speed = 0x800;
	this->func_ov025_0213ebc4();
	StageEntity::_24();
	if (this->_d14 == 2) {
		this->minVelocity.y = -0x4000;
		this->velocity.y = 0x3000;
		this->accelV = -0x300;
	} else {
		this->minVelocity.y = -0x1000;
		this->velocity.y = 0x1800;
		this->accelV = -0x100;
	}
}

bool Object28::func_ov025_0213e62c()
{
	if (this->_d38 != 0 && this->rotateToTarget(&data_ov025_021413f4, &data_ov025_021413fc)) {
		this->_d38 = 0;
	}
	return false;
}

bool Object28::func_ov025_0213ec24()
{
	if (this->position.y >= (data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[this->_d18])) {
		this->position.y = data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[this->_d18];
		return true;
	}
	return false;
}

void Object28::func_ov025_0213ec68()
{
	if (this->_4d0 == NULL) {
		this->func_ov025_0213ecb0(&data_ov025_02141e54);
	}
	(this->**_4d0)();
}

bool Object28::func_ov025_0213ecb0(bool (Object28::**arg0)())
{
	if (this->_4d0 != arg0) {
		if (this->_4d0 != NULL) {
			this->_d49 = -1;
			(this->**_4d0)();
		}
		this->_4d0 = arg0;
		this->_d49 = 0;
		(this->**_4d0)();
	}
	return true;
}

bool Object28::loadResources()
{
	void *bmd = FS::Cache::loadFile(0x5bc, false);
	if (bmd != NULL) {
		Ns3dMaterialData *material = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList((Ns3dFileHeader *)bmd), 0)), 0);
		data_ov025_02141e30 = material->paletteParam;
	}
	FS::Cache::loadFile(0x5bb, false);
	return true;
}

void Object28::func_ov025_0213cff0()
{
	Ns3dMaterialData *material = this->modelAnm.getMaterialData(0);
	s32 palette = data_ov025_021413f8[this->_d3c];
	palette += data_ov025_02141e30;
	material->paletteParam = palette;
}

void Object28::func_ov025_0213d280()
{
	for (s32 i = 0; i < 5; i++) {
		if (this->_4bc[i] != 0) {
			Base *actor = ProcessManager::getObjectByID(this->_4bc[i]);
			if (actor != NULL) {
				actor->destroy();
			}
		}
	}
}

bool Object28::onUpdate_defeated()
{
	this->func_ov025_0213ebc4();
	if (this->_d14 == 2 && this->position.y <= data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[this->_d18] && this->_d4e == 0) {
		this->minVelocity.y = -0x1000;
		this->velocity.y = 0x1800;
		this->accelV = -0x100;
		this->_d4e = 1;
	}
	StageEntity::onUpdate_defeated();
	return true;
}

void Object28::_21()
{
	if (this->_d14 == 2) {
		StageEntity::_21();
		return;
	}
	this->activeCollider.unlink();
	this->minVelocity.y = -0x1000;
	this->_42(data_ov025_02141440[this->_3e2], 0x1800, -0x100, 0);
	func_02012398(0x70, &this->position);
}

bool Object28::onUpdate_0()
{
	this->func_ov025_0213ec68();
	if (this->_d14 == 0 || (u32)(this->_d14 - 4) <= 2) {
		if (this->_d40 != 0) {
			this->rotation.z += 0x555;
			this->_d28 += 0x555;
			if ((u32)this->_d28 >= 0x10000) {
				this->rotation.z = 0;
				this->_d28 = 0;
				this->_d40 = 0;
			}
		}
	}
	this->func_ov025_0213d2c4();
	if (this->destroyInactive(0) && (u32)(this->_d14 - 4) <= 1) {
		this->func_ov025_0213d280();
	}
	this->_d3e = 0;
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

bool Object28::func_ov025_0213db80()
{
	if (this->_d49 == 0) {
		this->_d49++;
		this->rotation.y = 0;
		this->_d38 = 0;
	} else if (this->_d49 != -1) {
		s32 distanceX;
		s32 distanceY;
		this->getDistanceToPlayer((s32)&distanceX, (s32)&distanceY);
		if ((distanceX < 0 ? -distanceX : distanceX) <= 0x58 && (distanceY < 0 ? -distanceY : distanceY) <= 0x60) {
			if (distanceX < 0) {
				this->direction = 0;
			} else {
				this->direction = 1;
			}
			this->func_ov025_0213ecb0(&data_ov025_02141e5c);
		}
		this->modelAnm.update();
	}
	return true;
}

void Object28::_23()
{
	this->activeCollider.unlink();
	this->modelAnm.setSpeed(0x800);
	this->func_ov025_0213ebc4();
	if (this->_d14 == 2) {
		this->func_ov000_0209d694();
		this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
		func_02012398(0x70, &this->position);
		this->minVelocity.y = -0x4000;
		this->_42(data_ov025_02141440[this->direction], 0x3000, -0x300, 0);
	} else {
		this->func_ov000_0209d694();
		this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
		func_02012398(0x70, &this->position);
		this->minVelocity.y = -0x1000;
		this->_42(data_ov025_02141440[this->direction], 0x1800, -0x100, 0);
	}
}

void Object28::_22()
{
	this->activeCollider.unlink();
	this->modelAnm.setSpeed(0x800);
	this->func_ov025_0213ebc4();
	if (this->_d14 == 2) {
		this->minVelocity.y = -0x4000;
		this->_42(data_ov025_02141440[this->direction], 0x3000, -0x300, 0);
	} else {
		this->minVelocity.y = -0x1000;
		this->_42(data_ov025_02141440[this->direction], 0x1800, -0x100, 0);
	}
}

void *Object28::create()
{
	return new Object28();
}

void *Object30::create()
{
	return new Object30();
}

bool (Object28::*data_ov025_02141e54)() = &Object28::func_ov025_0213e398;
bool (Object28::*data_ov025_02141e44)() = &Object28::func_ov025_0213df5c;
bool (Object28::*data_ov025_02141e4c)() = &Object28::func_ov025_0213ddf0;
bool (Object28::*data_ov025_02141e34)() = &Object28::func_ov025_0213dc38;
bool (Object28::*data_ov025_02141e3c)() = &Object28::func_ov025_0213db80;
bool (Object28::*data_ov025_02141e5c)() = &Object28::func_ov025_0213d98c;

// 0x02141800
ActorProfile Object28_Profile = { Object28::create, 28, 40, Object28::loadResources };

// 0x0214180c
ActorProfile Object30_Profile = { Object30::create, 30, 42, Object28::loadResources };
