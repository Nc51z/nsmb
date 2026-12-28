#include "Object261.hpp"
#include "../Player/PlayerActor.hpp"

// Wall sensor configuration
struct WallConfig261 {
	s32 _0;
	s32 _4;
	s32 _8;
};

extern "C" bool func_01fff93c(void *, u32);
extern "C" void func_0201293c(u32);
extern u8 data_ov054_0216c16c[];
extern u8 data_ov054_0216c174[];
extern u8 data_ov054_0216c180[];
extern u8 data_ov054_0216c18c[];
extern WallConfig261 data_ov054_0216c198;
extern u32 data_ov054_0216c1a4[];
extern s8 data_ov054_0216c1b0[][10];
extern Object261::StateFunc data_ov054_0216dfe4;
extern Object261::RangeFunc data_ov054_0216dfec;
extern Object261::StateFunc data_ov054_0216dff4;
extern Object261::StateFunc data_ov054_0216dffc;
extern Object261::RangeFunc data_ov054_0216e004;
extern Object261::RangeFunc data_ov054_0216e00c;
extern Object261::StateFunc data_ov054_0216e014;
extern Object261::StateFunc data_ov054_0216e01c;
extern Object261::StateFunc data_ov054_0216e024;
extern Object261::StateFunc data_ov054_0216e02c;
extern Object261::StateFunc data_ov054_0216e034;
extern Object261::StateFunc data_ov054_0216e03c;

static inline bool isMini(PlayerActor *player)
{
	return player->powerup == 3;
}

s32 Object261::onRender()
{
	Model *model;
	Vec3_32 renderPosition;
	Vec3_16 renderRotation;
	Actor::wrapPosition((u32)&this->position, (u32)&this->rotation, 1);
	renderPosition.x = this->position.x;
	renderPosition.y = this->position.y;
	renderPosition.z = this->position.z;
	renderRotation.x = this->rotation.x;
	renderRotation.y = this->rotation.y;
	renderRotation.z = this->rotation.z;
	if (this->isState(data_ov054_0216e034)) {
		model = &this->modelAnm;
	} else if (this->isState(data_ov054_0216e01c)) {
		renderPosition.y += 0x8000;
		model = &this->_49c;
	} else if (this->isState(data_ov054_0216e014)) {
		renderPosition.y += 0x8000;
		model = &this->_52c;
	}
	MTX::setTranslation(Game_modelMatrix, renderPosition.x, renderPosition.y, renderPosition.z);
	MTX::rotate(Game_modelMatrix, renderRotation.x, renderRotation.y, renderRotation.z);
	Ns_3dModelSetMaterialFlag(model->model, true, 0x80);
	Ns_3dModelSetMaterialFlag(model->model, true, 0x400);
	model->matrix = Game_modelMatrix;
	model->render(&this->scale);
	return 1;
}

bool Object261::func_ov054_0215bbdc()
{
	Vec3_32 *current = &((PlayerBase *)Game::getPlayer(data_02085a7c))->position;
	Vec3_32 target = *current;
	s32 distanceX = this->position.x - target.x;
	if (distanceX < 0) {
		distanceX = -distanceX;
	}
	if (distanceX >= 0x180000) {
		return true;
	}
	s32 distanceY = this->position.y - target.y;
	if (distanceY < 0) {
		distanceY = -distanceY;
	}
	return distanceY >= 0x180000;
}

bool Object261::func_ov054_0215bc40()
{
	Vec3_32 *current = &((PlayerBase *)Game::getPlayer(data_02085a7c))->position;
	Vec3_32 target = *current;
	s32 distanceX = this->position.x - target.x;
	if (distanceX < 0) {
		distanceX = -distanceX;
	}
	if (distanceX >= 0x180000) {
		return true;
	}
	s32 distanceY = this->position.y - target.y;
	if (distanceY < 0) {
		distanceY = -distanceY;
	}
	return distanceY >= 0x180000;
}

