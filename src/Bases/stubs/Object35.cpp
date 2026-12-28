#include "Object35.hpp"
#include "../Player/PlayerBase.hpp"

extern s16 data_ov042_021519e0[];
extern bool (Object35::*data_ov042_02152430)(s32);
extern bool (Object35::*data_ov042_02152450)(s32);

extern AcConfig data_ov042_02151a30;
extern bool (Object35::*data_ov042_021523b8)(s32);
extern bool (Object35::*data_ov042_02152428)(s32);
extern bool (Object35::*data_ov042_02152400)(s32);

extern bool (Object35::*data_ov042_021523d0)(s32);
extern bool (Object35::*data_ov042_02152358)(s32);
extern bool (Object35::*data_ov042_02152458)(s32);
extern bool (Object35::*data_ov042_021523e0)(s32);
extern s16 data_ov042_021519e4[];

s32 Object35::onDestroy()
{
	return 1;
}

void Object35::pendingDestroy()
{
}

bool Object35::loadResources()
{
	FS::Cache::loadFile(0xc70904d1, false);
	FS::Cache::loadFile(0xc70804d0, false);
	return true;
}

bool Object35::func_ov042_0214ded8()
{
	this->_4b2--;
	if (this->_4b2 == 0) {
		return true;
	}
	return false;
}

bool Object35::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0xc70904d1);
	void *bca = FS::Cache::getFile(0xc70804d0);
	if (!this->_3f4.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

void Object35::func_ov042_0214bdf8()
{
	if (this->_340 != 0) {
		if (this->_340 == 7) {
			this->_13();
		} else if (this->_340 == 5) {
			this->_16();
		}
		this->_340 = 0;
	}
	this->func_ov042_0214e150(data_ov042_021523d0, 0);
}

void Object35::_30()
{
	this->direction = this->_3ee;
	this->_4b4 = this->linked_player;
	this->_4b6 = 0;
	this->func_ov042_0214e150(data_ov042_02152358, 0);
}

void Object35::_23()
{
	this->_4b4 = this->linked_player;
	this->direction = this->_3ee;
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->velocity.x = data_ov000_020c4ec4[this->direction] << 11;
	this->velocity.y = 0x1800;
	this->minVelocity.x = 0;
	this->func_ov042_0214e150(data_ov042_02152458, 0);
}

void Object35::_11()
{
	this->_3f4.update();
}

void Object35::_42(u32 arg0, u32 arg1, u32 arg2, u8 arg3)
{
	this->activeCollider.unlink();
	StageEntity::_42(arg0, arg1, arg2, arg3);
}

void Object35::func_ov042_0214d8c8()
{
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->velocity.x = data_ov042_021519e4[this->direction];
	this->velocity.y = 0x2000;
	this->velocity.z = 0;
}

bool Object35::onUpdate_7()
{
	if (this->func_ov042_0214ded8()) {
		this->_4b4 = this->linked_player;
		this->_13();
		this->_340 = 0;
		this->func_ov042_0214e150(data_ov042_021523e0, 0);
		return true;
	}
	return StageEntity::onUpdate_7();
}

void Object35::_13()
{
	StageEntity::_13();
	this->_4b4 = this->linked_player;
}

void Object35::_12()
{
	StageEntity::_12();
	this->activeCollider._25 = 0;
	this->activeCollider._2c = Object35::func_ov042_0214c118;
}

void Object35::_16()
{
	StageEntity::_16();
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->_3f4.init(2, 0, 0x800, 0);
}

void Object35::_15()
{
	this->_3f4.init(0, 0, 0x800, 0);
	this->activeCollider._26 |= 0x100;
	this->activeCollider._25 = 0xa;
	this->activeCollider._2c = StageEntity::damageEntityCallback;
}

bool Object35::func_ov042_0214e114(s32 arg0)
{
	return (this->*_49c)(arg0);
}

bool Object35::func_ov042_0214e150(bool (Object35::*arg0)(s32), s32 arg1)
{
	if (this->_49c != arg0) {
		if (this->_49c != NULL) {
			this->_4b6 = -1;
			(this->*_49c)(arg1);
		}
		this->_4a4 = this->_49c;
		this->_49c = arg0;
		this->_4b6 = 0;
		(this->*_49c)(arg1);
	}
	return true;
}

Actor *Object35::func_ov042_0214bdc4(Vec3_32 *position, u32 arg1)
{
	u32 settings;
	if (arg1 == 0) {
		settings = 0x80000000;
	} else {
		settings = 0x20000000;
	}
	return Actor::spawnActor(0x23, settings, position, NULL, NULL, NULL);
}

bool Object35::onUpdate_0()
{
	this->func_ov042_0214e114(0);
	if (this->checkSquished()) {
		this->func_ov042_0214e150(data_ov042_021523b8, 0);
	}
	if (!this->isState(data_ov042_02152428)) {
		this->destroyInactive(0);
	}
	return true;
}

bool Object35::func_ov042_0214d344(s32)
{
	if (this->_4b6 == 0) {
		this->_3f4.init(2, 0, 0x800, 0);
		this->_4b6++;
	} else if (this->_4b6 == -1) {
		this->activeCollider.init(this, data_ov042_02151a30, 0);
		this->activeCollider.link();
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	} else {
		if (this->_4b7 == 0) {
			this->_4b4 = 0;
			this->func_ov042_0214e150(data_ov042_02152400, 0);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

bool Object35::onUpdate_5()
{
	if (this->func_ov042_0214ded8()) {
		this->direction = ((PlayerBase *)Game::getPlayer(this->linked_player))->direction;
		if (this->func_ov000_0209ff98()) {
			this->activeCollider.unlink();
			func_02012398(0x70, &this->position);
			this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
			this->_42(0, 0x3000, -0x300, 0);
			return true;
		}
		this->_4b4 = this->linked_player;
		this->_16();
		this->_340 = 0;
		this->func_ov042_0214e150(data_ov042_02152430, 0);
		return true;
	}
	return StageEntity::onUpdate_5();
}

bool Object35::func_ov042_0214e018(s32)
{
	if (this->_4b6 == 0) {
		this->_3f4.init(1, 0, 0x800, 0);
		this->velocity.x = data_ov042_021519e0[this->direction];
		this->_4b6++;
	} else if (this->_4b6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->func_ov042_0214e150(data_ov042_02152450, 0);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

void *Object35::create()
{
	return new Object35();
}

// 0x02152460
ActorProfile Object35_Profile = { Object35::create, 35, 48, Object35::loadResources };
