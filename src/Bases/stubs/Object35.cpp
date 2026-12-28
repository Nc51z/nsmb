#include "Object35.hpp"
#include "../Player/PlayerBase.hpp"
#include "Object43.hpp"

extern bool (Object35::*data_ov042_02152398)(s32);
extern u32 data_02088bd8;

extern bool (Object35::*data_ov042_02152378)(s32);
extern bool (Object35::*data_ov042_021523a8)(s32);
extern bool (Object35::*data_ov042_021523b0)(s32);
extern bool (Object35::*data_ov042_021523c0)(s32);
extern bool (Object35::*data_ov042_02152420)(s32);
extern bool (Object35::*data_ov042_02152410)(s32);
extern bool (Object35::*data_ov042_02152390)(s32);
extern bool (Object35::*data_ov042_021523f0)(s32);
namespace Nitro
{
void func_02059e90(Ns3dModelData *, u32);
}
static inline bool isInState(Object35 *actor, bool (Object35::*state)(s32))
{
	return actor->_49c == state;
}

extern bool (Object35::*data_ov042_02152408)(s32);
extern bool (Object35::*data_ov042_02152418)(s32);

extern s16 data_ov000_020c1f3c[];
extern "C" void func_ov042_0214be5c(ActiveCollider *, ActiveCollider *);
extern bool (Object35::*data_ov042_02152440)(s32);
extern bool (Object35::*data_ov042_02152438)(s32);

extern u8 data_ov042_02151a04[];
extern u8 data_ov042_021519f8[];
extern u8 data_ov042_021519ec[];
extern s32 data_ov042_02151a10[];
extern s32 data_ov042_02151a20[];
extern s16 data_ov042_021519e8[];
extern Vec3_32 data_ov000_020caed8;
extern bool (Object35::*data_ov042_021523f8)(s32);
extern bool (Object35::*data_ov042_021523a0)(s32);
extern bool (Object35::*data_ov042_02152380)(s32);
extern bool (Object35::*data_ov042_021523d8)(s32);
extern bool (Object35::*data_ov042_02152368)(s32);
extern bool (Object35::*data_ov042_02152370)(s32);
extern bool (Object35::*data_ov042_021523e8)(s32);
extern bool (Object35::*data_ov042_02152448)(s32);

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

void Object35::_21()
{
	if (this->isState(data_ov042_021523f8)) {
		return;
	}
	if (this->_340 != 0) {
		if (this->_340 == 7) {
			this->_13();
		} else if (this->_340 == 5) {
			this->_16();
		}
		this->_340 = 0;
	}
	func_02012398(0x70, &this->position);
	this->direction = this->_3e2;
	this->velocity.set(data_ov000_020c4ed4[this->direction], 0x3000, 0);
	this->_4b6 = 0;
	this->func_ov042_0214e150(data_ov042_021523a0, 0);
}

s32 Object35::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->scale.set(0x1000, 0x1000, 0x1000);
	this->_4b8 = 0;
	this->_4ac = 0;
	this->_2bc = 1;
	this->_3c0 = 1;
	this->_4b2 = 0xf0;
	this->minVelocity.set(0, -0x4000, 0);
	this->_2c6 = 1;
	this->activeSize.x = 0x10;
	this->activeSize.y = 0x10;
	this->viewOffset.x = 0;
	this->viewOffset.y = 8;
	this->renderSize.x = 0x10;
	this->renderSize.y = 0x10;
	this->centerOffset.set(0, 0x8000, 0);
	this->collisionMgr.func_ov000_020ab010(this, data_ov042_021519f8, data_ov042_021519ec, data_ov042_02151a04, 0);
	this->collisionMgr._64.x = this->position.x;
	this->_4ba = 0;
	if ((this->settings & 0x80000000) != 0) {
		this->_4b9 = 1;
		this->func_ov042_0214e150(data_ov042_02152380, 0);
	} else if ((this->settings & 0x40000000) != 0) {
		this->func_ov042_0214e150(data_ov042_021523d8, 0);
	} else if ((this->settings & 0x20000000) != 0) {
		this->_4b9 = 1;
		this->_4ba = 5;
		this->activeCollider.init(this, data_ov042_02151a30, 0);
		this->activeCollider.link();
		this->func_ov042_0214e150(data_ov042_02152368, 0);
	} else {
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->activeCollider.init(this, data_ov042_02151a30, 0);
		this->activeCollider.link();
		this->func_ov042_0214e150(data_ov042_02152370, 0);
	}
	return true;
}

