#include "Object54.hpp"
#include "../Player/PlayerBase.hpp"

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

void *Object54::create()
{
	return new Object54();
}

// 0x02179180
ActorProfile Object54_Profile = { Object54::create, 54, 68, Object54::loadResources };
