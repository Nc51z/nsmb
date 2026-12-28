#include "Object112.hpp"
#include "../Player/PlayerActor.hpp"

extern Object112::StateFunction data_ov046_02148680;
extern Object112::StateFunction data_ov046_02148688;
extern Object112::StateFunction data_ov046_02148690;
extern Object112::StateFunction data_ov046_02148698;
extern Object112::StateFunction data_ov046_021486a0;
extern u32 data_02088bd8;
extern s16 data_0208b350[];
extern s32 data_ov046_021483fc[2];
extern s32 data_ov046_02148404[2];
extern s32 data_ov046_0214840c[2];
extern s32 data_ov046_02148414[2];
extern AcConfig data_ov046_0214841c;
extern AcConfig data_ov046_02148438;

extern "C" {
	bool func_020433f8(s16 *, s32, s16);
	s32 func_02043b6c(s32, s32);
	void func_02045abc(Vec3_32 *, s32);
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

static inline bool isBusy(PlayerBase *player)
{
	return data_0208b350[player->linked_player] != 0;
}

extern short data_ov046_021483f4;
extern short data_ov046_021483f8;

void Object112::_21()
{
}

void Object112::onStomped()
{
}

bool Object112::loadResources()
{
	FS::Cache::loadFile(0x4ae, false);
	FS::Cache::loadFile(0x4ad, false);
	return true;
}

void Object112::func_ov046_02146e10()
{
	if ((this->_5b8 & 1) != 0) {
		this->modelAnm.drawable.flags |= 4;
	} else {
		this->modelAnm.drawable.flags &= ~4;
	}
}

void Object112::func_ov046_02147f14()
{
	this->_56c = this->_58c.x - this->position.x;
	this->_570 = this->_58c.y - this->position.y;
	this->activeCollider.rect.x = this->_56c;
	this->activeCollider.rect.y = this->_570;
	this->activeCollider.rect.halfWidth = this->_574;
	this->activeCollider.rect.halfHeight = this->_578;
}

bool Object112::func_ov046_02148004()
{
	if ((u16)(this->_4bc._1c0 & 1) != 0) {
		return true;
	}
	return false;
}

void Object112::func_ov046_02148024()
{
	if (this->pushedPlayers[0] >= 0) {
		this->func_ov046_02148064(0);
	}
	if (this->pushedPlayers[1] >= 0) {
		this->func_ov046_02148064(1);
	}
}

s32 Object112::onDestroy()
{
	this->_4bc.unlink();
	return 1;
}

bool Object112::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4ae);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ad), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object112::_23()
{
	if (this->_5d2 == 0) {
		this->modelAnm.init(0, 0, 0x800, 0);
		this->_4bc.unlink();
		StageEntity::_23();
		this->_3bc = 0x18;
		this->_3a8 = 0x1000;
	}
}

void Object112::onUpdate_xx()
{
	if (this->_3bc == 0) {
		this->_35c.x = this->scale.x;
		this->_35c.y = this->scale.y;
		this->_35c.z = this->scale.z;
		this->_3a8 = 0x1000;
	} else {
		this->_3bc--;
		if ((this->_3bc & 4) != 0) {
			this->_3a8 += 0x100;
		} else {
			this->_3a8 -= 0x100;
		}
	}
}

bool Object112::func_ov046_02147d3c()
{
	if (this->_5de != 0) {
		if (this->rotateToTarget(&data_ov046_021483f8, &data_ov046_021483f4)) {
			this->_5de = 0;
		}
		if (this->_5de == 0) {
			return true;
		}
	}
	return false;
}

void *Object112::create()
{
	return new Object112();
}

Object112::StateFunction data_ov046_02148690 = &Object112::func_ov046_02147a18;
Object112::StateFunction data_ov046_02148688 = &Object112::func_ov046_021476a8;
Object112::StateFunction data_ov046_02148698 = &Object112::func_ov046_02147278;
Object112::StateFunction data_ov046_021486a0 = &Object112::func_ov046_021471dc;
Object112::StateFunction data_ov046_02148680 = &Object112::func_ov046_021470c8;

// 0x02148548
ActorProfile Object112_Profile = { Object112::create, 112, 130, Object112::loadResources };

bool Object112::_01()
{
	this->_5b8 = 0;
	FxRect bounds;
	bounds.x = this->viewOffset.x << 12;
	bounds.y = this->viewOffset.y << 12;
	bounds.halfWidth = this->activeSize.x << 11;
	bounds.halfHeight = this->activeSize.y << 11;
	if (func_0200ae9c(&this->position, &bounds, data_02085a7c)) {
		this->_5b8 = 1;
	}
	return false;
}

