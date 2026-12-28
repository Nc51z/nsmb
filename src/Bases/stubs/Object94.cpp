#include "Object94.hpp"
#include "../Player/PlayerBase.hpp"

extern bool (Object94::*data_ov010_021260f4)();
extern bool (Object94::*data_ov010_02126054)();
extern bool (Object94::*data_ov010_021260e4)();
extern bool (Object94::*data_ov010_0212607c)();
extern bool (Object94::*data_ov010_021260d4)();
extern bool (Object94::*data_ov010_021260cc)();
extern bool (Object94::*data_ov010_021260c4)();
extern bool (Object94::*data_ov010_021260bc)();
extern bool (Object94::*data_ov010_021260a4)();
extern bool (Object94::*data_ov010_021260ac)();
extern bool (Object94::*data_ov010_0212611c)();
extern bool (Object94::*data_ov010_0212617c)();
extern bool (Object94::*data_ov010_02126094)();
extern bool (Object94::*data_ov010_02126064)();
extern bool (Object94::*data_ov010_021260ec)();
extern bool (Object94::*data_ov010_0212605c)();

extern const AcConfig data_ov010_02121784;
extern s32 data_ov010_02121750[];
extern s32 data_ov010_0212175c[];
extern s32 data_ov010_02121774[];
extern bool (Object94::*data_ov010_0212606c)();
extern bool (Object94::*data_ov010_02126074)();
extern bool (Object94::*data_ov010_021260b4)();
extern bool (Object94::*data_ov010_0212619c)();
extern bool (Object94::*data_ov010_0212613c)();
extern bool (Object94::*data_ov010_02126134)();
extern bool (Object94::*data_ov010_021260fc)();
extern bool (Object94::*data_ov010_02126124)();
extern bool (Object94::*data_ov010_0212612c)();
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}
static inline void copyConfig(AcConfig &to, const AcConfig &from)
{
	to.rect.x = from.rect.x;
	to.rect.y = from.rect.y;
	to.rect.halfWidth = from.rect.halfWidth;
	to.rect.halfHeight = from.rect.halfHeight;
	to.group = from.group;
	to.attack = from.attack;
	to.detectGroups = from.detectGroups;
	to.detectAttacks = from.detectAttacks;
	to.options = from.options;
	to.callback = from.callback;
}

extern u8 data_ov010_02121730[];
extern "C" void func_0200b3f4(void *, s32, s32, u8, u8, u32, Vec2_32 *, u16, s16 *, u32);
extern bool (Object94::*data_ov010_02126104)();

extern s16 data_ov000_020c1f3c[];
extern "C" void func_ov000_020bffdc(s32, u8);
extern bool (Object94::*data_ov010_021261ac)();

extern s16 data_ov010_02121734[];
extern s32 data_ov010_02121748[];
extern bool (Object94::*data_ov010_0212609c)();
extern bool (Object94::*data_ov010_02126114)();
extern bool (Object94::*data_ov010_0212610c)();
extern bool (Object94::*data_ov010_02126084)();
extern bool (Object94::*data_ov010_0212608c)();
extern bool (Object94::*data_ov010_0212614c)();
extern bool (Object94::*data_ov010_02126154)();
extern bool (Object94::*data_ov010_0212616c)();
extern bool (Object94::*data_ov010_02126164)();
extern bool (Object94::*data_ov010_021261a4)();
extern bool (Object94::*data_ov010_02126174)();

extern u8 data_ov000_020c1fa8[];
extern bool (Object94::*data_ov010_02126144)();
extern u16 data_ov010_02121738[];

extern "C" void func_0200b510(void *, void *, u32, u32, s32, u32);
extern u8 data_ov011_0212f018[];
extern s16 data_ov010_02121768[];
extern s16 data_ov010_02121740[];
extern bool (Object94::*data_ov010_0212615c)();

extern "C" BOOL func_0200b44c(void *);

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
	this->_438[0] &= ~0x2700000;
	this->_444[0] &= ~0x300000;
	this->_450[0] &= ~0x2700000;
	this->collisionMgr._25e = -1;
}