bool Object261::func_ov054_0215bca4()
{
	if (this->position.x < -0x18000) {
		return true;
	}
	Vec3_32 *current = &((PlayerBase *)Game::getPlayer(data_02085a7c))->position;
	Vec3_32 target = *current;
	s32 distanceX = this->position.x - target.x;
	if (distanceX < 0) {
		distanceX = -distanceX;
	}
	s32 distanceY = this->position.y - target.y;
	if (distanceY < 0) {
		distanceY = -distanceY;
	}
	if (distanceY >= 0x180000) {
		return true;
	}
	if (distanceX >= 0x180000) {
		if (this->speed < 0) {
			if (this->position.x < target.x) {
				return true;
			}
		} else if (this->speed > 0) {
			if (this->position.x > target.x) {
				return true;
			}
		} else {
			return true;
		}
	}
	return false;
}

bool Object261::func_ov054_0215bd6c()
{
	if ((data_02085abc & 2) != 0) {
		return false;
	}
	if (this->collisionManager.func_ov000_020a6c9c()) {
		return false;
	}
	if ((u8)(data_0208b168._0->_2 & 0x20) != 0) {
		return false;
	}
	return (this->*this->isOutOfRange)();
}

bool Object261::onUpdate_0()
{
	this->func_ov054_0215cf6c(0);
	if (this->pushTimer <= 0) {
		if ((this->collider._64 & 0x20000000) != 0) {
			s32 player = data_02085a7c;
			if ((u8)(Stage::actorFreezeFlag & 0x24) != 0) {
				return true;
			}
			u32 flags = this->func_ov000_0209acd4(&this->position) ^ 1;
			u32 type = this->isState(data_ov054_0216e03c) ? 0x600 : 0x300;
			func_020200d4((s8)player, 10);
			func_ov010_020e653c(0x16, &this->position, 0, 0, this->linked_player, type | flags);
			func_02012398(0x177, &this->position);
			this->collider.unlink();
			this->_648 = 1;
			StageEntity::destroy(true);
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
				this->func_ov054_0215c3f4();
			}
		}
	}
	if (this->func_ov054_0215bd6c()) {
		StageEntity::destroy(true);
	}
	return true;
}

void Object261::func_ov054_0215bfd0(Object261 *self, PlayerActor *other)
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
				self->func_ov054_0215cb1c(0x80000);
				return;
			}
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
				self->func_ov054_0215cb1c(0x80000);
			}
			break;
	}
}

