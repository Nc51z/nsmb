#include "Object143.hpp"
#include "../Player/PlayerActor.hpp"

extern const AcConfig data_ov025_02141508;
extern const s32 data_ov025_021414e0[];
extern const s32 data_ov025_021414f4[];
extern u8 data_ov025_021414bc[];
extern u8 data_ov025_021414c8[];
extern u8 data_ov025_021414d4[];
extern u32 data_02088bd8;
extern s16 data_0208b350[];

namespace Nitro
{
void func_02059f50(void *, s32);
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

extern "C" bool func_01fff93c(CollisionManager *, u32);
extern "C" void func_02022244(Vec3_32 *);

void *Object143::create()
{
	return new Object143();
}

void *Object144::create()
{
	return new Object143();
}

void *Object145::create()
{
	return new Object143();
}

// 0x02141ba0
ActorProfile Object144_Profile = { Object144::create, 144, 167, Object143::loadResources };

// 0x02141bac
ActorProfile Object145_Profile = { Object145::create, 145, 168, Object143::loadResources };

// 0x02141bb8
ActorProfile Object143_Profile = { Object143::create, 143, 166, Object143::loadResources };

void Object143::updateFallVelocity()
{
	s32 speed = this->velocity.y;
	if (speed < this->minVelocity.y) {
		speed += this->accelV;
		if (speed > this->minVelocity.y) {
			speed = this->minVelocity.y;
		}
	} else if (speed > this->minVelocity.y) {
		speed -= this->accelV;
		if (speed < this->minVelocity.y) {
			speed = this->minVelocity.y;
		}
	}
	this->velocity.y = speed;
}

bool Object143::loadResources()
{
	FS::Cache::loadFile(0x50c, false);
	FS::Cache::loadFile(0x50b, false);
	return true;
}

bool Object143::onHeapCreated()
{
	for (s32 i = 0; i < this->partCount; i++) {
		void *model = FS::Cache::getFile(0x50c);
		void *animation = FS::Cache::getFile(0x50b);
		if (!this->modelAnm[i].create(model, animation, 0, 0, 0)) {
			return false;
		}
	}
	return true;
}

bool Object143::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object143::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

bool Object143::func_ov025_02140728(u32)
{
	if (this->updateStep == 0) {
		this->modelAnm[0].init(1, 0x40000000, 0x800, 0);
		this->scale.set(0);
		this->spawnScale = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_334 & data_0208af3c) {
			if (this->visible == 0) {
				this->visible = 1;
				Vec3_32 effectPosition(this->position.x + this->centerOffset.x, this->position.y + this->centerOffset.y, 0x200000);
				func_02022244(&effectPosition);
			}
			this->spawnScale += 0x100;
			if (this->spawnScale >= 0x1000) {
				this->spawnScale = 0x1000;
				this->scale.set(this->spawnScale);
				this->linkColliders();
				this->switchState(&Object143::func_ov025_021404c0, 0);
				return true;
			}
			this->scale.set(this->spawnScale);
		}
		this->modelAnm[0].update();
	}
	return true;
}

bool Object143::func_ov025_021404c0(u32)
{
	s32 distance;
	Vec3_32 target;
	if (this->updateStep == 0) {
		this->modelAnm[0].init(1, 0x40000000, 0x800, 0);
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x800;
		this->minVelocity.z = 0;
		this->waitTimer = 18;
		this->blocked = 0;
		this->blockedTimer = 32;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->splitDelay != 0) {
			this->modelAnm[0].update();
			return true;
		}
		this->updateHorizontalVelocity();
		this->updateFallVelocity();
		this->applyVelocity();
		if (func_01fff93c(&this->collisionMgr, 0) && this->blocked == 0) {
			this->modelAnm[0].init(2, 0x40000000, 0x800, 0);
		}
		this->blocked = this->collisionMgr._rawr & 0x1f40;
		this->collisionMgr.func_01ffe778(NULL, 0);
		if (this->velocity.x == 0 && this->velocity.y == -0x800) {
			if (this->waitTimer != 0) {
				this->waitTimer--;
			} else {
				if (this->blocked != 0) {
					if (this->blockedTimer != 0) {
						this->blockedTimer--;
					}
				} else {
					this->blockedTimer = 32;
				}
				target = ((PlayerBase *)this->getDistanceToPlayer(0, (s32)&distance))->func_ov011_0212bbdc();
				if ((absolute(distance) < 0x30 && this->blocked != 0 && this->blockedTimer == 0) || this->position.y < target.y + 0x10000) {
					this->switchState(&Object143::func_ov025_021402fc, 0);
					return true;
				}
			}
		}
		this->modelAnm[0].update();
	}
	return true;
}

