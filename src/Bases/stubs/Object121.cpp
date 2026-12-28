#include "Object121.hpp"
#include "../Player/PlayerActor.hpp"

extern Object121::StateFunction data_ov054_021700e8;
extern Object121::StateFunction data_ov054_021700f0;
extern Object121::StateFunction data_ov054_021700f8;
extern Object121::StateFunction data_ov054_02170100;
extern Object121::StateFunction data_ov054_02170108;
extern Object121::StateFunction data_ov054_02170110;
extern Object121::StateFunction data_ov054_02170118;
extern Object121::StateFunction data_ov054_02170120;
extern Object121::StateFunction data_ov054_02170128;
extern u32 data_02085a7c;
extern s16 data_0208b350[];
extern u8 data_ov000_020ca294;
extern s32 data_ov000_020cada4[2];
extern s32 data_ov000_020cae1c[2];
extern s32 data_ov000_020caf20[][4];
extern s32 data_ov000_020caf24[][4];
extern s32 data_ov000_020caf40[][4];
extern s32 data_ov000_020caf44[][4];
extern s32 data_ov054_0216c23c[];
extern s32 data_ov054_0216c248[];
extern s32 data_ov054_0216c254[];
extern s16 data_ov054_0216c264[];
extern AcConfig data_ov054_0216c278;
extern u8 data_ov054_0216c294[][10];
extern u8 data_ov054_0216c2b4[];
extern u16 data_ov054_0216c318[];
extern u32 data_ov054_0216f838[];

u32 func_0200aed8(Vec3_32 *, FxRect *, u8);
u8 func_ov010_020e653c(u32, Vec3_32 *, u32, u32, s8, u32);
extern "C" {
	void func_0202245c(s32, s32, s32);
	void func_02022528(s32, s32, s32);
	void func_020225fc(s32, s32, s32);
	void func_02022674(s32, s32, s32);
	void drawSprite(u32, u32, u32, u8, u32, u32, Vec2_32 *, u32, u32, u32);
}

static inline u16 getFlag(u16 flags, u16 mask)
{
	return flags & mask;
}

static inline void setFlag(u16 &flags, u16 mask)
{
	flags |= mask;
}

static inline void clearFlag(u16 &flags, u16 mask)
{
	flags &= mask;
}

static inline void setOffset(ActiveCollider &collider, s32 x, s32 y)
{
	collider.rect.x = x;
	collider.rect.y = y;
}

static inline u32 randomBelow(u32 count)
{
	return ((Wifi::random() & 0x7fff) * count) >> 15;
}

static inline void wrapTransform(Vec3_32 &position, Vec3_16 &rotation)
{
	Actor::wrapPosition(&position, &rotation, 1);
}

s32 Object121::func_ov054_02162be0(ActiveCollider *target)
{
	ActiveCollider *collider = &this->_48c[0];
	for (s32 i = 0; i < 10; i++) {
		if (getFlag(this->activeFlags, 1 << i) && target == collider) {
			return i;
		}
		collider++;
	}
	return -1;
}

void Object121::func_ov054_02162c44(s32 index)
{
	Vec3_32 position;
	Vec2_32 origin;
	Vec2_32 target;
	s32 player = data_02085a7c;
	position.z = 0x200000;
	if (this->isState(data_ov054_021700e8)) {
		origin.x = data_ov000_020caf20[player][0];
		origin.y = data_ov000_020caf40[player][0];
		target.x = data_ov000_020caf24[player][0];
		target.y = data_ov000_020caf44[player][0];
	}
	if (this->isState(data_ov054_02170118)) {
		position.x = origin.x + (this->_b6c[index].x - target.x);
		position.y = -(origin.y - (this->_b6c[index].y - -target.y));
	} else {
		position.x = this->_b6c[index].x;
		position.y = this->_b6c[index].y;
	}
	func_ov010_020e653c(23, &position, 0, 0, -1, getFlag(this->bigFlags, 1 << index) ? 1 : 0);
}

void Object121::onStageComplete(PlayerActor *player)
{
	for (s32 i = 0; i < 10; i++) {
		if (getFlag(this->activeFlags, 1 << i) && !getFlag(this->doneFlags, 1 << i)) {
			this->func_ov054_02162c44(i);
			this->_48c[i].unlink();
			setFlag(this->doneFlags, 1 << i);
			clearFlag(this->activeFlags, ~(1 << i));
		}
	}
	Base::destroy();
}

extern "C" Actor *func_ov054_02162f00(Vec3_32 *position, u8 player)
{
	FxRect bounds;
	bounds.x = 0;
	bounds.y = 0;
	bounds.halfWidth = 0x8000;
	bounds.halfHeight = 0x8000;
	if (func_0200aed8(position, &bounds, player)) {
		return NULL;
	}
	func_02012398(67, position);
	return Actor::spawnActor(121, 0, position, NULL, NULL, NULL);
}

