#include "Object260.hpp"

#include "../Player/PlayerActor.hpp"

extern "C" bool func_01fff93c(void *, u32);
extern "C" void func_02022244(Vec3_32 *);
extern "C" void func_0205a270(void *, u32, u32);
extern "C" void func_02059ed0(void *, s32);
extern u8 data_ov000_020ca874;
extern u16 data_ov000_020ca8b0;
extern Vec3_32 data_ov000_020ca918;
extern u16 data_ov054_0216c134[];
extern u8 data_ov054_0216c13c[];
extern u8 data_ov054_0216c148[];
extern u32 data_ov054_0216c154[];
extern u8 data_ov054_0216c160[];
extern Object260::StateFunc data_ov054_0216de7c;
extern Object260::StateFunc data_ov054_0216de84;
extern Object260::StateFunc data_ov054_0216de8c;
extern Object260::StateFunc data_ov054_0216de94;
extern Object260::StateFunc data_ov054_0216de9c;
extern Object260::StateFunc data_ov054_0216dea4;
extern Object260::StateFunc data_ov054_0216deac;
extern Object260::StateFunc data_ov054_0216deb4;
extern Object260::StateFunc data_ov054_0216debc;

static inline bool isMini(PlayerActor *player)
{
	return player->powerup == 3;
}

s32 Object260::onRender()
{
	Model *model;
	Vec3_32 renderPosition;
	if (this->isVisible == 1) {
		renderPosition.x = this->position.x;
		renderPosition.y = this->position.y;
		renderPosition.z = this->position.z;
		if (this->isState(data_ov054_0216de94)) {
			model = &this->modelAnm;
		} else if (this->isState(data_ov054_0216de9c)) {
			renderPosition.y += 0x8000;
			model = &this->_49c;
		} else {
			renderPosition.y += 0x8000;
			model = &this->_52c;
		}
		MTX::setTranslation(Game_modelMatrix, renderPosition.x, renderPosition.y, renderPosition.z);
		MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
		Ns_3dModelSetMaterialFlag(model->model, true, 0x80);
		Ns_3dModelSetMaterialFlag(model->model, true, 0x400);
		model->matrix = Game_modelMatrix;
		if (this->_5f5 != 0) {
			func_0205a270(model->model, 1, 0x1f0000);
			func_02059ed0(model->model, this->_5f8);
		}
		model->render(&this->scale);
	}
	return 1;
}

void Object260::func_ov054_0215a29c()
{
	Vec3_32 target;
	target.x = this->position.x;
	target.y = this->position.y;
	target.z = this->position.z;
	target.y += 0xc000;
	data_ov000_020ca918.set(target.x, target.y, target.z);
	data_ov000_020ca874 = 1;
}

bool Object260::onUpdate_0()
{
	this->func_ov054_0215b500(0);
	if (this->isVisible == 0) {
		this->func_ov054_0215a29c();
	}
	if (this->pushTimer <= 0) {
		if ((this->collider._64 & 0x20000000) != 0) {
			s32 player = data_02085a7c;
			if ((u8)(Stage::actorFreezeFlag & 0x24) != 0) {
				return true;
			}
			u32 flags = this->func_ov000_0209acd4(&this->position) ^ 1;
			u32 type = this->isState(data_ov054_0216dea4) ? 0x600 : 0x300;
			func_020200d4((s8)player, 10);
			func_ov010_020e653c(0x16, &this->position, 0, 0, this->linked_player, type | flags);
			func_02012398(0x177, &this->position);
			if (this->item >= 4) {
				this->func_ov054_0215acd0(0xc0000);
			}
			this->_5f3 = 1;
			this->collider.unlink();
			if (((this->settings >> 28) & 0xf) != 0) {
				data_ov000_020ca874 = 0;
				if (this->item >= 4) {
					StageEntity::destroy(false);
				} else {
					u32 event = (this->settings >> 16) & 0xf;
					u16 mask = 0;
					if (event != 0) {
						mask = 1 << event;
					}
					data_ov000_020ca8b0 = mask;
					StageEntity::destroy(true);
				}
			} else {
				StageEntity::destroy(true);
			}
			return true;
		}
		this->collider.updatePosition();
	} else {
		this->pushTimer--;
		if (this->pushState == 0) {
			this->collider.updatePosition();
			if (this->pushTimer == 0) {
				this->velocity.x = this->speed;
			}
		} else {
			this->collider.unlink();
			if (this->pushTimer == 0) {
				this->func_ov054_0215a9ec();
			}
		}
	}
	this->destroyInactive(0);
	return true;
}