void Object94::_12()
{
	StageEntity::_12();
	this->_438[0] |= 0x2700000;
	this->_444[0] |= 0x300000;
	this->_450[0] |= 0x2700000;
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
	this->_438[0] &= ~0x2700000;
	this->_444[0] &= ~0x300000;
	this->_450[0] &= ~0x2700000;
	this->collisionMgr.func_ov000_020ab010(this, &this->_444[0], &this->_438[0], &this->_450[0], 0);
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
	this->_438[0] |= 0x2700000;
	this->_444[0] |= 0x300000;
	this->_450[0] |= 0x2700000;
	this->collisionMgr.func_ov000_020ab010(this, data_ov000_020c1fa8, &this->_438[0], &this->_450[0], 0);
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

void Object94::_21()
{
	func_02012398(0x70, &this->position);
	if (this->_340 != 0) {
		if (this->_340 == 9) {
			this->_19();
		} else if (this->_340 == 7) {
			this->_13();
		} else if (this->_340 == 5) {
			this->_16();
		}
		this->_340 = 0;
	}
	this->_470 = 1;
	this->direction = this->_3e2;
	this->velocity.set(data_ov000_020c4ed4[this->direction] >> 1, 0x3800, 0);
	this->_473 = 0;
	this->func_ov010_020e0558(data_ov010_0212609c);
}

void Object94::entityCollision()
{
	s32 side = this->activeCollider._4c;
	if (this->isState(data_ov010_02126114)) {
		if ((this->direction == 1 && side > 0) || (this->direction == 0 && side < 0)) {
			this->func_ov010_020e0558(data_ov010_0212610c);
		}
	} else if (this->isState(data_ov010_02126084)) {
		if ((this->direction == 1 && side > 0) || (this->direction == 0 && side < 0)) {
			this->func_ov010_020e0558(data_ov010_0212608c);
		}
	}
}

bool Object94::func_ov010_020df548()
{
	if (this->_473 == 0) {
		func_0200b510(this->_3f4, data_ov011_0212f018, 6, 2, 0x1000, 0);
		this->_46c = 0;
		this->velocity.x = 0;
		this->minVelocity.set(0, -0x4000, 0);
		this->_473++;
	} else if (this->_473 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->_46d = 1;
			this->velocity.y = 0;
		} else {
			this->_46d = 0;
		}
		if (func_0200b44c(this->_3f4)) {
			this->func_ov010_020e0558(data_ov010_0212614c);
		}
	}
	return true;
}

bool Object94::func_ov010_020df644()
{
	if (this->_473 == 0) {
		func_0200b510(this->_3f4, data_ov011_0212f018, 2, 2, 0x1000, 0);
		this->direction ^= 1;
		this->velocity.x = 0;
		this->minVelocity.set(0, -0x4000, 0);
		this->_473++;
	} else if (this->_473 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->_46d = 1;
			this->velocity.y = 0;
		} else {
			this->_46d = 0;
		}
		if (func_0200b44c(this->_3f4)) {
			this->func_ov010_020e0558(data_ov010_02126154);
			return true;
		}
	}
	return true;
}

bool Object94::func_ov010_020df8b4()
{
	if (this->_473 == 0) {
		this->direction = this->func_ov000_0209acd4(&this->position);
		func_0200b510(this->_3f4, data_ov011_0212f018, 3, 2, 0x1000, 0);
		this->_471 = 0;
		this->_470 = 0;
		this->rotation.x = 0;
		this->velocity.set(0, 0, 0);
		this->minVelocity.set(0, -0x4000, 0);
		this->_473++;
	} else if (this->_473 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->velocity.y = 0;
		}
		if (func_0200b44c(this->_3f4)) {
			if (this->direction == this->func_ov000_0209acd4(&this->position)) {
				this->func_ov010_020e0558(data_ov010_0212616c);
			} else {
				this->func_ov010_020e0558(data_ov010_02126164);
			}
			return true;
		}
	}
	return true;
}

bool Object94::func_ov010_020df9f8()
{
	if (this->_473 == 0) {
		this->_471 = 1;
		func_0200b510(this->_3f4, data_ov011_0212f018, 1, 1, 0x1000, 3);
		this->_2c6 &= 0xfffe;
		this->_468 = 0x1ff;
		this->accelV = -0x300;
		this->minVelocity.y = -0x4000;
		this->_3dd = 0;
		this->func_ov010_020de1c8();
		this->_473++;
	} else if (this->_473 == -1) {
		this->_2c6 |= 1;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->updateBounce(0x300, 0x800, 0x800);
		}
		if ((this->collisionMgr._rawr & 0xe000) != 0) {
			this->velocity.y = 0;
		}
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->direction ^= 1;
			this->velocity.x = -this->velocity.x;
			this->minVelocity.x = -this->minVelocity.x;
		}
		if (this->func_ov010_020dfb94()) {
			this->func_ov010_020e0558(data_ov010_02126174);
			return true;
		}
		this->func_ov010_020de11c();
	}
	return true;
}