void Object121::_21()
{
}

void Object121::pendingDestroy()
{
}

bool Object121::loadResources()
{
	FS::Cache::loadFile(0x60a, false);
	func_0200b83c(0x14);
	return true;
}

bool Object121::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x60a), 0, 0)) {
		return true;
	}
	return false;
}

bool Object121::_01()
{
	return this->activeFlags == this->doneFlags;
}

void *Object121::create()
{
	return new Object121();
}

// 0x02170130
ActorProfile Object121_Profile = { Object121::create, 121, 140, Object121::loadResources };

bool Object121::switchState(StateFunction function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)();
	}
	return true;
}

s32 Object121::onDestroy()
{
	for (s32 i = 0; i < 10; i++) {
		this->_48c[i].unlink();
	}
	return 1;
}

s32 Object121::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	Vec2_32 sprite;
	Vec2_32 origin;
	Vec2_32 target;
	s32 player = data_02085a7c;
	if (this->isState(data_ov054_021700f8)) {
		return true;
	}
	if (this->isState(data_ov054_02170100)) {
		origin.x = data_ov000_020caf20[player][0];
		origin.y = data_ov000_020caf40[player][0];
		target.x = data_ov000_020caf24[player][0];
		target.y = data_ov000_020caf44[player][0];
	}
	for (s32 i = 0; i < 10; i++) {
		if (!getFlag(this->doneFlags, 1 << i)) {
			if (this->isState(data_ov054_02170110)) {
				sprite.x = origin.x + (this->_b6c[i].x - target.x);
				sprite.y = -(origin.y - (this->_b6c[i].y - -target.y));
				drawSprite((u32)data_ov054_0216f838, sprite.x, sprite.y, this->priorities[i], 0, 0, &this->_c5c[i], (u16)this->_cd4[i].x, 0, 0);
			} else {
				position.set(this->_b6c[i].x, this->_b6c[i].y, 0x80000);
				rotation.x = this->_cd4[i].x;
				rotation.y = this->_cd4[i].y;
				rotation.z = this->_cd4[i].z;
				this->scale.set(this->_c5c[i].x);
				wrapTransform(position, rotation);
				MTX::setTranslation(Game_modelMatrix, position);
				MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
				this->model.matrix = Game_modelMatrix;
				this->model.render(&this->scale);
			}
		}
	}
	return true;
}

bool Object121::onUpdate_0()
{
	this->func_ov054_021643c8();
	return true;
}

s32 Object121::onCreate()
{
	Vec2_32 origin;
	Vec2_32 target;
	s32 player = data_02085a7c;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x80);
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x400);
	this->playerID = ((Actor *)this->getDistanceToPlayer(0, 0))->linked_player;
	origin.x = data_ov000_020caf20[player][0];
	origin.y = data_ov000_020caf40[player][0];
	target.x = data_ov000_020caf24[player][0];
	target.y = data_ov000_020caf44[player][0];
	this->position.x = target.x + (this->position.x - origin.x);
	this->position.y = -(target.y - (this->position.y + origin.y));
	this->switchState(data_ov054_02170120);
	return 1;
}

extern "C" bool func_ov054_021634f4(ActiveCollider *self, ActiveCollider *other)
{
	Object121 *owner;
	Vec2_32 *offsets;
	u32 index;
	s32 linkedPlayer;
	StageActor *actor = (StageActor *)other->owner;
	owner = (Object121 *)self->owner;
	if (actor->actorType == 1) {
		PlayerBase *player = (PlayerBase *)actor;
		if (StageEntity::isBelowPlayer(owner->position.y, self, player->linked_player)) {
			return true;
		}
		if ((player->powerup == 3 ? true : false) || (data_0208b350[player->linked_player] ? true : false)) {
			s32 index = owner->func_ov054_02162be0(self);
			if (index != -1) {
				Vec3_32 position;
				setFlag(owner->hitFlags, 1 << index);
				offsets = owner->_b6c;
				position.set(offsets[index].x, offsets[index].y, 0x80000);
				func_02012398(376, &position);
				func_02012398(66, &position);
				position.x -= owner->position.x;
				position.y -= owner->position.y;
				linkedPlayer = player->linked_player;
				owner->func_ov000_0209ab90(1, position.x, position.y, linkedPlayer);
			}
			self->_1c6 |= 2;
			return true;
		}
		player->virt_25(owner, 0, 0x4000, 0);
	} else if (actor->actorType == 2) {
		if (actor->object_id == 240 || actor->object_id == 149) {
			index = owner->func_ov054_02162be0(self);
			if (index != -1) {
				setFlag(owner->hitFlags, 1 << index);
				func_02012398(66, &owner->position);
			}
		}
	}
	return true;
}