void Object260::func_ov054_0215a540(Object260 *self, PlayerActor *other)
{
	s32 speed;
	s32 x;
	s32 otherX;
	if (self->pushTimer > 0) {
		return;
	}
	switch (other->object_id) {
		case 0x15:
			if (other->getShellStatus() == 2) {
				self->func_ov054_0215b024(0x80000);
			}
			self->func_ov054_0215a964();
			speed = self->speed;
			x = self->position.x;
			otherX = other->position.x;
			if (speed < 0) {
				if (otherX + 0x4000 < x + 0x8000 && (other->_78c & 0x400) != 0) {
					if (self->pushState == 0) {
						self->velocity.x = 0xa00;
						self->pushTimer = 1;
					} else {
						self->pushTimer = 0x20;
					}
				}
			} else if (speed > 0) {
				if (otherX - 0x4000 > x - 0x8000 && (other->_78c & 0x800) != 0) {
					if (self->pushState == 0) {
						self->velocity.x = -0xa00;
						self->pushTimer = 1;
					} else {
						self->pushTimer = 0x20;
					}
				}
			}
			break;
		case 0x28:
		case 0x36:
		case 0x5e:
		case 0x5f:
		case 0x7b:
			if (other->linked_player >= 0) {
				self->func_ov054_0215b024(0x80000);
			}
			break;
	}
}

void Object260::func_ov054_0215a6f4(Object260 *self, PlayerActor *other)
{
	if (self->pushTimer > 0) {
		return;
	}
	switch (other->object_id) {
		case 0x15: {
			self->playerID = other->linked_player;
			if ((other->_778 & 0x800000) != 0 && !isMini(other)) {
				self->func_ov054_0215b024(0xc0000);
				return;
			}
			if ((other->_78c & 2) == 0) {
				return;
			}
			if (isMini(other)) {
				other->func_ov010_02102108();
				return;
			}
			self->pushTimer = 0x18;
			self->pushState = 1;
			Vec2_32 push;
			if (self->speed > 0) {
				push = Vec2_32(-0x800, 0);
			} else if (self->speed < 0) {
				push = Vec2_32(0x800, 0);
			} else if (!self->func_ov000_0209acd4(&self->position)) {
				push = Vec2_32(0x800, 0);
			} else {
				push = Vec2_32(-0x800, 0);
			}
			other->velH = push.x;
			other->minVelH = push.x;
			break;
		}
		case 0x36:
		case 0x7b:
			if (other->linked_player >= 0) {
				self->func_ov054_0215b024(0xc0000);
			}
			break;
		case 0x1f: {
			Vec3_32 *current = &other->position;
			Vec3_32 target = *current;
			target.y = self->position.y + 0x8000;
			other->position.set(target.x, target.y, target.z);
			break;
		}
	}
}

void Object260::func_ov054_0215a8d8(Object260 *self, PlayerActor *other)
{
	if (self->pushTimer > 0) {
		return;
	}
	if (other->object_id != 0x15) {
		return;
	}
	self->playerID = other->linked_player;
	if (!isMini(other) && other->velocity.y >= 0) {
		self->func_ov054_0215b024(0x80000);
		return;
	}
	if ((other->_78c & 2) != 0) {
		self->pushState = 1;
		self->pushTimer = 1;
	}
}

