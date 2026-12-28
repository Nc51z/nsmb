#include "Object98.hpp"
#include "../Player/PlayerActor.hpp"

extern s16 data_0208b350[];

extern s16 data_ov023_0213eadc[];
extern "C" {
	void func_020223e4();
	void func_020433f8(void *, s32, s32);
}

extern s16 data_ov023_0213eb14[][2];
extern s32 data_ov023_0213eb38[][2];
extern const AcConfig data_ov023_0213eaf8;
extern u32 data_ov023_0213eaec;
extern u32 data_ov023_0213eae0;

void Object98::pendingDestroy()
{
}

void Object98::_22()
{
	this->func_ov023_0213c8f8();
}

bool Object98::loadResources()
{
	FS::Cache::loadFile(0x5cc, false);
	FS::Cache::loadFile(0x5cb, false);
	return true;
}

void Object98::_26()
{
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_020200d4(this->linked_player, 0xa);
	this->direction = this->_3ee;
	this->func_ov023_0213d0b8();
}

void *Object98::create()
{
	return new Object98();
}

// 0x0213ebf0
ActorProfile Object98_Profile = { Object98::create, 98, 232, Object98::loadResources };

bool Object98::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->prevFunction = this->updateFunction;
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

bool Object98::func_ov023_0213c0b8(s32 index)
{
	FxRect rect;
	Vec3_32 position;
	position = func_02045bdc(&this->position, &this->_904[index]);
	position.y += 0x8000;
	rect.x = 0;
	rect.y = 0;
	rect.halfWidth = 0x8000;
	rect.halfHeight = 0x8000;
	if (func_0200aed8(&position, &rect, this->_2be) || StageEntity::func_ov000_0209ae88(&position, &rect, this->_2be)) {
		return true;
	}
	return false;
}

bool Object98::func_ov023_0213c188(ActiveCollider *collider)
{
	s32 index = this->func_ov023_0213c4a4(collider);
	if (index != -1) {
		this->_ffb = index;
		this->_108c[index] = 1;
		return true;
	}
	return false;
}

s8 Object98::func_ov023_0213c4a4(ActiveCollider *collider)
{
	s32 i;
	for (i = this->_ff9 - 1; i >= 0; i--) {
		if (collider == &this->_994[i]) {
			break;
		}
	}
	return i;
}

s32 Object98::onDestroy()
{
	for (s32 i = 0; i < this->_ff9; i++) {
		this->_994[i].unlink();
	}
	return 1;
}

s32 Object98::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	this->applyFireballWiggle();
	for (s32 i = 0; i < this->_ff9; i++) {
		if (!(this->_ff2 & (1 << i))) {
			position = func_02045bdc(&this->position, &this->_904[i]);
			position.y += 0x8000;
			rotation.x = this->rotation.x;
			rotation.y = this->rotation.y;
			rotation.z = this->rotation.z;
			if (i != 0) {
				rotation.y = this->_109e[i];
			} else {
				rotation.y += this->_109e[i] >> 1;
			}
			Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
			MTX::setTranslation(Game_modelMatrix, position);
			MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
			this->model[i].matrix = Game_modelMatrix;
			this->model[i].render(&this->_35c);
		}
	}
	return 1;
}

void Object98::_31()
{
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->func_ov023_0213c8f8();
}

void Object98::stopVelocity()
{
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->func_ov023_0213c8f8();
}

void Object98::_24()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	this->direction = this->_3ee;
	if (player->_7b9 < 10) {
		player->_7b9++;
	}
	if (player->_7b9 > 8) {
		player->_7b9 = 8;
	}
	this->func_ov000_0209ab90(player->_7b9, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->func_ov023_0213d1cc();
}

void Object98::_23()
{
	if (this->_ffb == 0) {
		Vec3_32 position = func_02045bdc(&this->position, &this->_904[this->_ffb]);
		position.x &= data_02085aa4;
		Actor *actor = Actor::spawnActor(66, 5, &position, NULL, NULL, NULL);
		if (actor) {
			actor->position.x -= 0x8000;
		}
	}
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->func_ov023_0213c8f8();
}

