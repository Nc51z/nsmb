#include "Object94.hpp"
#include "../Player/PlayerBase.hpp"

extern u8 data_ov000_020c1fa8[];
extern bool (Object94::*data_ov010_02126144)();
extern u16 data_ov010_02121738[];

extern "C" void func_0200b510(void *, void *, u32, u32, s32, u32);
extern u8 data_ov011_0212f018[];
extern s16 data_ov010_02121768[];
extern s16 data_ov010_02121740[];
extern bool (Object94::*data_ov010_0212615c)();

extern "C" void func_0200b44c(void *);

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

void Object94::onStomped()
{
	Vec3_32 pos(this->position.x, this->position.y + 0x10000, 0);
	this->func_ov000_0209e49c(&pos, 6, this->linked_player, 0x30000200, 1, 0);
	this->destroy(true);
}

void Object94::func_ov010_020de06c()
{
	this->activeCollider._26 |= 0x10;
}

void Object94::func_ov010_020de1c8()
{
	if (this->_46e == 0) {
		return;
	}
	this->_460 = 0x708;
	this->_462 = 4;
	this->_464 = 0;
}

void Object94::_11()
{
	if (this->_340 == 7 || this->_340 == 9) {
		func_0200b44c(this->_3f4);
	}
}

void Object94::func_ov010_020de080(u8 arg0, u32 arg1)
{
	this->linked_player = 0;
	this->activeSize.x = 0x90;
	this->activeSize.y = 0xa0;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	if (arg1 >= 3) {
		arg1 = 2;
	}
	this->velocity.x = data_ov010_02121768[arg0 + arg1 * 2];
	this->velocity.y = data_ov010_02121740[arg1];
	this->direction = arg0;
	Object94::_18();
	this->activeCollider._26 &= ~0x10;
	this->_2c6 = 0x8000;
	this->_340 = 9;
}

void Object94::_42(u32 arg0, u32 arg1, u32 arg2, u8 arg3)
{
	StageEntity::_42(arg0, arg1, arg2, arg3);
	func_0200b510(this->_3f4, data_ov011_0212f018, 1, 1, 0x1000, 3);
	this->_471 = true;
}

void Object94::_19()
{
	StageEntity::_19();
	this->_438 &= ~0x2700000;
	this->_444 &= ~0x300000;
	this->_450 &= ~0x2700000;
	this->collisionMgr.func_ov000_020ab010(this, &this->_444, &this->_438, &this->_450, 0);
	this->collisionMgr._25e = -1;
	this->_473 = 0;
	this->func_ov010_020e0558(data_ov010_0212615c);
}

bool Object94::func_ov010_020e04d0()
{
	if (this->_470 != 0) {
		u16 angle = this->rotation.x;
		if (this->direction != 0) {
			angle -= 0x800;
			if (angle < 0x8000) {
				angle = 0x8000;
			}
		} else {
			angle += 0x800;
			if (angle > 0x8000) {
				angle = 0x8000;
			}
		}
		this->rotation.x = angle;
	}
	return (this->*_40c)();
}

bool Object94::func_ov010_020e0558(bool (Object94::*arg0)())
{
	if (this->_40c != arg0) {
		if (this->_40c != NULL) {
			this->_473 = -1;
			(this->*_40c)();
		}
		this->_414 = this->_40c;
		this->_40c = arg0;
		this->_473 = 0;
		(this->*_40c)();
	}
	return true;
}

void Object94::func_ov010_020de11c()
{
	if (this->_46e == 0) {
		return;
	}
	if (this->_460 == 0) {
		return;
	}
	if (this->_460 != 0) {
		this->_460--;
	}
	if (this->_460 >= 0x78) {
		return;
	}
	if (this->_460 == 0) {
		Base::destroy();
		return;
	}
	if (this->_462 != 0) {
		this->_462--;
		return;
	}
	this->_462 = 4;
	this->_464 ^= 1;
	if (this->_464 == 0) {
		this->visible = true;
	} else {
		this->visible = false;
	}
}

bool Object94::func_ov010_020de770(PlayerBase *player)
{
	if (!player->virt_25(this, 0, 0x4000, 0)) {
		return false;
	}
	this->func_ov010_020de5ec(player);
	return true;
}

bool Object94::onUpdate_0()
{
	this->func_ov010_020e04d0();
	if (this->checkSquished()) {
		this->func_ov000_0209ab90(1, 0, 0x18000, 0);
		this->_35();
		return true;
	}
	if (this->_471 == 2) {
		this->func_ov000_0209c820(-0x240);
	} else if ((u8)(this->_471 + 0xfd) <= 1) {
		if (this->checkLavaCollision(&this->position)) {
			this->_35();
			return true;
		}
	} else {
		this->func_ov000_0209c820(-0x300);
	}
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

bool Object94::onUpdate_5()
{
	if (this->func_ov010_020dfb94()) {
		this->direction = ((PlayerBase *)Game::getPlayer(this->linked_player))->direction;
		if (this->func_ov000_0209ff98()) {
			this->activeCollider.unlink();
			func_02012398(0x70, &this->position);
			this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
			this->_42(0, 0x3000, -0x300, 0);
			return true;
		}
		this->_16();
		this->_340 = 0;
		this->func_ov010_020e0558(data_ov010_02126144);
		return true;
	}
	return StageEntity::onUpdate_5();
}

void Object94::_18()
{
	StageEntity::_18();
	this->_438 |= 0x2700000;
	this->_444 |= 0x300000;
	this->_450 |= 0x2700000;
	this->collisionMgr.func_ov000_020ab010(this, data_ov000_020c1fa8, &this->_438, &this->_450, 0);
	this->collisionMgr._25e = this->linked_player;
	func_0200b510(this->_3f4, data_ov011_0212f018, 1, 1, 0x2000, 3);
	this->_2c6 |= 1;
	if (this->_470 != 0) {
		this->rotation.x = -0x8000;
	} else {
		this->rotation.x = 0;
	}
}

bool Object94::func_ov010_020dfb94()
{
	if (this->object_id == 0x5e && (this->settings & 0x10) != 0) {
		return false;
	}
	if (this->_466 != 0) {
		this->_466--;
		return false;
	}
	this->_468--;
	if (this->_468 < 0x60) {
		this->_2c6 |= 1;
		if (this->_470 != 0) {
			this->rotation.x = data_ov010_02121738[(this->_468 & 2) >> 1] + 0x8000;
		} else {
			this->rotation.x = data_ov010_02121738[(this->_468 & 2) >> 1];
		}
		if (this->_468 == 0) {
			return true;
		}
	}
	return false;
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