void Object261::func_ov054_0215c184(Object261 *self, PlayerActor *other)
{
	if (self->pushTimer > 0) {
		return;
	}
	switch (other->object_id) {
		case 0x15: {
			self->playerID = other->linked_player;
			if ((other->_778 & 0x800000) != 0 && !isMini(other)) {
				self->func_ov054_0215cb1c(0xc0000);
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
				self->func_ov054_0215cb1c(0xc0000);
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

void Object261::func_ov054_0215c368(Object261 *self, PlayerActor *other)
{
	if (self->pushTimer > 0) {
		return;
	}
	if (other->object_id != 0x15) {
		return;
	}
	self->playerID = other->linked_player;
	if (!isMini(other) && other->velocity.y >= 0) {
		self->func_ov054_0215cb1c(0x80000);
		return;
	}
	if ((other->_78c & 2) != 0) {
		self->pushState = 1;
		self->pushTimer = 1;
	}
}

void Object261::func_ov054_0215c3f4()
{
	ColliderConfig261 config;
	config.left = -0x8000;
	config.top = 0xf000;
	config.right = 0x6000;
	config.bottom = 0;
	config._10 = (void *)func_ov054_0215c184;
	config._14 = (void *)func_ov054_0215c368;
	config._18 = (void *)func_ov054_0215bfd0;
	this->collider.init(this, (Collider **)&config, 0, 0, (u32)&this->scale);
	this->collider._60 = 0x40000;
	this->collider._6b = 0x10;
	this->collider.link();
}

void Object261::func_ov054_0215c490()
{
	u32 table = this->settings & 1;
	s8 item = data_ov054_0216c1b0[table][((Wifi::random() & 0x7fff) * 0x7fff >> 15) % 10];
	if (save.game.miniMushroomUnlocked == 0 && item == 1) {
		if (table == 0) {
			item = data_ov054_0216c1b0[0][((Wifi::random() & 0x7fff) * 0x7fff >> 15) % 7];
		} else if (table == 1) {
			item = data_ov054_0216c1b0[1][((Wifi::random() & 0x7fff) * 0x7fff >> 15) % 8];
		}
	}
	this->item = item;
}

s32 Object261::onCreate()
{
	this->_630.x = this->position.x >> 12;
	this->_630.y = -(this->position.y >> 12);
	if (func_ov000_020af790(data_ov000_020cad40, this->_630.x, this->_630.y)) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->_5bc.setFrame(0x1000);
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
	RangeFunc rangeFuncs[3] = { data_ov054_0216dfec, data_ov054_0216e004, data_ov054_0216e00c };
	this->isOutOfRange = rangeFuncs[(this->settings >> 12) & 0xf];
	this->func_ov054_0215c490();
	this->angle = 0;
	this->start.x = this->position.x;
	this->start.y = this->position.y;
	this->start.z = this->position.z;
	this->scale.set(0x1000);
	this->pushState = 0;
	this->pushTimer = 0;
	this->func_ov054_0215c3f4();
	this->collisionManager.func_ov000_020ab010(this, data_ov054_0216c174, data_ov054_0216c180, data_ov054_0216c18c, 0);
	this->_606 = 0;
	this->_64c = 0;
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
	this->_648 = 0;
	this->pushState = 0;
	this->pushTimer = -1;
	this->_604 = 1;
	this->func_ov054_0215cfa0(data_ov054_0216dffc, 1);
	return 1;
}

s32 Object261::func_ov054_0215c824()
{
	static CollisionManager wallSensor;
	WallConfig261 config = data_ov054_0216c198;
	for (s32 i = 0; i < 2; i++) {
		wallSensor.func_ov000_020ab010(this, NULL, NULL, &config, 0);
		s32 direction = -0x1000;
		if (wallSensor.func_01ffe778(&direction, 0)) {
			return 0;
		}
		direction = 0x1000;
		if (wallSensor.func_01ffe778(&direction, 0)) {
			return 1;
		}
		config._4 -= 0x10000;
	}
	return -1;
}

bool Object261::func_ov054_0215c934(u32 direction)
{
	if (!this->isState(data_ov054_0216dfe4)) {
		return false;
	}
	if (direction == 0x80000 && this->collisionManager.func_ov000_020aa990(0)) {
		direction = 0xc0000;
	} else if (direction == 0xc0000 && func_01fff93c(&this->collisionManager, 0)) {
		direction = 0x80000;
	}
	Vec3_32 spawnPosition;
	if (direction == 0x80000) {
		spawnPosition.x = this->position.x;
		spawnPosition.y = this->position.y + 0x3000;
		spawnPosition.z = this->position.z;
	} else {
		spawnPosition.x = this->position.x;
		spawnPosition.y = this->position.y;
		spawnPosition.z = this->position.z;
	}
	s32 wall = this->func_ov054_0215c824();
	this->speed = this->velocity.x;
	u32 type = data_ov054_0216c16c[this->item];
	if (wall < 0) {
		if (type == 5) {
			spawnPosition.y -= 0x2000;
		} else if (type == 7) {
			spawnPosition.y -= 0x3000;
			spawnPosition.z -= 0x4000;
		}
		this->func_ov000_0209e49c(&spawnPosition, type, this->playerID, direction, 0, 1);
	} else {
		u32 flags = 0x50000000;
		if (direction != 0x80000 && direction == 0xc0000) {
			flags = 0x60000000;
		}
		this->func_ov000_0209e3f8(&spawnPosition, type, this->playerID, flags, wall);
	}
	func_0201293c(1);
	return true;
}

bool Object261::func_ov054_0215cb1c(u32 direction)
{
	if (this->item == 2) {
		func_ov000_020af844(data_ov000_020cad40, this->_630.x, this->_630.y);
	}
	if (!this->func_ov054_0215c934(direction)) {
		return false;
	}
	this->_3e4 = 1;
	if (direction == 0x80000) {
		this->func_ov054_0215cfa0(data_ov054_0216e02c, direction);
	} else {
		this->func_ov054_0215cfa0(data_ov054_0216dff4, direction);
	}
	return true;
}

bool Object261::func_ov054_0215cbd0()
{
	s32 offsetY = _FixedMul(_FixedSinCosTbl[(this->angle >> 4) * 2], 0x10000);
	Vec3_32::add4(this->start, (const Vec3_32s *)&this->velocity.x, this->start);
	this->position.x = this->start.x;
	this->position.y = this->start.y + offsetY;
	this->position.z = this->start.z;
	this->angle = (this->angle + this->angleSpeed) & 0xffff;
	if (((this->settings >> 12) & 0xf) == 1) {
		s32 previousAngle = this->angle - this->angleSpeed;
		if (this->angle >= 0x8000 && previousAngle < 0x8000) {
			this->velocity.x = -this->velocity.x;
			this->speed = this->velocity.x;
		}
	}
	return true;
}

bool Object261::func_ov054_0215ccfc(u32)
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
			this->func_ov054_0215cfa0(data_ov054_0216e024, 1);
		}
	}
	return true;
}

bool Object261::func_ov054_0215cdd8(u32)
{
	if (this->step == 0) {
		this->angleSpeed = 0x200;
		this->modelAnm.init(0, 0, 0x800, 0);
		this->isInWater = 0;
		this->step++;
	} else if (this->step != -1) {
		s8 isInWater = func_ov000_020a6e70(this->start.x, this->start.y, 0, -1);
		if (isInWater != this->isInWater) {
			if (isInWater != 0) {
				this->angleSpeed = 0x100;
				if (this->velocity.x > 0) {
					this->velocity.x = 0x500;
				} else if (this->velocity.x < 0) {
					this->velocity.x = -0x500;
				}
				this->modelAnm.init(1, 0, 0x800, 0);
			} else {
				this->angleSpeed = 0x200;
				if (this->velocity.x > 0) {
					this->velocity.x = 0xa00;
				} else if (this->velocity.x < 0) {
					this->velocity.x = -0xa00;
				}
				this->modelAnm.init(0, 0, 0x800, 0);
			}
			this->isInWater = isInWater;
		}
		u32 turnType = (this->settings >> 20) & 0xf;
		if (turnType != 0) {
			this->turnTimer--;
			if (this->turnTimer <= 0) {
				this->velocity.x = -this->velocity.x;
				this->speed = this->velocity.x;
				this->turnTimer = data_ov054_0216c1a4[turnType];
			}
		}
		this->func_ov054_0215cbd0();
		this->modelAnm.update();
	}
	return true;
}

bool Object261::func_ov054_0215cf6c(u32 arg)
{
	return (this->*this->state)(arg);
}

void Object261::func_ov054_0215cfa0(StateFunc state, u32 arg)
{
	if (this->state != NULL) {
		this->step = -1;
		(this->*this->state)(arg);
	}
	this->state = state;
	this->step = 0;
	(this->*this->state)(arg);
}

bool Object261::onHeapCreated()
{
	void *modelFile = FS::Cache::getFile(0x5b4);
	if (!this->modelAnm.create(modelFile, FS::Cache::getFile(0x5b3), 0, 0, 0)) {
		return false;
	}
	if (!this->_5bc.create(&this->modelAnm.drawable, FS::Cache::getFile(0x5b5), 0, this->modelAnm.texture)) {
		return false;
	}
	if (!this->_49c.create(FS::Cache::getFile(0x52b), 0, 0)) {
		return false;
	}
	if (!this->_52c.create(FS::Cache::getFile(0xc50b0528), 0, 0)) {
		return false;
	}
	return true;
}

bool Object261::_01()
{
	return false;
}

void Object261::pendingDestroy()
{
}

bool Object261::loadResources()
{
	FS::Cache::loadFile(0x5b4, false);
	FS::Cache::loadFile(0x5b3, false);
	FS::Cache::loadFile(0xc50b0528, false);
	FS::Cache::loadFile(0x52b, false);
	FS::Cache::loadFile(0x5b5, false);
	return true;
}

bool Object261::func_ov054_0215ccb4()
{
	if (this->step == 0) {
		this->collider._6b = 0;
		this->collider._6b = 0x10;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->pushState = 1;
		this->step++;
	}
	return true;
}

s32 Object261::onDestroy()
{
	this->collider.unlink();
	if (this->_648 == 0 && this->_64c != 0) {
		Base * value = ProcessManager::getObjectByID(this->_64c);
		if (value != 0) {
			value->destroy();
		}
	}
	return 1;
}

void *Object261::create()
{
	return new Object261();
}

// 0x0216e044
ActorProfile Object261_Profile = { Object261::create, 261, 261, Object261::loadResources };
