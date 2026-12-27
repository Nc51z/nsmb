#include "Object54.hpp"
#include "../Player/PlayerBase.hpp"

extern s16 data_ov000_020c4ecc[];
extern bool (Object54::*data_ov068_02179138)(s32);

extern s16 data_ov068_02178f78[];

void Object54::pendingDestroy()
{
}

bool Object54::loadResources()
{
	FS::Cache::loadFile(0x590, false);
	FS::Cache::loadFile(0x591, false);
	FS::Cache::loadFile(0x58f, false);
	return true;
}

void Object54::_13()
{
	StageEntity::_13();
	this->_558 &= ~0x2700000;
	this->_564 &= ~0x300000;
	this->_570 &= ~0x2700000;
	this->collisionMgr._25e = -1;
}

void Object54::_12()
{
	StageEntity::_12();
	this->_558 |= 0x2700000;
	this->_564 |= 0x300000;
	this->_570 |= 0x2700000;
	this->collisionMgr._25e = this->linked_player;
	this->_2c6 |= 1;
	if (this->_580 != 0) {
		this->rotation.x = -0x8000;
	} else {
		this->rotation.x = 0;
	}
}

void Object54::_16()
{
	StageEntity::_16();
	this->_57c = 0;
}

void Object54::_15()
{
	StageEntity::_15();
	if (this->_57e > 0x60) {
		this->_57c = this->_57e;
	}
	this->_581 = 2;
}

bool Object54::onUpdate_9()
{
	StageEntity::onUpdate_9();
	if (this->minVelocity.x == 0 && (this->collisionMgr._rawr & 0x1f40) != 0) {
		this->velocity.x = data_ov068_02178f78[this->direction];
		this->minVelocity.x = this->velocity.x;
	}
	return true;
}

s32 Object54::onDestroy()
{
	for (s32 i = 0; i < func_020202a0(); i++) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(i);
		if (player != NULL && player->linkedActor == this) {
			player->func_ov011_0212bde0(this);
		}
	}
	return 1;
}

void Object54::_42(u32 arg0, u32 arg1, u32 arg2, u8 arg3)
{
	StageEntity::_42(arg0, arg1, arg2, arg3);
	this->_581 = 2;
}

void Object54::_11()
{
	if (this->_340 == 7 || this->_340 == 9) {
		this->rotation.y += data_ov000_020c4ecc[this->direction];
	}
}

void Object54::_19()
{
	StageEntity::_19();
	this->_558 &= ~0x2700000;
	this->_564 &= ~0x300000;
	this->_570 &= ~0x2700000;
	this->collisionMgr.func_ov000_020ab010(this, &this->_564, &this->_558, &this->_570, 0);
	this->collisionMgr._25e = -1;
	this->_3df = 0;
	this->func_ov068_021774b8(data_ov068_02179138, 1);
}

bool Object54::func_ov068_021774b8(bool (Object54::*arg0)(s32), s32 arg1)
{
	if (this->_52c != arg0 || arg1 != 0) {
		if (this->_52c != NULL) {
			this->_582 = -1;
			(this->*_52c)(arg1);
		}
		this->_534 = this->_52c;
		this->_52c = arg0;
		this->_582 = 0;
		(this->*_52c)(arg1);
	}
	return true;
}

bool Object54::func_ov068_02177454(s32 arg0)
{
	if (this->_580 != 0) {
		u16 angle = (u16)this->rotation.x + 0x800;
		if (angle > 0x8000) {
			angle = 0x8000;
		}
		this->rotation.x = angle;
	}
	return (this->*_52c)(arg0);
}

bool Object54::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x590);
	void *bca = FS::Cache::getFile(0x58f);
	if (!this->_3f4.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (this->_49c.create(FS::Cache::getFile(0x591), 0, 0)) {
		return true;
	}
	return false;
}

void *Object54::create()
{
	return new Object54();
}

// 0x02179180
ActorProfile Object54_Profile = { Object54::create, 54, 68, Object54::loadResources };