bool Object143::func_ov025_021402fc(u32)
{
	if (this->updateStep == 0) {
		this->jumpCount++;
		this->modelAnm[0].init(0, 0x40000000, 0x800, 0);
		s32 distance;
		StageActor *player = (StageActor *)this->getDistanceToPlayer((s32)&distance, 0);
		if (this->settings & 1) {
			this->direction = player->direction;
		} else if (this->jumpCount <= 2) {
			this->direction = (u32)(distance & 0x80000000) >> 31;
		} else {
			this->jumpCount = 0;
			this->direction = ((Wifi::random() & 0x7fff) << 1) >> 15;
		}
		this->minVelocity.x = data_ov000_020c4ec4[this->direction] * 0x2400;
		this->minVelocity.y = 0x2400;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->splitDelay != 0) {
			this->modelAnm[0].update();
			return true;
		}
		this->updateHorizontalVelocity();
		this->updateFallVelocity();
		this->applyVelocity();
		this->collisionMgr.func_ov000_020aa990(0);
		this->collisionMgr.func_01ffe778(NULL, 0);
		if (this->velocity.y <= 0 && this->minVelocity.y == -0x800) {
			this->switchState(&Object143::func_ov025_021404c0, 0);
			return true;
		}
		if (this->velocity.y == 0x2400) {
			this->minVelocity.x = 0;
			this->minVelocity.y = -0x800;
			this->minVelocity.z = 0;
		}
		this->modelAnm[0].update();
	}
	return true;
}

void Object143::linkColliders()
{
	for (s32 i = 0; i < this->partCount; i++) {
		this->setColliderConfig(data_ov025_02141508);
		this->colliderConfig.rect.halfWidth = data_ov025_021414f4[i];
		this->colliderConfig.rect.halfHeight = data_ov025_021414e0[i];
		if (i != 0) {
			this->colliderConfig.group = 5;
			this->colliderConfig.detectGroups |= 0x10;
		}
		this->colliders[i].init(this, this->colliderConfig, 0);
		this->colliders[i]._9c = i;
		this->colliders[i].link();
	}
}

void Object143::func_ov025_02140004()
{
	s32 i;
	this->collisionMgr.func_ov000_020ab010(this, data_ov025_021414c8, data_ov025_021414bc, data_ov025_021414d4, 0);
	this->scale.set(0x1000);
	this->centerOffset.x = 0;
	this->centerOffset.y = 0x6000;
	this->centerOffset.z = 0;
	this->accelH = 0x200;
	this->accelV = 0x200;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->minVelocity.x = 0;
	this->minVelocity.y = 0;
	this->minVelocity.z = 0;
	for (i = 0; i < 48; i++) {
		this->positions[i] = this->position;
	}
	for (i = 0; i < 48; i++) {
		this->animations[i] = 1;
		this->frames[i] = 0;
	}
	for (i = 0; i < 48; i++) {
		this->rotations[i] = this->rotation.z;
	}
	if (this->visible) {
		this->linkColliders();
	}
	u8 count;
	if (this->object_id == 145) {
		count = this->partCount;
		this->partCount = 5;
	}
	for (i = 0; i < this->partCount; i++) {
		if (i != 0) {
			u8 index = 40 - (i - 1) * 8;
			this->positionIndex[i] = index;
			this->animationIndex[i] = index;
			this->rotationIndex[i] = index;
		} else {
			this->positionIndex[i] = 0;
			this->animationIndex[i] = 0;
			this->rotationIndex[i] = 0;
		}
	}
	if (this->object_id == 145) {
		this->partCount = count;
	}
	this->jumpCount = 0;
	this->escapeCount = 0;
	this->splitTimer = 63;
}