u32 Object260::func_ov054_0215a964()
{
	u32 sides = 0;
	if (this->collisionManager.func_ov000_020aa990(0)) {
		sides |= 1;
	}
	if (func_01fff93c(&this->collisionManager, 0)) {
		sides |= 2;
	}
	u32 walls = this->collisionManager.func_01ffe778(this->speed != 0 ? &this->speed : NULL, 0);
	if ((walls & 0x15) != 0) {
		sides |= 4;
	}
	if ((walls & 0x2a) != 0) {
		sides |= 8;
	}
	return sides;
}

void Object260::func_ov054_0215a9ec()
{
	ColliderConfig260 config;
	config.left = -0x8000;
	config.top = 0xf000;
	config.right = 0x6000;
	config.bottom = 0;
	config._10 = (void *)func_ov054_0215a6f4;
	config._14 = (void *)func_ov054_0215a8d8;
	config._18 = (void *)func_ov054_0215a540;
	this->collider.init(this, (Collider **)&config, 0, 0, (u32)&this->scale);
	this->collider._60 = 0x40000;
	this->collider._6b = 0x10;
	this->collider.link();
}

s32 Object260::onCreate()
{
	this->_5dc.x = this->position.x >> 12;
	this->_5dc.y = -(this->position.y >> 12);
	if (func_ov000_020af790(data_ov000_020cad40, this->_5dc.x, this->_5dc.y)) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	u32 settings = this->settings;
	if (((settings >> 12) & 0xf) == 2) {
		this->speed = 0;
		this->velocity.set(0, 0, 0);
	} else if (((settings >> 8) & 1) != 0) {
		this->speed = 0xa00;
		this->velocity.set(0xa00, 0, 0);
	} else {
		this->speed = -0xa00;
		this->velocity.set(-0xa00, 0, 0);
	}
	this->item = settings & 7;
	this->angle = 0;
	this->start.x = this->position.x;
	this->start.y = this->position.y;
	this->start.z = this->position.z;
	this->scale.set(0x1000);
	this->func_ov054_0215a9ec();
	this->collisionManager.func_ov000_020ab010(this, data_ov054_0216c160, data_ov054_0216c13c, data_ov054_0216c148, 0);
	this->pushState = 0;
	this->_5f5 = 0;
	this->_600 = 0;
	u32 turnType = (this->settings >> 20) & 0xf;
	if (turnType == 1) {
		this->turnTimer = 0xc0;
	} else if (turnType == 2) {
		this->turnTimer = 0x199;
	}
	this->activeSize.x = 0x100;
	this->activeSize.y = 0x60;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	this->_5f3 = 0;
	if (((this->settings >> 28) & 0xf) != 0) {
		this->isVisible = 0;
		this->func_ov054_0215a29c();
		if (this->item >= 4) {
			Base *other = ProcessManager::getNextObjectByObjectID(242, NULL);
			if (other != NULL) {
				other->destroy();
			}
		}
	} else {
		this->isVisible = 1;
	}
	this->func_ov054_0215b534(data_ov054_0216deac, 1);
	return 1;
}