bool Object121::func_ov054_021636f0()
{
	Vec3_32 position;
	if (this->updateStep == 0) {
		this->spawnTimer = 0;
		this->skippedFlags = 0;
		this->bigFlags = 0;
		this->spawnCount = randomBelow(4) + 7;
		this->positionPattern = randomBelow(6);
		this->sizePattern = randomBelow(10);
		this->fastDelay = 1;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->activeFlags != 0 && this->doneFlags == 0xffff) {
			this->destroy(1);
			return true;
		}
		if (this->spawnCount != 0) {
			if (this->spawnTimer != 0) {
				this->spawnTimer--;
			} else {
				this->spawnTimer = randomBelow(8) + 16;
				s32 index = this->func_ov054_02164370();
				if (index != -1) {
					this->func_ov054_02163c0c(index);
					this->spawnCount--;
				}
			}
		}
		for (s32 i = 0; i < 10; i++) {
			if (getFlag(this->activeFlags, 1 << i)) {
				if (getFlag(this->hitFlags, 1 << i)) {
					this->func_ov054_02162c44(i);
					this->_48c[i].unlink();
					clearFlag(this->activeFlags, ~(1 << i));
					setFlag(this->doneFlags, 1 << i);
					if (this->doneFlags == 0xffff) {
						this->destroy(1);
						return true;
					}
				} else {
					this->_b6c[i].x += this->_be4[i].x;
					this->_b6c[i].y += this->_be4[i].y;
					position.set(this->_b6c[i].x, this->_b6c[i].y, 0x80000);
					if (getFlag(this->bigFlags, 1 << i)) {
						func_020225fc(position.x, position.y, position.z);
					} else {
						func_02022674(position.x, position.y, position.z);
					}
					if (getFlag(this->bigFlags, 1 << i)) {
						this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c254, 0, 0, 0);
					} else {
						this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c23c, 0, 0, 0);
					}
					{
						Vec3_32 center(this->position);
						this->position.x = this->_b6c[i].x;
						this->position.y = this->_b6c[i].y;
						this->velocity.y = -0x800;
						this->collisionMgr._25e = -1;
						u32 result = this->collisionMgr.func_ov000_020a917c();
						if (result != 0) {
							this->func_ov054_02162c44(i);
							if (getFlag(this->bigFlags, 1 << i)) {
								func_0202245c(position.x, position.y, position.z);
							} else {
								func_02022528(position.x, position.y, position.z);
							}
							if (!(result & 0x10000000)) {
								func_02012398(66, &position);
							}
							this->_48c[i].unlink();
							clearFlag(this->activeFlags, ~(1 << i));
							setFlag(this->doneFlags, 1 << i);
							if (this->doneFlags == 0xffff) {
								this->destroy(1);
								return true;
							}
						}
						this->velocity.y = 0;
						this->position = center;
					}
					this->_cd4[i].x += 0x80;
					this->_cd4[i].z += 0x700;
					setOffset(this->_48c[i], this->_b6c[i].x - this->position.x, this->_b6c[i].y - this->position.y);
					if (!getFlag(this->doneFlags, 1 << i) && this->_b6c[i].y < -0x20000 - (Game::cameraY[this->playerID] + data_ov000_020cada4[this->playerID])) {
						setFlag(this->doneFlags, 1 << i);
						this->_48c[i].unlink();
					}
				}
			}
		}
	}
	return true;
}