s32 Object143::onCreate()
{
	u32 heapSize;
	if (this->object_id == 143) {
		this->partCount = 1;
		heapSize = 0x60;
	} else {
		this->partCount = 5;
		heapSize = 0xe0;
	}
	if (!this->prepareResourcesSafe(heapSize, Memory_gameHeap)) {
		return 0;
	}
	if (this->object_id == 145) {
		this->partCount = 3;
	}
	if (data_ov000_020ca2a4.bytes[0] && !(data_ov000_020ca2cc & data_0208af3c)) {
		this->visible = 0;
	}
	this->func_ov025_02140004();
	this->updateParts();
	if (this->visible) {
		this->switchState(&Object143::func_ov025_021404c0, 0);
	} else {
		this->switchState(&Object143::func_ov025_02140728, 0);
	}
	return 1;
}

void Object143::func_ov025_0213fe40()
{
	for (s32 i = 0; i < this->partCount; i++) {
		this->positionIndex[i]++;
		if (this->positionIndex[i] >= 48) {
			this->positionIndex[i] = 0;
		}
		this->animationIndex[i]++;
		if (this->animationIndex[i] >= 48) {
			this->animationIndex[i] = 0;
		}
		this->rotationIndex[i]++;
		if (this->rotationIndex[i] >= 48) {
			this->rotationIndex[i] = 0;
		}
	}
}

void Object143::func_ov025_0213fcd0()
{
	this->positions[this->positionIndex[0]] = this->position;
	this->animations[this->animationIndex[0]] = this->modelAnm[0].animID;
	this->frames[this->animationIndex[0]] = this->modelAnm[0].getFullFrame();
	for (s32 i = 0; i < this->partCount; i++) {
		this->colliders[i].resetCollisionState();
		this->partPositions[i] = this->positions[this->positionIndex[i]];
		this->partAnimations[i] = this->animations[this->animationIndex[i]];
		this->partFrames[i] = this->frames[this->animationIndex[i]];
		s32 offsetX = this->partPositions[i].x - this->partPositions[0].x;
		s32 offsetY = this->partPositions[i].y - this->partPositions[0].y;
		this->colliders[i].rect.x = offsetX;
		this->colliders[i].rect.y = offsetY;
		this->modelAnm[i].init(this->partAnimations[i], 0x40000000, 0x800, 0);
		this->modelAnm[i].setFullFrame(this->partFrames[i]);
	}
}

void Object143::updateParts()
{
	u8 count;
	if (this->object_id == 145) {
		count = this->partCount;
		this->partCount = 5;
	}
	this->func_ov025_0213fcd0();
	this->func_ov025_0213fe40();
	if (this->object_id == 145) {
		this->partCount = count;
	}
}

bool Object143::onUpdate_0()
{
	s32 speed = 0x800;
	if (this->visible) {
		s32 height = this->scale.y;
		this->scale.y = (data_02088bd8 & 0x20) ? height + 0x20 : height - 0x20;
		if (this->object_id == 145) {
			if (this->splitDelay != 0) {
				this->splitDelay--;
				if (this->splitDelay == 0) {
					this->escapedParts = this->poppedParts;
					this->escapeCount = 0;
					this->splitPosition = this->partPositions[0];
					for (s32 i = 1; i < 5; i++) {
						if (!(this->escapedParts & (1 << i))) {
							this->escapeCount++;
						}
						this->colliders[i].unlink();
					}
					this->partCount = 1;
					this->poppedParts = 0;
				}
			} else {
				this->splitTimer--;
				if (this->splitTimer == 0) {
					this->splitTimer = 128;
					if (this->partCount == 5) {
						this->splitDelay = 64;
					} else {
						this->setColliderConfig(data_ov025_02141508);
						this->colliderConfig.rect.halfWidth = data_ov025_021414f4[this->partCount];
						this->colliderConfig.rect.halfHeight = data_ov025_021414e0[this->partCount];
						this->colliders[this->partCount].init(this, this->colliderConfig, 0);
						this->colliders[this->partCount]._9c = this->partCount;
						this->colliders[this->partCount].link();
						this->partCount++;
					}
				}
			}
			if (this->escapeCount != 0) {
				this->escapeCount--;
				for (s32 i = 1; i < 5; i++) {
					if (!(this->escapedParts & (1 << i))) {
						this->escapedParts |= (u8)(1 << i);
						Actor::spawnActor(146, (i - 1) | 0xff0, &this->splitPosition, NULL, &speed, NULL);
					}
				}
			}
		}
	}
	this->updateState(0);
	this->updateParts();
	this->destroyInactive(0);
	return true;
}