bool Object260::func_ov054_0215acd0(u32 direction)
{
	if (!this->isState(data_ov054_0216deb4)) {
		return false;
	}
	Vec3_32 spawnPosition;
	Vec3_32 effectPosition;
	if (this->item >= 4) {
		if (direction == 0x80000) {
			spawnPosition.set(this->position.x, this->position.y + 0x10000, this->position.z + 0x10000);
			effectPosition.set(this->position.x, this->position.y + 0x18000, 0x200000);
		} else if (direction == 0xc0000) {
			spawnPosition.set(this->position.x, this->position.y - 0x10000, this->position.z + 0x10000);
			effectPosition.set(this->position.x, this->position.y - 0x18000, 0x200000);
		}
		u32 settings = ((this->settings >> 24) & 0xf) << 16;
		data_ov000_020ca2a4.value = this->_33c;
		data_ov000_020ca2cc = 0;
		if (data_ov000_020ca2a4.bytes[0] != 0) {
			data_ov000_020ca2cc |= 1ULL << (data_ov000_020ca2a4.bytes[0] - 1);
		}
		if (data_ov000_020ca2a4.bytes[1] != 0) {
			data_ov000_020ca2cc |= 1ULL << (data_ov000_020ca2a4.bytes[1] - 1);
		}
		StageEntity *spawned = StageEntity::func_ov000_0209c178(data_ov054_0216c134[this->item - 4], (settings & 0xf0000) | 0x10000100, &spawnPosition);
		if (spawned == NULL) {
			return false;
		}
		func_02022244(&effectPosition);
		func_02012398(7, &spawnPosition);
		spawned->_33c = data_ov000_020ca2a4.value;
		spawned->_334 = data_ov000_020ca2cc;
		this->_600 = spawned->guid;
	} else {
		if (direction == 0x80000) {
			spawnPosition.set(this->position.x, this->position.y + 0x3000, this->position.z + 0x10000);
			effectPosition.set(this->position.x, this->position.y + 0x18000, 0x200000);
		} else if (direction == 0xc0000) {
			spawnPosition.set(this->position.x, this->position.y, this->position.z + 0x10000);
			effectPosition.set(this->position.x, this->position.y - 0x18000, 0x200000);
		}
		if (this->isVisible == 0) {
			func_02022244(&effectPosition);
		}
		this->func_ov000_0209e49c(&spawnPosition, this->item, this->playerID, direction, 0, 1);
	}
	return true;
}

bool Object260::func_ov054_0215b024(u32 direction)
{
	if (this->item == 3) {
		func_ov000_020af844(data_ov000_020cad40, this->_5dc.x, this->_5dc.y);
	}
	if (!this->func_ov054_0215acd0(direction)) {
		return false;
	}
	if (this->item < 4) {
		this->_3e4 = 1;
		if (((this->settings >> 28) & 0xf) != 0) {
			data_ov000_020ca874 = 0;
			u32 event = (this->settings >> 16) & 0xf;
			u16 mask = 0;
			if (event != 0) {
				mask = 1 << event;
			}
			data_ov000_020ca8b0 = mask;
		}
	} else if (((this->settings >> 28) & 0xf) != 0) {
		data_ov000_020ca874 = 0;
	}
	if (this->isVisible == 0) {
		this->func_ov054_0215b534(data_ov054_0216debc, direction);
	} else if (direction == 0x80000) {
		this->func_ov054_0215b534(data_ov054_0216de7c, direction);
	} else {
		this->func_ov054_0215b534(data_ov054_0216de8c, direction);
	}
	return true;
}

bool Object260::func_ov054_0215b174()
{
	s32 offsetY;
	if (((this->settings >> 28) & 0xf) != 0) {
		offsetY = 0;
	} else {
		offsetY = _FixedMul(_FixedSinCosTbl[(this->angle >> 4) * 2], 0x10000);
	}
	Vec3_32::add4(this->start, (const Vec3_32s *)&this->velocity.x, this->start);
	this->position.x = this->start.x;
	this->position.y = this->start.y + offsetY;
	this->position.z = this->start.z;
	this->angle = (this->angle + 0x200) & 0xffff;
	if (((this->settings >> 12) & 0xf) == 1) {
		s32 previousAngle = this->angle - 0x200;
		if (this->angle >= 0x8000 && previousAngle < 0x8000) {
			this->velocity.x = -this->velocity.x;
			this->speed = this->velocity.x;
		}
	}
	return true;
}