void Object98::func_ov023_0213c8f8()
{
	if (this->_ffb == 0) {
		this->direction = this->_3ee;
		this->func_ov023_0213d1cc();
		return;
	}
	s32 i;
	s32 below = 0;
	s32 total = 0;
	for (i = 0; i < this->_ff9; i++) {
		if (i == this->_ffb) {
			this->_994[i].unlink();
			this->_ff0 |= (u16)(1 << i);
			this->_ffc[i].x = data_ov000_020c4ed4[this->_3ee];
			this->_ffc[i].y = 0x3000;
			this->_ff4 |= (u16)(1 << i);
		} else if (!(this->_ff0 & (1 << i))) {
			total++;
			if (i < this->_ffb) {
				below++;
			}
		}
	}
	s32 last = total - 1;
	this->velocity.x = data_ov023_0213eb14[last][this->direction];
	s32 count = 0;
	for (s32 i = 0; i < this->_ff9; i++) {
		if (!(this->_ff0 & (1 << i))) {
			count++;
			if (i < this->_ffb) {
				if (!(this->_ff4 & (1 << i))) {
					this->_ffc[i].x = 0;
					this->_ffc[i].y = ((below - 1 - i) << 10) + 0x3400;
				}
			} else {
				this->_ffc[i].x = 0;
				this->_ffc[i].y = 0;
			}
			this->_ff4 |= (u16)(1 << i);
		}
	}
	s32 height = 0;
	for (s32 i = 0; i < this->_ff9; i++) {
		if (!(this->_ff0 & (1 << i))) {
			height++;
			this->_1068[i] = this->position.y + ((count - height) << 16);
		}
	}
}

void Object98::onUpdate_xx()
{
	for (s32 i = 0; i < this->_ff9; i++) {
		u16 touched = this->_994[i]._1c0 & 0x80;
		if (touched) {
			this->_3bc = 24;
			this->_3a8 = 0x1000;
			break;
		}
	}
	if (this->_3bc == 0) {
		return;
	}
	this->_3bc--;
	if (this->_3bc & 4) {
		this->_3a8 += 0x100;
	} else {
		this->_3a8 -= 0x100;
	}
}

bool Object98::onUpdate_0()
{
	this->updateState(0);
	for (s32 i = 0; i < this->_ff9; i++) {
		s32 y = this->_904[i].y + 0x8000;
		this->_994[i].rect.x = this->_904[i].x;
		this->_994[i].rect.y = y;
		this->_994[i].resetCollisionState();
		if (!(this->_ff0 & (1 << i))) {
			this->_ff2 &= ~(1 << i);
			this->_ff2 &= this->_ff6;
		}
		if (this->func_ov023_0213c0b8(i)) {
			this->_ff2 |= (u16)(1 << i);
		}
	}
	if (this->_ff2 == this->_ff6) {
		this->destroy(this->_3e4);
	}
	return true;
}

bool Object98::onUpdate_3()
{
	Vec3_32 position;
	Vec3_32 velocity;
	this->rotation.y += 0x300;
	this->applyVelocity();
	this->updateVerticalVelocity();
	for (s32 i = 0; i < this->_ff9; i++) {
		position = this->position;
		velocity = this->velocity;
		this->position = func_02045bdc(&this->position, &this->_904[i]);
		this->velocity.set(this->_ffc[i].x, this->_ffc[i].y, 0);
		this->applyVelocity();
		this->updateVerticalVelocity();
		this->_ffc[i].x = this->velocity.x;
		this->_ffc[i].y = this->velocity.y;
		this->_904[i] = this->position.sub(&position);
		this->velocity = velocity;
		this->position = position;
		if (this->_ff0 & (1 << i)) {
			this->_ff2 &= ~(1 << i);
		}
		if (this->func_ov023_0213c0b8(i)) {
			this->_ff2 |= (u16)(1 << i);
		}
	}
	if (this->_ff2 == this->_ff6) {
		this->destroy(this->_3e4);
	}
	return true;
}

bool Object98::onUpdate_defeated()
{
	Vec3_32 position;
	Vec3_32 velocity;
	this->rotation.y += 0x300;
	this->applyVelocity();
	this->updateVerticalVelocity();
	for (s32 i = 0; i < this->_ff9; i++) {
		position = this->position;
		velocity = this->velocity;
		this->position = func_02045bdc(&this->position, &this->_904[i]);
		this->velocity.set(this->_ffc[i].x, this->_ffc[i].y, 0);
		this->applyVelocity();
		this->updateVerticalVelocity();
		this->_ffc[i].x = this->velocity.x;
		this->_ffc[i].y = this->velocity.y;
		this->_904[i] = this->position.sub(&position);
		this->velocity = velocity;
		this->position = position;
		if (this->_ff0 & (1 << i)) {
			this->_ff2 &= ~(1 << i);
		}
		if (this->func_ov023_0213c0b8(i)) {
			this->_ff2 |= (u16)(1 << i);
		}
	}
	if (this->_ff2 == this->_ff6) {
		this->destroy(this->_3e4);
	}
	return true;
}

