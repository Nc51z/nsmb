#include "Object29.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov067_021766c8[];

extern u16 data_ov067_021768a0;
extern u16 data_ov067_02176698[];

extern bool (Object29::*data_ov067_021768a4)();

s32 Object29::onDestroy()
{
	return 1;
}

void Object29::_24()
{
	StageEntity::_24();
	this->minVelocity.y = -0x1000;
	this->velocity.y = 0x1800;
	this->accelV = -0x100;
}

void Object29::pendingDestroy()
{
	this->func_ov000_020988ac(this->_4c8);
}

bool Object29::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4bf);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4be), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object29::func_ov067_0217651c()
{
	if (this->_4bc == NULL) {
		this->func_ov067_02176564(&data_ov067_021768a4);
	}
	(this->**_4bc)();
}

bool Object29::func_ov067_02176564(bool (Object29::**arg0)())
{
	if (this->_4bc != arg0) {
		if (this->_4bc != NULL) {
			this->_4d1 = -1;
			(this->**_4bc)();
		}
		this->_4bc = arg0;
		this->_4d1 = 0;
		(this->**_4bc)();
	}
	return true;
}

bool Object29::onUpdate_0()
{
	this->func_ov067_0217651c();
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

void Object29::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	bool invincible;
	if (player->_79c != 0 || player->_7c1 != 0) {
		invincible = true;
	} else {
		invincible = false;
	}
	if (invincible) {
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
}

void Object29::func_ov067_02175a00()
{
	Ns3dMaterialData *material = this->modelAnm.getMaterialData(0);
	s32 palette = data_ov067_02176698[this->_4cc];
	palette += data_ov067_021768a0;
	material->paletteParam = palette;
}

bool Object29::loadResources()
{
	Ns3dFileHeader *bmd = (Ns3dFileHeader *)FS::Cache::loadFile(0x4bf, false);
	if (bmd != NULL) {
		data_ov067_021768a0 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(bmd), 0)), 0)->paletteParam;
	}
	FS::Cache::loadFile(0x4be, false);
	return true;
}

void Object29::_23()
{
	this->activeCollider.unlink();
	this->func_ov000_0209d694();
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->minVelocity.y = -0x1000;
	this->_42(data_ov067_021766c8[this->direction], 0x1800, -0x100, 0);
}

void Object29::_22()
{
	this->activeCollider.unlink();
	this->minVelocity.y = -0x1000;
	this->_42(data_ov067_021766c8[this->direction], 0x1800, -0x100, 0);
}

void Object29::_21()
{
	this->activeCollider.unlink();
	this->minVelocity.y = -0x1000;
	this->_42(data_ov067_021766c8[this->_3e2], 0x1800, -0x100, 0);
	func_02012398(0x70, &this->position);
}

bool Object29::func_ov067_021764e8()
{
	s32 limit = data_ov000_020cae0c[data_02085a7c];
	limit -= 0x30000;
	if (this->position.y >= limit) {
		this->position.y = limit;
		return true;
	}
	return false;
}

void *Object29::create()
{
	return new Object29();
}

bool (Object29::*data_ov067_021768a4)() = &Object29::func_ov067_02176150;
bool (Object29::*data_ov067_021768ac)() = &Object29::func_ov067_02175cfc;

// 0x02176770
ActorProfile Object29_Profile = { Object29::create, 29, 41, Object29::loadResources };