void Object112::func_ov046_02146dd0()
{
	Vec3_32 unused;
	this->modelAnm.getNodePosition(0, this->_58c);
}

bool Object112::onUpdate_0()
{
	if (this->pauseTimer != 0) {
		this->pauseTimer--;
	}
	this->func_ov046_02148268();
	this->func_ov046_02148024();
	this->func_ov046_02147f58();
	this->destroyInactive(0);
	this->func_ov046_02147f14();
	this->_4bc.resetCollisionState();
	return true;
}

s32 Object112::onCreate()
{
	if ((s32)this->getActorCount(112) >= 2) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1400);
	this->mouthOpen = 0;
	this->pauseTimer = 0;
	this->_56c = 0;
	this->_570 = 0;
	this->_574 = 0x10000;
	this->_578 = 0x10000;
	this->activeCollider.init(this, data_ov046_02148438, 0);
	this->activeCollider.rect.x = this->_56c;
	this->activeCollider.rect.y = this->_570;
	this->activeCollider.rect.halfWidth = this->_574;
	this->activeCollider.rect.halfHeight = this->_578;
	this->activeCollider._aa = 1;
	this->activeCollider.link();
	this->_4bc.init(this, data_ov046_0214841c, 0);
	this->_4bc.link();
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->_4a0.x = 0;
	this->_4a0.y = 0;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->pushedPlayers[0] = -1;
	this->pushedPlayers[1] = -1;
	this->pushTimers[0] = 0;
	this->pushTimers[1] = 0;
	this->_5d2 = 0;
	this->_2cc = 0;
	this->velocity.set(data_ov046_0214840c[this->direction], 0, 0);
	this->rotation.y = (&data_ov046_021483f8)[this->direction];
	this->centerOffset.set(0, 0x6000, 0);
	this->activeSize.x = 0x100;
	this->activeSize.y = 0x80;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	this->startX = this->position.x;
	this->side = this->direction;
	this->switchState(&data_ov046_02148690);
	return 1;
}

