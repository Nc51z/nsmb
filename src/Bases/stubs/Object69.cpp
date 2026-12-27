#include "Object69.hpp"

struct NodeCallbackArg {
	u8 *command; // 0x0
	Ns3dDrawable *drawable; // 0x4
	u8 _pad_008[0xac];
	u32 *matrix; // 0xb4
};

extern u16 data_ov054_02171898;
extern u16 data_ov054_0216c1c4[];

extern s16 data_ov000_020c4ed0[];

extern bool (Object69::*data_ov054_0217189c)();

void Object69::_21()
{
	StageEntity::_21();
	this->func_ov054_0215de14();
}

void Object69::_31()
{
	StageEntity::_31();
	this->func_ov054_0215de14();
}

void Object69::_22()
{
	StageEntity::_22();
	this->func_ov054_0215de14();
}

void Object69::_24()
{
	StageEntity::_24();
	this->func_ov054_0215de14();
}

void Object69::_25()
{
	StageEntity::_25();
	this->func_ov054_0215de14();
}

void Object69::_30()
{
	StageEntity::_30();
	this->func_ov054_0215de14();
}

void Object69::_26()
{
	StageEntity::_26();
	this->func_ov054_0215de14();
}

void Object69::onStomped()
{
	this->func_ov054_0215de14();
	this->activeCollider.unlink();
}

void Object69::entityCollision()
{
}

void Object69::func_ov054_0215e1f0()
{
	if (this->_54c == NULL) {
		this->func_ov054_0215e238(&data_ov054_0217189c);
	}
	(this->**_54c)();
}

bool Object69::func_ov054_0215e238(bool (Object69::**arg0)())
{
	if (this->_54c != arg0) {
		if (this->_54c != NULL) {
			this->_5bd = -1;
			(this->**_54c)();
		}
		this->_54c = arg0;
		this->_5bd = 0;
		(this->**_54c)();
	}
	return true;
}

bool Object69::onUpdate_0()
{
	if (this->_594 != 0) {
		this->_594--;
	}
	if (this->_5ba != 0) {
		this->_5ba--;
	}
	if (this->_598 != 0) {
		this->_598--;
	}
	this->func_ov054_0215dd74();
	this->func_ov054_0215e1f0();
	this->func_ov054_0215dc18();
	this->destroyInactive(0);
	return true;
}

bool Object69::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x514);
	void *bca = FS::Cache::getFile(0x513);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x527), 0, 0)) {
		return false;
	}
	return true;
}

void Object69::func_ov054_0215db54()
{
	if (this->_5ae == 0) {
		return;
	}
	if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
		this->_5ae = 0;
	}
}

void Object69::func_ov054_0215dc18()
{
	if (this->_5b2 == 1) {
		this->_57c -= 0x1000;
		if (this->_57c <= -0x8000) {
			this->_57c = -0x8000;
			this->_5b2 = 2;
		}
		this->_590 = this->_57c;
	} else if (this->_5b2 == 2) {
		this->_57c += 0x1000;
		if (this->_57c >= -0x5000) {
			this->_57c = -0x5000;
			this->_5b2 = 0;
		}
		this->_590 = this->_57c;
	}
}

s32 Object69::func_ov054_0215dca0()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_5a2[i] != 0) {
			return i;
		}
	}
	return -1;
}

s32 Object69::func_ov054_0215dcd0()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_5a2[i] == 1) {
			if (this->_5ae != 0) {
				this->_5a2[i]++;
				return -1;
			}
			this->_5a2[i] = 0;
			if (this->func_ov054_0215dca0() == -1) {
				this->_5b2 = 1;
			}
			return i;
		}
	}
	return -1;
}

void Object69::func_ov054_0215dd74()
{
	for (u8 i = 0; i < 3; i++) {
		if (this->_5a2[i] != 0) {
			this->_5a2[i]--;
		}
	}
}

void Object69::func_ov054_0215d44c()
{
	Ns3dMaterialData *material = this->modelAnm.getMaterialData(0);
	s32 palette = data_ov054_0216c1c4[this->_59a];
	palette += data_ov054_02171898;
	material->paletteParam = palette;
}

void Object69::func_ov054_0215d754(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

void Object69::func_ov054_0215d7e8(void *arg0)
{
	this->modelAnm.setOwner(arg0);
}

bool Object69::loadResources()
{
	Ns3dFileHeader *bmd = (Ns3dFileHeader *)FS::Cache::loadFile(0x514, false);
	if (bmd != NULL) {
		data_ov054_02171898 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(bmd), 0)), 0)->paletteParam;
	}
	FS::Cache::loadFile(0x513, false);
	FS::Cache::loadFile(0x527, false);
	return true;
}

void Object69::func_ov054_0215db94()
{
	this->direction = this->func_ov000_0209acd4(&this->position);
	if ((u8)(((u16 *)data_0208b168._0)[1] & 0x20) == 0) {
		return;
	}
	if (data_02085aa4 != 0xfffff) {
		return;
	}
	Actor *player = (Actor *)this->getDistanceToPlayer(0, 0);
	this->direction = 0;
	if (this->position.x >= (player->position.x & 0xfffff)) {
		this->direction = 1;
	}
}

void Object69::func_ov054_0215dda4(u16 arg0)
{
	if (this->func_ov054_0215dca0() == -1) {
		this->_5b0 = 1;
		this->_590 = 0x2000;
		this->_57c = 0x2000;
	}
	for (u8 i = 0; i < 3; i++) {
		if (this->_5a2[i] == 0) {
			this->_5a2[i] = arg0;
			return;
		}
	}
}

void Object69::onMegaGroundPound()
{
	this->activeCollider.unlink();
	this->_42(0, 0x2000, -0x300, 0);
	this->func_ov054_0215de14();
}

void *Object69::create()
{
	return new Object69();
}

bool (Object69::*data_ov054_0217189c)() = &Object69::func_ov054_0215d7f0;

// 0x0216e16c
ActorProfile Object69_Profile = { Object69::create, 69, 81, Object69::loadResources };