inline void Object98::launchSegments()
{
	for (s32 i = 0; i < this->_ff9; i++) {
		if (!(this->_ff0 & (1 << i))) {
			this->_ff0 |= (u16)(1 << i);
			this->_994[i].unlink();
			this->_ffc[i].x = this->velocity.x + data_ov023_0213eb38[i][0];
			this->_ffc[i].y = this->velocity.y + data_ov023_0213eb38[i][1];
		}
	}
}

void Object98::func_ov023_0213d0b8()
{
	this->_3e4 = 1;
	this->rotation.y = data_ov000_020c4ec4[this->direction] << 14;
	this->velocity.set(data_ov000_020c4ed4[this->direction], 0x2000, 0);
	this->launchSegments();
	this->collisionMgr._rawr = 0;
	this->_340 = 3;
	func_02012398(0x178, &this->position);
	this->position.z = 0x180000;
}

void Object98::func_ov023_0213d1cc()
{
	this->_3e4 = 1;
	this->position.z = 0x180000;
	this->_340 = 2;
	this->velocity.set(data_ov000_020c4ed4[this->direction] / 2, 0x3000, 0);
	this->launchSegments();
}

s32 Object98::onCreate()
{
	this->_ff9 = (this->settings & 7) + 2;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->centerOffset.set(0, this->_ff9 * 8, 0);
	this->scale.set(0x1200);
	this->accelV = -0x300;
	this->minVelocity.set(0, -0x4000, 0);
	this->direction = this->func_ov000_0209acd4(&this->position);
	s32 last = this->_ff9 - 1;
	this->velocity.x = data_ov023_0213eb14[last][this->direction];
	this->collisionMgr.func_ov000_020ab010(this, &data_ov023_0213eae0, NULL, &data_ov023_0213eaec, 0);
	for (s32 i = 0; i < this->_ff9; i++) {
		s32 y = (this->_ff9 - 1 - i) << 16;
		this->_904[i].set(0, y, 0);
		this->_fd4.rect.x = data_ov023_0213eaf8.rect.x;
		this->_fd4.rect.y = data_ov023_0213eaf8.rect.y;
		this->_fd4.rect.halfWidth = data_ov023_0213eaf8.rect.halfWidth;
		this->_fd4.rect.halfHeight = data_ov023_0213eaf8.rect.halfHeight;
		this->_fd4.group = data_ov023_0213eaf8.group;
		this->_fd4.attack = data_ov023_0213eaf8.attack;
		this->_fd4.detectGroups = data_ov023_0213eaf8.detectGroups;
		this->_fd4.detectAttacks = data_ov023_0213eaf8.detectAttacks;
		this->_fd4.options = data_ov023_0213eaf8.options;
		this->_fd4.callback = data_ov023_0213eaf8.callback;
		this->_fd4.rect.y = y;
		this->_994[i].init(this, this->_fd4, 0);
		if (i == 0) {
			this->_994[0].rect.halfWidth = 0x4000;
			this->_994[0].rect.halfHeight = 0x4000;
		}
		this->_994[i].link();
		this->_ff0 = 0;
		this->_ff2 = 0;
		this->_ff6 |= (u16)(1 << i);
		this->_1095[i] = i * 4 + 8;
	}
	this->switchState(&Object98::func_ov023_0213d53c, 0);
	return 1;
}

bool Object98::updateState(u32 arg)
{
	if (!this->updateFunction) {
		this->switchState(&Object98::func_ov023_0213d53c, 0);
	}
	return (this->*updateFunction)(arg);
}

bool Object98::onHeapCreated()
{
	if (!this->model[0].create(FS::Cache::getFile(0x5cc), 0, 0)) {
		return false;
	}
	for (s32 i = 1; i < this->_ff9; i++) {
		if (!this->model[i].create(FS::Cache::getFile(0x5cb), 0, 0)) {
			return false;
		}
	}
	return true;
}