s32 Object143::onRender()
{
	Vec3_32 position;
	Vec3_32 scale;
	Vec3_16 rotation;
	for (s32 i = 0; i < this->partCount; i++) {
		if (!(this->poppedParts & (1 << i))) {
			position = this->partPositions[i];
			rotation = this->rotation;
			Actor::wrapPosition(&position, &rotation, 1);
			MTX::setTranslation(Game_modelMatrix, position);
			MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
			this->modelAnm[i].matrix = Game_modelMatrix;
			if (i == 0) {
				this->applyFireballWiggle();
				scale = this->_35c;
			} else {
				scale.set(this->scale.x >> 1, this->scale.y >> 1, this->scale.z >> 1);
			}
			if (this->splitDelay != 0) {
				Nitro::func_02059f50(this->modelAnm[i].model, 2);
				this->modelAnm[i].render(&scale);
				Nitro::func_02059f50(this->modelAnm[i].model, 0);
			} else {
				this->modelAnm[i].render(&scale);
			}
		}
	}
	return 1;
}

void Object143::pendingDestroy()
{
}

s32 Object143::onDestroy()
{
	for (s32 i = 0; i < this->partCount; i++) {
		this->colliders[i].unlink();
	}
	return 1;
}

void Object143::func_ov025_0213f5fc(ActiveCollider *self, ActiveCollider *other)
{
	Object143 *object = (Object143 *)self->owner;
	PlayerBase *player = (PlayerBase *)other->owner;
	u8 part = self->_9c;
	self->_1c6 |= 2;
	if (player->actorType == 1) {
		if (StageEntity::isBelowPlayer(object->position.y, self, player->linked_player)) {
			return;
		}
		if ((player->powerup == 3 ? true : false) && object->func_ov000_0209d3d0((StageEntity *)player)) {
			object->hitPart = part;
			return;
		}
		if ((data_0208b350[player->linked_player] ? true : false) && object->func_ov000_0209d7e0((StageEntity *)player)) {
			object->hitPart = part;
			return;
		}
		if (player->getShellStatus() == 2) {
			if (object->func_ov000_0209ccd0(player)) {
				object->hitPart = part;
				return;
			}
		} else if (player->getShellStatus() == 1) {
			return;
		}
		if (other->_24 == 1) {
			object->hitPart = part;
			return;
		}
		player->virt_25(object, 0, 0x4000, 0);
	} else if (player->actorType == 2) {
		if (other->_25 == 10) {
			object->hitPart = part;
		}
	} else if (other->_25 == 1) {
		object->hitPart = part;
	}
}

void Object143::_42(u32 arg1, u32 arg2, u32 arg3, u8 arg4)
{
	for (s32 i = 0; i < this->partCount; i++) {
		this->colliders[i].unlink();
	}
	this->StageEntity::_42(0, arg2, arg3, arg4);
	this->splitDelay = 0;
	this->minVelocity.y = -0x4000;
	this->accelV = -0x300;
	this->rotation.y = 0;
	this->rotation.x = -0x8000;
}

void Object143::_43(u32 arg1, u32 arg2, u32 arg3)
{
	this->_42(arg1, arg2, arg3, 0);
	func_02012398(376, &this->position);
}

void Object143::_22()
{
	if (this->hitPart != 0) {
		this->popPart();
	} else {
		this->StageEntity::_22();
	}
}

void Object143::_24()
{
	if (this->hitPart != 0) {
		this->popPart();
	} else {
		this->StageEntity::_24();
	}
}

void Object143::_23()
{
	if (this->hitPart != 0) {
		Vec3_32 coinPosition(this->partPositions[this->hitPart]);
		Actor *coin = Actor::spawnActor(66, 5, &coinPosition, NULL, NULL, NULL);
		if (coin) {
			coin->position.x -= 0x8000;
		}
		this->popPart();
	} else {
		this->StageEntity::_23();
	}
}

void Object143::_26()
{
	if (this->hitPart != 0) {
		this->popPart();
	} else {
		this->StageEntity::_26();
	}
}

void Object143::_27()
{
	if (this->hitPart != 0) {
		this->popPart();
	} else {
		this->StageEntity::_27();
	}
}

bool Object143::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->updateParts();
	this->func_ov000_0209c820(-0x300);
	this->destroyInactive(0);
	return true;
}

void Object143::_21()
{
}
