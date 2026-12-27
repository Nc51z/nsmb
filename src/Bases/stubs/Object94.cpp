#include "Object94.hpp"
#include "../Player/PlayerBase.hpp"

void Object94::pendingDestroy()
{
}

bool Object94::loadResources()
{
	func_0200b83c(0x11);
	return true;
}

void Object94::_13()
{
	StageEntity::_13();
	this->_438 &= ~0x2700000;
	this->_444 &= ~0x300000;
	this->_450 &= ~0x2700000;
	this->collisionMgr._25e = -1;
}

void Object94::_12()
{
	StageEntity::_12();
	this->_438 |= 0x2700000;
	this->_444 |= 0x300000;
	this->_450 |= 0x2700000;
	this->collisionMgr._25e = this->linked_player;
	this->_2c6 |= 1;
	if (this->_470 != 0) {
		this->rotation.x = -0x8000;
	} else {
		this->rotation.x = 0;
	}
}

void Object94::_16()
{
	StageEntity::_16();
	this->_466 = 0;
}

void Object94::_15()
{
	StageEntity::_15();
	if (this->_468 > 0x60) {
		this->_466 = this->_468;
	}
	this->_471 = 1;
}

s32 Object94::onDestroy()
{
	for (s32 i = 0; i < func_020202a0(); i++) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(i);
		if (player != NULL && player->linkedActor == this) {
			player->func_ov011_0212bde0(this);
		}
	}
	return 1;
}

void *Object94::create()
{
	return new Object94();
}

void *Object95::create()
{
	return new Object94();
}

// 0x021261b4
ActorProfile Object94_Profile = { Object94::create, 94, 163, Object94::loadResources };

// 0x021261c0
ActorProfile Object95_Profile = { Object95::create, 95, 164, NULL /* TODO: 0x020df358 */ };