bool Object98::func_ov023_0213d53c(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 i;
		s32 previous = 0;
		if (!(this->_ff4 ^ this->_ff0)) {
			this->func_ov000_0209c85c();
			this->updateVerticalVelocity();
		}
		for (i = 0; i < this->_ff9; i++) {
			s32 offset;
			s32 angle;
			this->_1095[i]++;
			if (this->_1095[i] & 0x10) {
				offset = -0x400;
				angle = -0x2a0;
			} else {
				offset = 0x400;
				angle = 0x2a0;
			}
			this->_904[i].x += offset;
			if (!(this->_ff0 & (1 << i))) {
				this->_109e[i] += angle;
			}
			if (this->_ff4 != 0 && (this->_ff4 & (1 << i))) {
				this->_1068[(u32)i] += this->lastStep.y;
				s32 *ground = &this->_1068[(u32)i];
				Vec3_32 position = this->position;
				Vec3_32 velocity = this->velocity;
				this->position = func_02045bdc(&this->position, &this->_904[i]);
				this->velocity.set(this->_ffc[i].x, this->_ffc[i].y, 0);
				this->applyVelocity();
				this->updateVerticalVelocity();
				if (!(this->_ff0 & (1 << i))) {
					if (this->position.y <= *ground) {
						this->position.y = *ground;
						this->_ff4 &= ~(1 << i);
					} else if (i != 0) {
						s32 top = position.y + this->_904[previous].y;
						if (this->position.y + 0x10000 > top) {
							this->position.y = top - 0x10000;
							this->_ffc[i].y = 0;
							this->_ffc[previous].y = 0x1000;
							this->_ff4 |= (u16)(1 << previous);
						}
					}
					previous = i;
				}
				this->_ffc[i].x = this->velocity.x;
				this->_ffc[i].y = this->velocity.y;
				this->_904[i] = this->position.sub(&position);
				this->velocity = velocity;
				this->position = position;
			}
		}
		if (this->collisionMgr.func_ov000_020a917c()) {
			Vec3_32 position;
			for (s32 i = this->_ff9 - 1; i > 0; i--) {
				if (!(this->_ff0 & (1 << i)) && !(this->_ff4 & (1 << i))) {
					position = func_02045bdc(&this->position, &this->_904[i]);
					func_020223e4();
					break;
				}
			}
			this->_ff8 = 1;
			this->velocity.y = 0;
		} else if (this->_ff8) {
			this->_ff8 = 0;
			this->position = this->lastPosition;
			this->direction ^= 1;
			this->velocity.x = -this->velocity.x;
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->direction ^= 1;
			this->velocity.x = -this->velocity.x;
		}
		func_020433f8(&this->rotation.y, data_ov023_0213eadc[this->func_ov000_0209acd4(&this->position)], 0x100);
	}
	return true;
}

static inline bool isMega(PlayerBase *player)
{
	return player->powerup == 3;
}

static inline bool hasStar(PlayerBase *player)
{
	return data_0208b350[player->linked_player] != 0;
}

static inline bool isGroundPounding(PlayerBase *player)
{
	return (player->_778 & 0x80000000) && (player->st1 & 0x2000);
}

void Object98::onCollision(ActiveCollider *collider, ActiveCollider *otherCollider)
{
	Object98 *self = (Object98 *)collider->owner;
	PlayerBase *player = (PlayerBase *)otherCollider->owner;
	collider->_1c6 |= 2;
	if (player->actorType == 0) {
		if (otherCollider->_25 == 1) {
			self->func_ov023_0213c188(collider);
		}
	} else if (player->actorType == 1) {
		if (StageEntity::isBelowPlayer(self->position.y, collider, player->linked_player)) {
			return;
		}
		if (isMega(player) && self->func_ov000_0209d3d0((StageEntity *)player)) {
			return;
		}
		if (hasStar(player) && self->func_ov000_0209d7e0((StageEntity *)player)) {
			return;
		}
		if (player->getShellStatus() == 2) {
			if (self->func_ov000_0209ccd0(player)) {
				self->func_ov023_0213c188(collider);
				return;
			}
		} else if (player->getShellStatus() == 1) {
			s32 distance = collider->_3c;
			u8 direction = self->direction;
			if ((distance > 0 && player->velH > 0) || (distance < 0 && player->velH < 0)) {
				player->velH = 0;
			}
			if ((direction == 1 && distance > 0) || (direction == 0 && distance < 0)) {
				u8 side = (distance & 0x80000000) >> 31;
				self->direction = side;
				if (side != (self->velocity.x & 0x80000000) >> 31) {
					self->velocity.x = -self->velocity.x;
				}
			}
			return;
		}
		if (isGroundPounding(player) && self->func_ov000_0209d0ec((StageEntity *)player)) {
			self->func_ov023_0213c188(collider);
			return;
		}
		if (otherCollider->_24 == 1) {
			self->func_ov023_0213c188(collider);
			return;
		}
		player->virt_25(self, 0, 0x4000, 0);
	} else if (player->actorType == 2) {
		if (otherCollider->_25 == 10) {
			self->func_ov023_0213c188(collider);
			return;
		}
		s32 distance = collider->_4c;
		if ((self->direction == 1 && distance > 0) || (self->direction == 0 && distance < 0)) {
			u8 side = (distance & 0x80000000) >> 31;
			self->direction = side;
			if (side != (self->velocity.x & 0x80000000) >> 31) {
				self->velocity.x = -self->velocity.x;
			}
		}
	}
}