bool Object260::func_ov054_0215b358(u32)
{
	Vec3_32 *start = &this->start;
	if (this->step == 0) {
		this->velocity.set(0, 0x2000, 0);
		start->x = this->position.x;
		start->y = this->position.y;
		start->z = this->position.z;
		this->step++;
	} else if (this->step != -1) {
		this->velocity.y -= 0x480;
		if (this->velocity.y <= -0x2000) {
			this->velocity.y = -0x2000;
		}
		this->position.y += this->velocity.y;
		if (this->position.y <= start->y) {
			this->position.x = start->x;
			this->position.y = start->y;
			this->position.z = start->z;
			this->func_ov054_0215b534(data_ov054_0216de84, 1);
		}
	}
	return true;
}

bool Object260::func_ov054_0215b43c(u32)
{
	if (this->step == 0) {
		this->modelAnm.init(0, 0, 0x800, 0);
		this->step++;
	} else if (this->step != -1) {
		u32 turnType = (this->settings >> 20) & 0xf;
		if (turnType != 0) {
			this->turnTimer--;
			if (this->turnTimer <= 0) {
				this->velocity.x = -this->velocity.x;
				this->speed = this->velocity.x;
				this->turnTimer = data_ov054_0216c154[turnType];
			}
		}
		this->func_ov054_0215b174();
		this->modelAnm.update();
	}
	return true;
}

bool Object260::func_ov054_0215b500(u32 arg)
{
	return (this->*this->state)(arg);
}

void Object260::func_ov054_0215b534(StateFunc state, u32 arg)
{
	if (this->state != NULL) {
		this->step = -1;
		(this->*this->state)(arg);
	}
	this->state = state;
	this->step = 0;
	(this->*this->state)(arg);
}

bool Object260::onHeapCreated()
{
	void *modelFile = FS::Cache::getFile(0x5b4);
	if (!this->modelAnm.create(modelFile, FS::Cache::getFile(0x5b3), 0, 0, 0)) {
		return false;
	}
	if (!this->_49c.create(FS::Cache::getFile(0x529), 0, 0)) {
		return false;
	}
	if (!this->_52c.create(FS::Cache::getFile(0xc50b0528), 0, 0)) {
		return false;
	}
	return true;
}

bool Object260::playerCollision(ActiveCollider *, ActiveCollider *)
{
	return true;
}

void Object260::damagePlayer(ActiveCollider *, PlayerBase *)
{
}

void Object260::pendingDestroy()
{
}

bool Object260::loadResources()
{
	FS::Cache::loadFile(0x5b4, false);
	FS::Cache::loadFile(0x5b3, false);
	FS::Cache::loadFile(0xc50b0528, false);
	FS::Cache::loadFile(0x529, false);
	return true;
}

bool Object260::func_ov054_0215b270(u32 arg0)
{
	if (this->step == 0) {
		this->collider._6b = 0;
		this->collider._6b = 0x10;
		this->_5f5 = 1;
		this->_5f8 = 0;
		this->_5fc = arg0;
		this->isVisible = 1;
		this->pushState = 1;
		this->step++;
	} else if (this->step != -1) {
		if (this->_5f5 != 0) {
			this->_5f8++;
			this->_5f8 &= 0x1f;
			if (this->_5f8 == 0) {
				this->_5f5 = 0;
			}
		}
		this->pushState = 2;
	}
	return true;
}

bool Object260::func_ov054_0215b308()
{
	if (this->step == 0) {
		this->collider._6b = 0;
		this->collider._6b = 0x10;
		this->pushState = 1;
		this->step++;
	} else if (this->step != -1) {
		this->pushState = 2;
	}
	return true;
}

s32 Object260::onDestroy()
{
	this->collider.unlink();
	if ((((u32)this->settings >> 28) & 0xf) != 0) {
		data_ov000_020ca874 = 0;
	}
	if (this->_5f3 == 0 && this->_600 != 0) {
		Base * value = ProcessManager::getObjectByID(this->_600);
		if (value != 0) {
			value->destroy();
		}
	}
	return 1;
}

void *Object260::create()
{
	return new Object260();
}

// 0x0216dec4
ActorProfile Object260_Profile = { Object260::create, 260, 260, Object260::loadResources };