bool Object94::func_ov010_020dfe60()
{
	if (this->_473 == 0) {
		func_0200b510(this->_3f4, data_ov011_0212f018, 5, 2, 0x1000, 0);
		this->direction ^= 1;
		this->velocity.x = -this->velocity.x;
		this->activeCollider.rect.y = 0x5000;
		this->activeCollider.rect.halfWidth = 0x6000;
		this->_473++;
	} else if (this->_473 == -1) {
		this->activeCollider.rect.y = 0x8000;
		this->activeCollider.rect.halfWidth = 0x8000;
	} else {
		this->func_ov000_0209c85c();
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->velocity.y = 0x3900;
		}
		if ((this->collisionMgr._rawr & 0xe000) != 0) {
			this->velocity.y = 0;
		}
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->_473 = 0;
			return true;
		}
		if (func_0200b44c(this->_3f4)) {
			this->func_ov010_020e0558(this->_414);
			return true;
		}
	}
	return true;
}

bool Object94::func_ov010_020dffb0()
{
	if (this->_473 == 0) {
		this->_471 = 2;
		func_0200b510(this->_3f4, data_ov011_0212f018, 4, 1, 0x1000, 0);
		this->accelV = -0x240;
		this->velocity.x = data_ov010_02121748[this->direction];
		this->minVelocity.y = -0x4000;
		this->activeCollider.rect.y = 0x5000;
		this->activeCollider.rect.halfWidth = 0x6000;
		this->_473++;
	} else if (this->_473 == -1) {
		this->activeCollider.rect.y = 0x8000;
		this->activeCollider.rect.halfWidth = 0x8000;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->velocity.y = 0x3900;
		}
		if ((this->collisionMgr._rawr & 0xe000) != 0) {
			this->velocity.y = 0;
		}
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->func_ov010_020e0558(data_ov010_021261a4);
			return true;
		}
		func_0200b44c(this->_3f4);
	}
	return true;
}

bool Object94::func_ov010_020e036c()
{
	if (this->_473 == 0) {
		this->_471 = 4;
		func_0200b510(this->_3f4, data_ov011_0212f018, 4, 1, 0x1000, 0);
		if ((this->settings & 0x100) != 0) {
			this->_46a = 0;
			this->velocity.y = 0;
			this->accelV = -0x40;
			this->minVelV = data_ov010_02121734[this->_46c];
		} else {
			this->_46a = 0x18;
			this->accelV = 0;
			this->velocity.y = data_ov010_02121734[this->_46c];
			this->minVelV = 0;
		}
		this->_473++;
	} else if (this->_473 != -1) {
		this->applyVelocity();
		this->StepVelocityYClamped();
		if (this->_46a != 0) {
			this->_46a--;
			if (this->_46a == 0) {
				this->accelV = -0x40;
				this->minVelV = data_ov010_02121734[this->_46c ^ 1];
			}
		} else {
			s32 speed = this->velocity.y;
			speed = speed < 0 ? -speed : speed;
			if (speed == 0x1000) {
				this->_46a = 0x30;
				this->accelV = 0;
				this->minVelV = 0;
			}
		}
		this->_46c = (u32)(this->velocity.y & 0x80000000) >> 31;
		func_0200b44c(this->_3f4);
	}
	return true;
}

void Object94::_30()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 pos;
	u32 side = this->isBehindTarget(player);
	if ((this->settings & 3) > 1) {
		this->activeCollider.unlink();
		this->func_ov000_0209ab90(4, 0, 0x18000, this->linked_player);
		if ((BOOL)(player->powerup == 5) != FALSE) {
			func_ov000_020bffdc(this->linked_player, 3);
		} else {
			player->checkAndApplyPowerup(5);
			player->func_ov011_0212b9a8();
		}
		this->destroy(1);
	} else {
		pos.set((this->_390.x + this->_39c.x) >> 1, (this->_390.y + this->_39c.y) >> 1, 0x200000);
		func_02022b64(0xb6, &pos);
		func_02022b64(0xb7, &pos);
		func_02022b64(0xb8, &pos);
		func_02022b64(0xb9, &pos);
		this->func_ov010_020e0558(data_ov010_021261ac);
		this->_3df = 1;
		this->_17(player);
		this->minVelocity.x = data_ov000_020c1f3c[side];
		this->velocity.x = this->minVelocity.x;
	}
}

