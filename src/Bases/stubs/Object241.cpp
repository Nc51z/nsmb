#include "Object241.hpp"

#include "../Player/PlayerBase.hpp"

extern "C" bool func_ov010_020cee6c(void *);
extern "C" bool func_ov010_020ceec8(void *);
extern "C" bool func_ov010_020cefd0(void *);
extern "C" void func_ov010_020cf210();
extern "C" void func_ov010_020cf384();
extern u8 data_ov010_02121628[];
extern Object241::StateFunc data_ov010_02124598;
extern Object241::StateFunc data_ov010_021245a0;

s32 Object241::onUpdate()
{
	this->func_ov010_020d56e0(this->_4e2);
	if (this->_4e4 != 0) {
		this->collider.updatePosition();
	}
	this->_405[0] = -1;
	this->_405[1] = -1;
	this->_407[0] = -1;
	this->_407[1] = -1;
	this->_3e0 = 0;
	this->_3e1 = 0;
	this->_3ca = 0;
	return 1;
}

s32 Object241::onCreate()
{
	u32 type;
	u32 settings = this->settings;
	type = (settings >> 4) & 3;
	this->_4eb = type;
	this->_3d3 = (settings >> 24) & 3;
	this->position.x += 0x8000;
	this->position.y -= 0x10000;
	this->collisionMgr.func_ov000_020ab010(this, NULL, data_ov010_02121628, NULL, 0);
	u8 playerID = (settings >> 16) & 3;
	s8 linkedPlayer = playerID;
	this->linked_player = linkedPlayer;
	this->collisionMgr._25e = linkedPlayer;
	bool isMini = false;
	if (playerID != 3) {
		bool result = ((PlayerBase *)Game::getPlayer(playerID))->powerup == 3;
		if (result) {
			isMini = true;
		}
	}
	u16 kind = 0;
	if (isMini) {
		kind = 2;
	}
	if ((StageEntity::random() & 0x80000000) != 0) {
		kind++;
	}
	this->_4e0 = kind;
	this->_4e2 = 4;
	this->_4e4 = 0;
	this->_3dd = 1;
	if (((settings >> 12) & 0xf) == 0) {
		this->scale.set(0x1000);
		if (this->_4eb != 3) {
			this->_4a4.x = this->scale.x;
			this->_4a4.y = this->scale.y;
			this->_4a4.z = this->scale.z;
			this->_488._10 = (void *)func_ov010_020cf384;
			this->_488._14 = (void *)func_ov010_020cf210;
			this->_488._18 = NULL;
			this->_488.left = -0x8000;
			this->_488.top = 0x10000;
			this->_488.right = 0x8000;
			this->_488.bottom = 0;
			this->collider.init(this, (Collider **)&this->_488, 0, 0, (u32)&this->_4a4);
			this->collider._6b = 1;
			this->collider.link();
			this->velocity.y = 0x1000;
			this->_4e4 = 1;
		}
	}
	func_ov010_020cee6c(this);
	this->func_ov010_020d5750(data_ov010_02124598, this->_4e2);
	u32 effect = type | ((u8)((settings >> 20) & 0xf) << 8);
	func_ov010_020e653c(0x16, &this->position, 0, 0, linkedPlayer, effect);
	return 1;
}

bool Object241::func_ov010_020d561c(u8 index)
{
	if (this->steps[index] == 0) {
		this->_4dc = 4;
		this->steps[index]++;
		this->_412 = 1;
	} else if (this->steps[index] != -1) {
		this->collisionMgr.func_ov000_020aa990(0);
		if (this->_4dc != 0) {
			this->_4dc--;
			this->func_ov010_020d56b0();
		} else {
			Base::destroy();
		}
	}
	return true;
}

void Object241::func_ov010_020d56e0(u8 index)
{
	if (this->states[index] == NULL) {
		this->func_ov010_020d5750(data_ov010_021245a0, index);
	}
	(this->*this->states[index])(index);
}

bool Object241::func_ov010_020d5750(StateFunc state, u8 index)
{
	if (this->states[index] != state) {
		if (this->states[index] != NULL) {
			this->steps[index] = -1;
			(this->*this->states[index])(index);
		}
		this->states[index] = state;
		this->steps[index] = 0;
		(this->*this->states[index])(index);
	}
	return true;
}

void Object241::pendingDestroy()
{
}

s32 Object241::onRender()
{
	return 1;
}

void Object241::_21()
{
}

void Object241::func_ov010_020d56b0()
{
	if (this->_3d3 == 2) {
		func_ov010_020ceec8(this);
	} else {
		func_ov010_020cefd0(this);
	}
}

s32 Object241::onDestroy()
{
	if (this->_4e4 != 0) {
		this->collider.unlink();
	}
	return 1;
}

void *Object241::create()
{
	return new Object241();
}

// 0x021245a8
ActorProfile Object241_Profile = { Object241::create, 241, 277, NULL };