bool Object35::func_ov042_0214d1e0(s32 arg)
{
	if (this->_4b6 == 0) {
		u8 kind = this->settings & 3;
		this->_3f4.init(1, 0, 0x800, 0);
		this->activeCollider.init(this, data_ov042_02151a30, 0);
		this->activeCollider.link();
		if ((kind & 2) != 0) {
			this->direction = (kind & 1) ^ 1;
		} else {
			this->direction = this->func_ov000_0209acd4(&this->position);
		}
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->velocity.set(data_ov042_02151a10[kind], data_ov042_02151a20[kind], 0);
		this->_2cc = 0x20;
		this->activeCollider._26 &= ~0x10;
		this->_4b6++;
	} else if (this->_4b6 == -1) {
		this->activeCollider._26 |= 0x10;
		this->position.z = 0x80000;
	} else {
		if (this->_2cc == 0) {
			this->func_ov042_0214e150(data_ov042_021523e8, 0);
			return true;
		}
		this->applyVelocity();
		this->_3f4.update();
	}
	return true;
}

bool Object35::func_ov042_0214dd64(s32 arg)
{
	if (this->_4b6 == 0) {
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->_3f4.init(2, 0, 0x800, 0);
		this->_4b6++;
	} else if (this->_4b6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_4b9 != 0 && this->_4b8 == 0) {
			this->position.x += data_ov000_020caed8.x;
		}
		if (this->_4ba != 0) {
			this->_4ba--;
		} else {
			this->updateBottomSensors();
			if ((this->collisionMgr._rawr & 0x1f40) != 0) {
				this->_4b8 = 1;
				this->updateBounce(0x300, 0x800, 0x800);
				if (this->_4b9 != 0 && this->velocity.y != 0) {
					func_02012398(0x1bd, &this->position);
				}
			}
			this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
			this->updateSideSensors();
		}
		if (this->func_ov042_0214ded8()) {
			this->func_ov042_0214e150(data_ov042_02152448, 0);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

bool Object35::func_ov042_0214defc(s32 arg)
{
	if (this->_4b6 == 0) {
		this->_3f4.init(1, 0, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.z = 0;
		this->direction ^= 1;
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
		if (this->rotation.y == data_ov000_020c4ec8[this->direction]) {
			this->func_ov042_0214e150(this->_4a4, 0);
			return true;
		}
		this->rotation.y += data_ov042_021519e8[this->direction];
		this->_3f4.update();
	}
	return true;
}

bool Object35::func_ov042_0214db38(s32 arg)
{
	if (this->_4b6 == 0) {
		this->_3f4.init(2, 0, 0x800, 0);
		this->_3dd = 0;
		this->accelH = 0x100;
		this->velocity.x = data_ov000_020c1f3c[this->direction];
		this->minVelocity.x = 0;
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->_3c6[this->linked_player] = 0xa;
		this->activeCollider._25 = 0xa;
		this->activeCollider._2c = func_ov042_0214be5c;
		func_02012398(0x70, &this->position);
		this->_4b6++;
	} else if (this->_4b6 == -1) {
		this->_3dd = 0;
		this->accelH = 0;
		this->minVelocity.x = 0;
		this->activeCollider._25 = 0;
		this->activeCollider._2c = StageEntity::damagePlayerCallback;
	} else {
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 landed = this->updateBottomSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			if (this->accelH != 0) {
				this->updateBounce(0x300, 0x1000, 0x800);
			} else {
				this->updateBounce(0x300, 0x800, 0x800);
			}
		}
		this->collisionMgr.func_ov000_020aa990(landed);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->direction ^= 1;
			this->rotation.y = data_ov000_020c4ec8[this->direction];
			this->velocity.x = -this->velocity.x >> 1;
		}
		if (this->func_ov042_0214ded8()) {
			this->func_ov042_0214e150(data_ov042_02152440, 0);
			return true;
		}
		if (this->velocity.x == 0) {
			this->func_ov042_0214e150(data_ov042_02152438, 0);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

bool Object35::func_ov042_0214d744(s32 arg)
{
	if (this->_4b6 == 0) {
		func_02012398(0x70, &this->position);
		this->_3dd = 0;
		this->activeCollider._2c = func_ov042_0214c118;
		this->accelV = -0x300;
		this->_4b6++;
	} else if (this->_4b6 == -1) {
		this->_3dd = 0;
		this->activeCollider._26 &= ~0x140;
		this->activeCollider._2c = StageEntity::damagePlayerCallback;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 landed = this->updateBottomSensors();
		this->updateBounce(0x300, 0x800, 0x800);
		this->collisionMgr.func_ov000_020aa990(landed);
		this->updateSideSensors();
		u8 side = this->direction;
		if ((this->collisionMgr._rawr & (0x15 << side)) != 0) {
			this->direction = side ^ 1;
			this->rotation.y = data_ov000_020c4ec8[this->direction];
			this->velocity.x = -this->velocity.x;
		}
		if (this->velocity.x == 0) {
			this->func_ov042_0214e150(data_ov042_02152408, 0);
			return true;
		}
		if (this->func_ov042_0214ded8()) {
			this->func_ov042_0214e150(data_ov042_02152418, 0);
			return true;
		}
	}
	return true;
}

void Object35::func_ov042_0214be5c(ActiveCollider *self, ActiveCollider *other)
{
	Object35 *entity = (Object35 *)self->owner;
	StageEntity *target = (StageEntity *)other->owner;
	u8 side = entity->isBehindTarget(target);
	Vec2_32 *from = &self->_30;
	Vec2_32 *to = &other->_30;
	entity->_390.x = from->x;
	entity->_390.y = from->y;
	entity->_39c.x = to->x;
	entity->_39c.y = to->y;
	if (target->actorType == 2) {
		if ((other->_28 & 0x400) == 0) {
			if ((u8)(self->_a5 & 1) == 0) {
				return;
			}
			if ((u16)(other->_2a & 0x8000) != 0) {
				return;
			}
			if (other->_25 != 0) {
				return;
			}
			entity->direction = side;
			if ((side ^ ((u32)(entity->velocity.x & 0x80000000) >> 31)) == 0) {
				return;
			}
			entity->velocity.x = -entity->velocity.x;
			entity->minVelocity.x = -entity->minVelocity.x;
			func_02012398(0x16f, &entity->position);
			return;
		}
		if (entity->_3dd < target->_3dd) {
			return;
		}
		if ((u16)(self->_a2 & 0xfffe) != 0) {
			entity->_3ee = side;
			entity->collisionType |= CT_Entity;
		}
		target->_3ee = side ^ 1;
		target->linkPlayer(entity->linked_player);
		target->collisionType |= CT_Entity;
		self->_1c6 |= 2;
		if (target->_3de == 2) {
			return;
		}
		u8 count = entity->_3dd;
		if (count < 8) {
			count++;
		}
		entity->_3dd = count;
		if (target->_3de == 0) {
			target->func_ov000_0209ab90(count, 0, 0x18000, entity->linked_player);
		} else if (target->_3de == 1) {
			target->func_ov000_0209aa04(count, 0, 0x18000, entity->linked_player);
		}
		if (count < 8) {
			func_02012398(count + 0x70, &entity->position);
		} else {
			func_02012398(0x77, &entity->position);
		}
	} else if (target->actorType == 1) {
		if (StageEntity::isBelowPlayer(entity->position.y, self, target->linked_player)) {
			return;
		}
		if (entity->_3c6[target->linked_player] != 0) {
			return;
		}
		entity->_3c6[target->linked_player] = 5;
		if (entity->playerCollision(self, other)) {
			self->_1c6 |= 2;
			return;
		}
		if ((u16)(other->_1c0 & 2) != 0) {
			return;
		}
		entity->damagePlayer(self, (PlayerBase *)target);
	}
}

void Object35::func_ov042_0214c3c8(ActiveCollider *self, ActiveCollider *other)
{
	Object35 *entity = (Object35 *)self->owner;
	StageEntity *target = (StageEntity *)other->owner;
	u8 side = entity->isBehindTarget(target);
	Vec2_32 *from = &self->_30;
	Vec2_32 *to = &other->_30;
	entity->_390.x = from->x;
	entity->_390.y = from->y;
	entity->_39c.x = to->x;
	entity->_39c.y = to->y;
	if (target->actorType == 2) {
		if ((other->_28 & 0x400) == 0) {
			return;
		}
		if (entity->_3dd < target->_3dd) {
			return;
		}
		target->_3ee = side ^ 1;
		target->linkPlayer(entity->_4b4);
		target->collisionType |= CT_Entity;
		self->_1c6 |= 2;
		if (target->_3de == 2) {
			return;
		}
		u8 count = entity->_3dd;
		if (count < 8) {
			count++;
		}
		entity->_3dd = count;
		s8 player = entity->_4b4;
		if (player != -1) {
			if (target->_3de == 0) {
				target->func_ov000_0209ab90(count, 0, 0x18000, player);
			} else if (target->_3de == 1) {
				target->func_ov000_0209aa04(count, 0, 0x18000, player);
			}
		}
		if (count < 8) {
			func_02012398(count + 0x70, &target->position);
		} else {
			func_02012398(0x77, &target->position);
		}
	} else if (target->actorType == 1) {

		if (!StageEntity::isBelowPlayer(entity->position.y, self, target->linked_player)) {
			((PlayerBase *)target)->virt_25(entity, 0, 0x4000, 0);
		}
	}
}

void Object35::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_4b7 != 0) {
		return;
	}
	u8 side = (u32)(collider->_3c & 0x80000000) >> 31;
	if (isInState(this, data_ov042_02152378) || isInState(this, data_ov042_021523a8) || isInState(this, data_ov042_021523b0)) {
		if (this->func_ov000_020a0048(player)) {
			return;
		}
		this->direction = side;
		this->func_ov042_0214d8c8();
		this->_4b4 = player->linked_player;
		this->_4b6 = 0;
		this->func_ov042_0214e150(data_ov042_021523c0, 0);
		return;
	}
	switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
	case 1:
		if (isInState(this, data_ov042_02152420)) {
			s32 step = data_ov000_020c4ec4[this->direction ^ 1];
			this->collisionMgr.func_01ffe778(&step, 0);
		}
		this->velocity.set(0, 0, 0);
		this->_4b4 = player->linked_player;
		this->func_ov042_0214e150(data_ov042_02152410, 0);
		break;
	case 0:
		if (player->getShellStatus() == 1) {
			if ((side == 0 && player->velH > 0) || (side != 0 && player->velH < 0)) {
				player->velH = 0;
			}
			if (this->direction != side && isInState(this, data_ov042_02152390)) {
				this->func_ov042_0214e150(data_ov042_021523f0, 0);
			}
		} else {
			player->virt_25(this, 0, 0x4000, 0);
		}
		break;
	}
}

void Object35::func_ov042_0214c118(ActiveCollider *self, ActiveCollider *other)
{
	Object35 *entity = (Object35 *)self->owner;
	StageEntity *target = (StageEntity *)other->owner;
	u8 side = entity->isBehindTarget(target);
	const Vec2_32 *from = &self->_30;
	entity->_390 = *from;
	const Vec2_32 *to = &other->_30;
	entity->_39c = *to;
	if (target->actorType == 2) {
		if ((other->_28 & 0x400) == 0) {
			if ((u8)(self->_a5 & 1) == 0) {
				return;
			}
			if ((u16)(other->_2a & 0x8000) != 0) {
				return;
			}
			if (other->_25 != 0) {
				return;
			}
			entity->direction = side;
			if ((side ^ ((u32)(entity->velocity.x & 0x80000000) >> 31)) == 0) {
				return;
			}
			entity->velocity.x = -entity->velocity.x;
			entity->minVelocity.x = -entity->minVelocity.x;
			func_02012398(0x16f, &entity->position);
			return;
		}
		if (entity->_4b9 != 0 && target->object_id == 0x2b) {
			entity->func_ov042_0214bdf8();
			return;
		}
		target->_3ee = side ^ 1;
		target->linkPlayer(entity->_4b4);
		target->collisionType |= CT_Entity;
		if (target->_3de != 2) {
			if (target->_3de == 0) {
				target->func_ov000_0209ab90(1, 0, 0x18000, entity->_4b4);
			} else if (target->_3de == 1) {
				target->func_ov000_0209aa04(4, 0, 0x18000, entity->_4b4);
			}
			func_02012398(0x70, &entity->position);
		}
		self->_1c6 |= 2;
	} else if (target->actorType == 1) {
		if (StageEntity::isBelowPlayer(entity->position.y, self, target->linked_player)) {
			return;
		}
		if (entity->_3c6[target->linked_player] != 0) {
			return;
		}
		entity->_3c6[target->linked_player] = 5;
		if (entity->playerCollision(self, other)) {
			self->_1c6 |= 2;
			return;
		}
		if ((u16)(other->_1c0 & 2) != 0) {
			return;
		}
		if (((PlayerBase *)target)->getShellStatus() == 1 && (side ^ ((u32)(entity->velocity.x & 0x80000000) >> 31)) != 0) {
			entity->velocity.x = -entity->velocity.x;
			entity->minVelocity.x = -entity->minVelocity.x;
			entity->direction = side;
		}
		entity->damagePlayer(self, (PlayerBase *)target);
	}
}

s32 Object35::onRender()
{
	if (this->_4b7 != 0) {
		Object43 *holder = (Object43 *)ProcessManager::getObjectByID(this->_4ac);
		if (holder != NULL) {
			Vec3_32 *position = &holder->_83c;
			this->position.x = position->x;
			this->position.y = position->y;
			this->position.z = position->z;
			Vec3_16 *rotation = &holder->_84c;
			this->rotation.x = rotation->x;
			this->rotation.y = rotation->y;
			this->rotation.z = rotation->z;
		}
	}
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	if (isInState(this, data_ov042_02152398)) {
		return true;
	}
	Actor::wrapPosition(&pos, &rot, 1);
	this->applyFireballWiggle();
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::translate(Game_modelMatrix, 0, 0x6000, 0);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::translate(Game_modelMatrix, 0, -0x6000, 0);
	this->_3f4.matrix = Game_modelMatrix;
	if (this->_4b2 != 0) {
		if (this->_4b2 < 0x3c) {
			if ((data_02088bd8 & 2) != 0) {
				Nitro::func_02059e90(this->_3f4.model, 1);
				this->_3f4.render((Vec3_32s *)&this->_35c.x);
				Nitro::func_02059e90(this->_3f4.model, 0);
			} else {
				this->_3f4.render((Vec3_32s *)&this->_35c.x);
			}
		} else {
			this->_3f4.render((Vec3_32s *)&this->_35c.x);
		}
	} else {
		this->_3f4.render((Vec3_32s *)&this->_35c.x);
	}
	return true;
}

void *Object35::create()
{
	return new Object35();
}

// 0x02152460
ActorProfile Object35_Profile = { Object35::create, 35, 48, Object35::loadResources };