void Object121::func_ov054_02163c0c(s32 index)
{
	StageActor *player = (StageActor *)Game::getPlayer(this->playerID);
	s32 height;
	s32 entry = this->sizePattern * 10 + index;
	if (data_ov054_0216c2b4[entry]) {
		setFlag(this->bigFlags, 1 << index);
		this->_c5c[index].x = 0x1000;
		this->_c5c[index].y = 0x1000;
		height = 0x10000;
	} else {
		this->_c5c[index].x = 0x800;
		this->_c5c[index].y = 0x800;
		height = 0x8000;
	}
	s32 *x = &this->_b6c[index].x;
	*x = data_ov000_020cae1c[this->playerID] + (player->velocity.x << 5) + (data_ov054_0216c318[this->positionPattern * 10 + index] << 12);
	s32 *y = &this->_b6c[index].y;
	*y = height - Game::cameraY[this->playerID];
	StageActor *actor = (StageActor *)ProcessManager::getNextObjectByObjectID(36, NULL);
	if (actor && this->_2be == actor->_2be && *x > actor->position.x - 0x20000) {
		setFlag(this->skippedFlags, 1 << index);
		return;
	}
	this->_be4[index].x = 0;
	u32 speed = randomBelow(3);
	if (getFlag(this->bigFlags, 1 << index) && speed == 2) {
		if (this->fastDelay != 0) {
			this->fastDelay--;
		} else {
			speed = randomBelow(4) ? 1 : 0;
		}
	}
	this->_be4[index].y = data_ov054_0216c248[speed];
	this->_cd4[index].x = randomBelow(16) << 12;
	this->_cd4[index].y = randomBelow(16) << 12;
	this->_cd4[index].z = randomBelow(16) << 12;
	this->priorities[index] = 0;
	clearFlag(this->hitFlags, ~(1 << index));
	setFlag(this->activeFlags, 1 << index);
	clearFlag(this->doneFlags, ~(1 << index));
	this->_48c[index].init(this, data_ov054_0216c278, 0);
	this->_48c[index].link();
	setOffset(this->_48c[index], *x - this->position.x, *y - this->position.y);
	if (getFlag(this->bigFlags, 1 << index)) {
		this->_48c[index].rect.halfWidth = 0x8000;
		this->_48c[index].rect.halfHeight = 0x8000;
	} else {
		this->_48c[index].rect.halfWidth = 0x4000;
		this->_48c[index].rect.halfHeight = 0x4000;
	}
}

bool Object121::func_ov054_02163f5c()
{
	if (this->updateStep == 0) {
		if (data_ov000_020ca294 != 0) {
			this->destroy(1);
			return true;
		}
		data_ov000_020ca294++;
		this->_2cc = 32;
		this->updateStep++;
	} else if (this->updateStep == -1) {
		data_ov000_020ca294--;
	} else if (this->_2cc == 0) {
		this->switchState(data_ov054_02170108);
		return true;
	}
	return true;
}

bool Object121::func_ov054_0216400c()
{
	if (this->updateStep == 0) {
		this->spawnTimer = 0;
		this->spawnCount = randomBelow(3);
		this->activeFlags = 0;
		this->doneFlags = 0xffff;
		this->bigFlags = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->activeFlags != 0 && this->doneFlags == 0xffff) {
			this->activeFlags = 0;
			this->switchState(data_ov054_02170128);
			return true;
		}
		if (this->spawnTimer != 0) {
			this->spawnTimer--;
		} else {
			this->spawnTimer = randomBelow(4) + 2;
			s32 index = this->func_ov054_02164370();
			if (index != -1 && index < 10) {
				this->func_ov054_02164244(index);
			}
		}
		for (s32 i = 0; i < 10; i++) {
			if (getFlag(this->activeFlags, 1 << i)) {
				if (this->priorityTimers[i] != 0) {
					this->priorityTimers[i]--;
					if (this->priorityTimers[i] == 0) {
						this->priorities[i] = 32;
					}
				}
				this->_b6c[i].x += this->_be4[i].x;
				this->_b6c[i].y += this->_be4[i].y;
				this->_cd4[i].x += (s16)(this->_be4[i].x >> 2);
				this->_c5c[i].x += 0x10;
				if (this->_c5c[i].x > 0x800) {
					this->_c5c[i].x = 0x800;
				}
				this->_c5c[i].y = this->_c5c[i].x;
				clearFlag(this->doneFlags, ~(1 << i));
				if (this->_b6c[i].y - 0x20000 > -Game::cameraY[this->playerID]) {
					setFlag(this->doneFlags, 1 << i);
				}
			}
		}
	}
	return true;
}

void Object121::func_ov054_02164244(s32 index)
{
	if (randomBelow(3) != 0) {
		this->_c5c[index].x = 0x200;
		this->_c5c[index].y = 0x200;
	} else {
		this->_c5c[index].x = 0x400;
		this->_c5c[index].y = 0x400;
	}
	this->_b6c[index].x = this->position.x;
	this->_b6c[index].y = this->position.y;
	this->_be4[index].x = data_ov054_0216c264[data_ov054_0216c294[this->spawnCount][index]];
	this->_be4[index].y = (randomBelow(4) << 9) + 0x2000;
	this->_cd4[index].x = randomBelow(16) << 12;
	this->priorities[index] = 48;
	this->priorityTimers[index] = 8;
	setFlag(this->activeFlags, 1 << index);
	clearFlag(this->doneFlags, ~(1 << index));
}

s32 Object121::func_ov054_02164370()
{
	for (s32 i = 0; i < 10; i++) {
		u16 mask = 1 << i;
		if (!getFlag(this->activeFlags, 1 << i) && !getFlag(this->skippedFlags, 1 << i)) {
			return i;
		}
	}
	return -1;
}

void Object121::func_ov054_021643c8()
{
	if (!this->updateFunction) {
		this->switchState(data_ov054_021700f0);
	}
	(this->*updateFunction)();
}