s32 Object94::onRender()
{
	u8 palette;
	u32 options;
	u32 flip;
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	if (this->_471 == 2) {
		pos.y -= 0x6000;
	}
	this->wrapPosition((u32)&pos, (u32)&rot, 1);
	this->applyFireballWiggle();
	Vec2_32 scale;
	s16 offset[2];
	offset[0] = 0;
	offset[1] = -0xe;
	if (this->_3d2 != 0) {
		flip = this->_472;
	} else if (this->isState(data_ov010_02126104)) {
		flip = this->_46f;
	} else {
		flip = this->direction;
	}
	scale.x = this->_35c.x;
	scale.y = this->_35c.y;
	if (this->_471 == 1) {
		offset[1] = -8;
	}
	options = this->getSpritePriority(0);
	options |= flip;
	palette = data_ov010_02121730[this->settings & 3];
	func_0200b3f4(this->_3f4, pos.x, pos.y, options, palette, 3, &scale, rot.x, offset, 0);
	if (data_02085a98 == 1) {
		BOOL wrapped = FALSE;
		if (pos.x < 0x10000) {
			pos.x += 0x100000;
			wrapped = TRUE;
		} else if (pos.x > 0xf0000) {
			pos.x -= 0x100000;
			wrapped = TRUE;
		}
		if (wrapped) {
			func_0200b3f4(this->_3f4, pos.x, pos.y, options, palette, 3, &scale, rot.x, offset, 2);
		}
	}
	return true;
}

bool Object94::func_ov010_020de5ec(PlayerBase *player)
{
	u8 side = this->isInFrontOfTarget(player);
	if (this->direction == side) {
		return false;
	}
	if (this->_471 == 1) {
		return false;
	}
	this->_3d2 = 2;
	this->_472 = side;
	if ((u8)(this->_471 + 0xfd) <= 1) {
		return false;
	}
	if (this->isState(data_ov010_0212606c)) {
		this->func_ov010_020e0558(data_ov010_02126074);
		return true;
	}
	if (this->isState(data_ov010_021260b4)) {
		this->func_ov010_020e0558(data_ov010_0212619c);
		return true;
	}
	this->direction = side;
	this->velocity.x = -this->velocity.x;
	return true;
}

s32 Object94::onCreate()
{
	this->scale.set(0x1000);
	this->centerOffset.set(0, 0x8000, 0);
	this->_438[0] = data_ov010_02121750[0];
	this->_438[1] = data_ov010_02121750[1];
	this->_438[2] = data_ov010_02121750[2];
	this->_444[0] = data_ov010_0212175c[0];
	this->_444[1] = data_ov010_0212175c[1];
	this->_444[2] = data_ov010_0212175c[2];
	this->_450[0] = data_ov010_02121774[0];
	this->_450[1] = data_ov010_02121774[1];
	this->_450[2] = data_ov010_02121774[2];
	this->_450[3] = data_ov010_02121774[3];
	this->collisionMgr.func_ov000_020ab010(this, this->_444, this->_438, this->_450, 0);
	this->collisionMgr._64.x = this->position.x;
	copyConfig(this->_41c, data_ov010_02121784);
	this->activeCollider.init(this, this->_41c, 0);
	this->activeCollider.link();
	this->activeSize.x = 0x50;
	this->activeSize.y = 0x20;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->renderSize.x = 0x10;
	this->renderSize.y = 0x20;
	this->_46e = (this->settings >> 28) & 1;
	this->_3e8 = 1;
	this->_2bc = 1;
	this->_3c0 = 1;
	this->_46d = 0;
	this->_3dd = 0;
	this->_34c = 0x6f;
	if (this->object_id == 0x5e) {
		this->direction = this->func_ov000_0209acd4(&this->position);
		if ((this->settings & 0x10) != 0) {
			this->velocity.y = 0;
			this->func_ov010_020e0558(data_ov010_0212613c);
		} else {
			this->_471 = 0;
			this->func_ov010_020e0558(data_ov010_02126134);
		}
	} else if (this->object_id == 0x5f) {
		this->_3ec = 1;
		this->activeCollider.rect.halfWidth = 0x6000;
		u32 options = this->settings;
		u8 kind = (options & 0x30) >> 4;
		u8 side = (options & 0x3000) >> 12;
		if (kind == 2) {
			this->direction = this->func_ov000_0209acd4(&this->position);
			if (side != 0) {
				this->_46c = side - 1;
			} else {
				this->_46c = this->func_ov000_0209ac8c(&this->position);
			}
			this->func_ov010_020e0558(data_ov010_021260fc);
		} else {
			if (side != 0) {
				this->direction = side - 1;
			} else {
				this->direction = this->func_ov000_0209acd4(&this->position);
			}
			if (kind == 1) {
				this->func_ov010_020e0558(data_ov010_02126124);
			} else {
				this->_471 = 2;
				this->func_ov010_020e0558(data_ov010_0212612c);
			}
		}
	}
	return true;
}