bool Object112::func_ov046_021470c8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->spitTimer = 64;
		func_02012398(153, &this->position);
	} else if (this->updateStep != -1) {
		s32 frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
		if (frame == 0x2a000 && this->lastFrame != frame) {
			func_02012398(148, &this->position);
		}
		this->lastFrame = frame;
		this->speed -= 0x200;
		if (this->speed <= 0x800) {
			this->speed = 0x800;
		}
		this->func_ov046_02147884(this->speed);
		this->func_ov046_02147d3c();
		if (this->spitTimer != 0) {
			this->spitTimer--;
		} else {
			((PlayerActor *)Game::getPlayer(this->targetPlayer))->func_ov010_02104a74(this, 0, 0, 6);
			this->switchState(&data_ov046_02148690);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object112::func_ov046_021471dc()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_2cc = 90;
		this->modelAnm.init(0, 0, 0x800, 0);
	} else if (this->updateStep != -1) {
		this->func_ov046_0214779c(this->speed);
		this->func_ov046_02147d3c();
		if (this->_2cc == 0) {
			this->switchState(&data_ov046_02148688);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object112::func_ov046_02147278()
{
	s32 frame;
	PlayerBase *player;
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
		this->position.z = 0x100000;
		this->speed = 0xc00;
		this->touched = 0;
		this->_5d2 = 0;
		this->pauseTimer = 0;
		this->paused = 0;
	} else if (this->updateStep == -1) {
		this->position.z = 0x80000;
	} else {
		frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
		if (frame == 0x10000 && this->lastFrame != frame) {
			func_02012398(147, &this->position);
		}
		if (frame == 0x2a000 && this->lastFrame != frame) {
			func_02012398(148, &this->position);
		}
		this->lastFrame = frame;
		if (frame == 0x21000 && this->paused == 0) {
			this->pauseTimer = 16;
			this->paused = 1;
		}
		if (frame >= 0x21000 && frame <= 0x25000) {
			this->speed += 0x800;
			if (this->speed >= 0x2000) {
				this->speed = 0x2000;
			}
		} else {
			this->speed -= 0x1000;
			if (this->speed <= 0x800) {
				this->speed = 0x800;
			}
		}
		if (frame < 0x14000) {
			this->func_ov046_02147884(this->speed);
		} else {
			this->func_ov046_0214779c(this->speed);
		}
		this->func_ov046_02147d3c();
		if (frame >= 0x12000 && frame <= 0x2c000) {
			this->mouthOpen = 1;
			if (this->func_ov046_02148004()) {
				this->targetPlayer = this->_4bc._a7;
				this->touched = 1;
			}
		} else {
			this->touched = 0;
			this->mouthOpen = 0;
		}
		if (this->touched) {
			if ((u16)(this->activeCollider._1c0 & 1) && this->caught == 0) {
				player = (PlayerBase *)Game::getPlayer(this->targetPlayer);
				s32 busy = data_0208b350[player->linked_player] ? true : false;
				if (!busy) {
					if (player->virt_45(1)) {
						this->caught = 1;
					}
				}
			}
			if (frame >= 0x2a000 && frame <= 0x2c000) {
				this->position.z = 0x80000;
				PlayerBase *target = (PlayerBase *)Game::getPlayer(this->targetPlayer);
				if (this->caught) {
					target->st1 |= 8;
					this->switchState(&data_ov046_02148680);
				}
			} else {
				if (this->_5d2 == 0 && this->caught) {
					player = (PlayerBase *)Game::getPlayer(this->targetPlayer);
					const Vec3_32 *source = &player->position;
					Vec3_32 position(*source);
					Vec3_32 distance = this->_58c.sub(&position);
					distance.z = 0;
					if (absolute(distance.x) <= 0xc000 && absolute(distance.y) <= 0xc000) {
						player->st1 |= 8;
						this->_5d2 = 1;
					}
					distance = this->tryNormalizeVec3(&distance);
					func_02045abc(&distance, 0x2000);
					s32 x = position.x + distance.x;
					s32 y = position.y + distance.y;
					position.x = x;
					position.y = y;
					player->position.set(x, y, position.z);
				}
				player->velH = 0;
				player->velocity.set(0, 0, 0);
			}
		}
		if (frame >= 0x40000) {
			if (this->caught == 0) {
				this->switchState(&data_ov046_021486a0);
			} else {
				this->switchState(&data_ov046_02148680);
			}
		}
		if (this->pauseTimer == 0) {
			this->modelAnm.frameController.update();
		}
	}
	return true;
}

bool Object112::func_ov046_021476a8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(0, 0, 0x800, 0);
	} else if (this->updateStep != -1) {
		this->func_ov046_02147884(0x1400);
		this->func_ov046_02147d3c();
		if (this->_5de == 0) {
			s32 x = absolute(this->_57c.x);
			s32 y = absolute(this->_57c.y);
			s32 distance = scaleBy(x, x) + scaleBy(y, y);
			if (distance <= 0x1900000) {
				this->getDistanceToPlayer(0, 0);
				this->switchState(&data_ov046_02148698);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object112::func_ov046_0214779c(s32 speed)
{
	Vec3_32 movement(this->_57c);
	movement.z = 0;
	s16 angle;
	if (this->direction != 0) {
		angle = func_02043b6c(movement.x, -movement.y) + 0x4000;
	} else {
		angle = func_02043b6c(movement.x, movement.y) - 0x4000;
	}
	func_020433f8(&this->rotation.x, angle, 0x200);
	movement = this->tryNormalizeVec3(&movement);
	func_02045abc(&movement, speed);
	this->velocity.set(movement.x, movement.y, 0);
	this->applyVelocity();
}

void Object112::func_ov046_02147884(s32 speed)
{
	StageActor *player = (StageActor *)this->getDistanceToPlayer(0, 0);
	const Vec3_32 *source = &player->position;
	const Vec3_32 *center = &this->centerOffset;
	Vec3_32 target(*source);
	Vec3_32 offset(*center);
	Vec3_32 movement = func_02045bdc(&target.sub(&this->position), &offset);
	this->_57c = movement;
	movement.z = 0;
	u8 side = this->func_ov000_0209acd4(&this->position);
	if (this->direction == side) {
		s16 angle;
		if (this->direction != 0) {
			angle = func_02043b6c(movement.x, -movement.y) + 0x4000;
		} else {
			angle = func_02043b6c(movement.x, movement.y) - 0x4000;
		}
		func_020433f8(&this->rotation.x, angle, 0x200);
	} else {
		this->direction = side;
		this->_5de = 1;
	}
	movement = this->tryNormalizeVec3(&movement);
	func_02045abc(&movement, speed);
	this->velocity.set(movement.x, movement.y, 0);
	this->applyVelocity();
}

bool Object112::func_ov046_02147a18()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.set(data_ov046_0214840c[this->direction], 0, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->modelAnm.init(0, 0, 0x800, 0);
		this->accelH = 0x10;
		this->leaving = 0;
	} else if (this->updateStep != -1) {
		this->func_ov046_02147c14();
		if (this->func_ov046_02147d3c()) {
			this->modelAnm.frameController.speed = 0x800;
		}
		if (this->_5de == 0) {
			PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer(0, 0);
			const Vec3_32 *source = &player->position;
			const Vec3_32 *center = &this->centerOffset;
			Vec3_32 target(*source);
			Vec3_32 offset(*center);
			Vec3_32 distance = func_02045bdc(&target.sub(&this->position), &offset);
			s32 x = distance.x < 0 ? -distance.x : distance.x;
			s32 squared = _FixedMul(x, absolute(distance.x));
			s32 y = distance.y < 0 ? -distance.y : distance.y;
			squared += _FixedMul(y, absolute(distance.y));
			if (squared <= 0x3840000 && !isBusy(player)) {
				this->switchState(&data_ov046_02148688);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object112::func_ov046_02147c14()
{
	if (!(data_02088bd8 & 7)) {
		u8 index = this->wave & 1;
		this->velocity.y += data_ov046_021483fc[index];
		if (this->velocity.y == data_ov046_02148404[index]) {
			this->wave++;
		}
	}
	Vec3_32 movement(this->velocity);
	movement.z = 0;
	movement = this->tryNormalizeVec3(&movement);
	s16 angle;
	if (this->direction != 0) {
		angle = func_02043b6c(movement.x, -movement.y) + 0x4000;
	} else {
		angle = func_02043b6c(movement.x, movement.y) - 0x4000;
	}
	func_020433f8(&this->rotation.x, angle, 0x40);
	this->func_ov046_02147d88();
	this->updateHorizontalVelocity();
	this->applyVelocity();
}

bool Object112::func_ov046_02147d88()
{
	s32 region;
	if (this->side != 0) {
		region = this->startX - 0x60000 < this->position.x ? 1 : 2;
	} else {
		region = this->startX + 0x60000 > this->position.x ? 1 : 2;
	}
	if (region == 1) {
		this->leaving = 0;
		this->accelH = 0x80;
		this->minVelocity.x = data_ov046_02148414[this->side];
	} else if (region == 2) {
		if (this->leaving == 0 && this->_5de == 0) {
			this->direction ^= 1;
			this->_5de = 1;
			this->leaving = 1;
			this->modelAnm.frameController.speed = 0x1800;
		}
		this->accelH = 0x40;
		this->minVelocity.x = 0;
		if (this->velocity.x == 0) {
			this->side ^= 1;
			return true;
		}
	}
	return false;
}

void Object112::_42(u32 x, u32 y, u32 z, u8 mode)
{
	for (s32 i = 0; i < func_020202a0(); i++) {
		PlayerActor *player = (PlayerActor *)Game::getPlayer(i);
		if (player && player->linkedActor == this) {
			player->func_ov011_0212bde0(this);
		}
	}
	if (this->_3f0) {
		this->position.z = -0x180000;
	} else {
		this->position.z = 0x180000;
	}
	this->_3e3 = mode;
	this->_3e4 = 1;
	this->accelV = z;
	this->velocity.set(x, y, 0);
	this->collisionMgr._rawr = 0;
	this->_340 = 2;
}

void Object112::func_ov046_02147f58()
{
	u16 pitch = this->rotation.x;
	u16 yaw = this->rotation.y;
	this->_4bc.rect.x = scaleBy(scaleBy(0x10000, _FixedCos(pitch)), _FixedSin(yaw));
	this->_4bc.rect.y = -scaleBy(0x10000, _FixedSin(pitch));
}

void Object112::func_ov046_02148064(u32 index)
{
	if (this->pushTimers[index] != 0) {
		this->pushTimers[index]--;
	}
	if (this->pushTimers[index] != 0) {
		StageActor *player = (StageActor *)Game::getPlayer(this->pushedPlayers[index]);
		player->velH = this->_59c[index].x;
		player->velocity.y += this->_59c[index].y;
	} else {
		this->pushedPlayers[index] = -1;
		this->pushTimers[index] = 0;
	}
}

void Object112::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->mouthOpen) {
		return;
	}
	if (isInvincible(player)) {
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
}

void Object112::func_ov046_02148268()
{
	if (!this->updateFunction) {
		this->switchState(&data_ov046_02148690);
	}
	(this->**updateFunction)();
}

bool Object112::switchState(StateFunction *function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->**updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->**updateFunction)();
	}
	return true;
}