bool Object94::func_ov010_020e00f8()
{
	if (this->_473 == 0) {
		this->_471 = 3;
		this->_468 = 0;
		this->_46f = this->direction;
		if ((this->settings & 0x100) != 0) {
			func_0200b510(&this->_3f4, data_ov011_0212f018, 5, 2, 0x1000, 2);
			this->_46f ^= 1;
			this->_46a = 0;
			this->velocity.x = 0;
			this->accelH = 0x40;
			this->minVelocity.x = data_ov010_02121734[this->direction];
		} else {
			func_0200b510(&this->_3f4, data_ov011_0212f018, 4, 1, 0x1000, 0);
			this->_46a = 0x18;
			this->accelH = 0;
			this->velocity.x = data_ov010_02121734[this->direction];
			this->minVelocity.x = 0;
		}
		this->_473++;
	} else if (this->_473 != -1) {
		this->applyVelocity();
		this->updateHorizontalVelocity();
		if (this->_46a != 0) {
			this->_46a--;
			if (this->_46a == 0) {
				this->accelH = 0x40;
				this->minVelocity.x = data_ov010_02121734[this->direction ^ 1];
			}
		} else if (absolute(this->velocity.x) == 0x1000) {
			this->_46a = 0x30;
			this->accelH = 0;
			this->minVelocity.x = 0;
		}
		this->direction = (u32)(this->velocity.x & 0x80000000) >> 31;
		this->_468++;
		if ((this->_468 & 0x20) != 0) {
			this->velocity.y = 0x200;
		} else {
			this->velocity.y = -0x200;
		}
		if (func_0200b44c(&this->_3f4)) {
			func_0200b510(&this->_3f4, data_ov011_0212f018, 4, 1, 0x1000, 0);
			this->_46f = this->direction;
		} else if (this->_3f4[1] == 4) {
			if ((this->minVelocity.x > 0 && this->velocity.x == -0x200) || (this->minVelocity.x < 0 && this->velocity.x == 0x200)) {
				func_0200b510(&this->_3f4, data_ov011_0212f018, 5, 2, 0x1000, 0);
				this->_46f = this->direction ^ 1;
			}
		}
	}
	return true;
}

void Object94::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u8 side = (u32)(collider->_3c & 0x80000000) >> 31;
	if (player->getShellStatus() == 1) {
		if (this->isState(data_ov010_021260f4)) {
			this->_3ee = side;
			this->linked_player = player->linked_player;
			this->collisionType |= 0x8000;
			return;
		}
		if (this->func_ov000_0209a80c(collider, 0x480, 1, 0) == 1) {
			this->velocity.y = 0;
			if (this->isState(data_ov010_02126054) || this->isState(data_ov010_021260e4) || this->isState(data_ov010_0212607c)) {
				this->func_ov010_020e0558(data_ov010_021260d4);
			} else if ((this->settings & 3) > 1) {
				this->linked_player = player->linked_player;
				this->collisionType |= 0x2000;
			} else {
				this->func_ov010_020e0558(data_ov010_021260cc);
			}
			return;
		}
		if ((side == 0 && player->velH > 0) || (side != 0 && player->velH < 0)) {
			player->velH = 0;
		}
		if (this->direction != side) {
			if (this->isState(data_ov010_021260c4)) {
				this->func_ov010_020e0558(data_ov010_021260bc);
			} else if (this->isState(data_ov010_021260a4)) {
				this->func_ov010_020e0558(data_ov010_021260ac);
			}
		}
		return;
	}
	if (this->isState(data_ov010_0212611c)) {
		if (!this->func_ov000_020a0048(player)) {
			this->_17(player);
		}
		return;
	}
	switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
	case 1:
		this->velocity.y = 0;
		if (this->isState(data_ov010_0212617c) || this->isState(data_ov010_02126094) || this->isState(data_ov010_02126064)) {
			this->func_ov010_020e0558(data_ov010_021260ec);
		} else if ((this->settings & 3) > 1) {
			this->linked_player = player->linked_player;
			this->collisionType |= 0x2000;
		} else {
			this->func_ov010_020e0558(data_ov010_0212605c);
		}
		break;
	case 0:
		this->func_ov010_020de770(player);
		break;
	}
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
