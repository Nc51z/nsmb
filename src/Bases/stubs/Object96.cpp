#include "Object96.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" void func_ov034_02142fd0();

static inline s32 abs32(s32 v)
{
	return v < 0 ? -v : v;
}

extern u16 data_ov034_02144f4c[];
extern u16 data_ov034_021454c0;
extern UnkSensor_ov034 data_ov034_02144f74;
extern UnkSensor_ov034 data_ov034_02144f68;
extern UnkSensor_ov034 data_ov034_02144f5c;
extern const AcConfig data_ov034_02144f80;
extern s16 data_ov034_02144f58[];
extern s16 data_ov000_020c4ed0[];
extern s32 data_ov000_020c4ed8[];
extern s16 data_ov034_02144f54[];
extern s16 data_ov034_02144f50[];

s32 Object96::onDestroy()
{
	return 1;
}

void Object96::pendingDestroy()
{
}

bool Object96::loadResources()
{
	func_ov034_02142fd0();
	FS::Cache::loadFile(0x598, false);
	return true;
}

bool Object96::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x599);
	if (this->_3f4.create(value, FS::Cache::getFile(0x598), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object96::create()
{
	return new Object96();
}

// 0x02145200
ActorProfile Object96_Profile = { Object96::create, 96, 244, Object96::loadResources };

bool Object96::switchState(StateFunction function, u32 arg)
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

void Object96::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

void Object96::func_ov034_02141f58(ActiveCollider *collider, ActiveCollider *other)
{
	StageEntity *self = (StageEntity *)collider->owner;
	PlayerActor *player = (PlayerActor *)other->owner;
	self->_390 = collider->_30;
	self->_39c = other->_30;
	if (player->actorType == 2) {
		if ((u16)(collider->_a2 & 0xfffe)) {
			collider->_1c6 |= 2;
			return;
		}
		self->entityCollision();
		return;
	}
	if (player->actorType != 1) {
		return;
	}
	if (StageEntity::isBelowPlayer(self->position.y, collider, player->linked_player)) {
		return;
	}
	if (self->_3c6[player->linked_player]) {
		return;
	}
	self->_3c6[player->linked_player] = 5;
	if (other->_25 != 9) {
		bool mega = player->_9b0 == 0x8000;
		bool none = player->_9b0 == 0;
		if (collider->_a4 != 0 || !mega) {
			if (collider->_a4 != 1 || none) {
				return;
			}
		}
	}
	if (self->playerCollision(collider, other)) {
		collider->_1c6 |= 2;
		return;
	}
	if ((u16)(other->_1c0 & 2)) {
		return;
	}
	self->damagePlayer(collider, player);
}

extern "C" void func_ov034_02142104(Model *model, u32 index, u32 color)
{
	Ns3dMaterialData *material = model->getMaterialData(index);
	u16 palette = data_ov034_02144f4c[color];
	material->paletteParam = palette + data_ov034_021454c0;
}

u32 Object96::func_ov034_02142138(UnkSensor_ov034 *sensor)
{
	s32 x = this->position.x + data_ov000_020c4ec4[this->direction ^ 1] * sensor->x;
	s32 y = sensor->y + this->position.y;
	if (this->direction) {
		x -= 0x1000;
	}
	u32 tile = func_ov000_020a6d18(x, y + 0x1000);
	if ((tile & 0x4000000) && tile >= 0x4000002) {
		return tile;
	}
	return 0;
}

void Object96::_21()
{
	func_02012398(0x70, &this->position);
	this->activeCollider.unlink();
	this->direction = this->_3e2;
	this->minVelocity.y = -0x4000;
	this->_42(data_ov000_020c4ed4[this->direction], 0x3000, -0x300, false);
}

s32 Object96::onRender()
{
	func_ov034_02142104(&this->_3f4, 0, this->settings & 1);
	func_ov034_02142104(&this->_3f4, 1, this->settings & 1);
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	this->applyFireballWiggle();
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::translate(Game_modelMatrix, 0, 0x8000, 0);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	MTX::translate(Game_modelMatrix, 0, -0x8000, 0);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->_35c);
	return 1;
}

void Object96::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	s32 side = collider->_3c;
	switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
	case 1:
		this->linkPlayer(player->linked_player);
		this->_3ee = (side & 0x80000000) >> 31;
		this->collisionType |= 0x2000;
		break;
	case 0:
		player->virt_25(this, 0, 0x4000, 0);
		break;
	}
}

void Object96::onStomped()
{
	this->activeCollider.unlink();
	this->direction = this->_3ee;
	this->_42(0, 0, -0x300, false);
}

void Object96::_42(u32 velX, u32 velY, u32 accelY, u8 arg3)
{
	this->minVelocity.y = -0x4000;
	StageEntity::_42(velX, velY, accelY, arg3);
	this->rotation.y = 0;
	if (this->_3f0) {
		this->position.z = -0x100000;
	} else {
		this->position.z = 0x180000;
	}
}

bool Object96::onUpdate_0()
{
	if (data_ov000_020ca29c) {
		this->_3f4.update();
		this->destroyInactive(0);
		return true;
	}
	this->updateState(0);
	this->destroyInactive(0);
	return true;
}

s32 Object96::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	this->_34c = 0x6f;
	this->scale.set(0x1000);
	this->centerOffset.set(0, 0x8000, 0);
	this->collisionMgr.func_ov000_020ab010(this, &data_ov034_02144f74, &data_ov034_02144f68, &data_ov034_02144f5c, 0);
	this->activeCollider.init(this, data_ov034_02144f80);
	this->activeCollider.link();
	this->_3ec = 4;
	this->_4ac = 0x10000;
	this->_4b4 = (this->settings & 0x10) >> 4;
	this->_3f0 = (this->settings & 0x100) >> 8;
	this->rotation.y = data_ov034_02144f58[this->_3f0];
	if (this->_4b4 == 0) {
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->switchState(&Object96::func_ov034_02142c54, 0);
	} else {
		this->direction = this->func_ov000_0209ac8c(&this->position);
		this->switchState(&Object96::func_ov034_02142aa0, 0);
	}
	return 1;
}

bool Object96::func_ov034_02142660(u32 arg)
{
	if (this->updateStep == 0) {
		if (this->settings & 0x1000) {
			this->_3f4.init(3, 0x40000000, 0x1800, 0);
		} else {
			this->_3f4.init(3, 0x40000000, 0x1200, 0);
		}
		this->_3f4.setFullFrame(0);
		this->velocity.y = 0x2000;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 step = data_ov000_020c4ec4[this->_3f0] * data_ov000_020c4ed0[this->direction];
		if (this->rotation.y != data_ov034_02144f58[this->_3f0]) {
			if (this->settings & 0x1000) {
				step <<= 1;
			}
			this->rotation.y += step;
			if (this->rotation.y == 0x4000 || this->rotation.y == -0x4000) {
				this->position.z = data_ov000_020c4ed8[this->_3f0];
			}
		}
		this->updateVerticalVelocity();
		this->applyVelocity();
		if (this->position.y < this->_4b0) {
			this->position.y = this->_4b0;
			this->_3f4.update();
			if (this->_3f4.getFullFrame() >= 0xd000) {
				this->switchState(&Object96::func_ov034_02142aa0, 0);
				return true;
			}
		}
	}
	return true;
}

bool Object96::func_ov034_021427f0(u32 arg)
{
	if (this->updateStep == 0) {
		if (this->settings & 0x1000) {
			this->_3f4.init(2, 0x40000000, 0x1800, 0);
		} else {
			this->_3f4.init(2, 0x40000000, 0x1200, 0);
		}
		this->_3f4.setFullFrame(0);
		this->velocity.x = 0;
		this->direction ^= 1;
		this->_3f0 ^= 1;
		this->activeCollider._a4 = data_ov000_020c4ec0[this->_3f0];
		this->_4b0 = this->position.y;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_3f4.update();
		if (this->_3f4.getFullFrame() >= 0xf000) {
			this->switchState(&Object96::func_ov034_02142660, 0);
			return true;
		}
	}
	return true;
}

bool Object96::func_ov034_02142900(u32 arg)
{
	if (this->updateStep == 0) {
		if (this->settings & 0x1000) {
			this->_3f4.init(1, 0, 0x1800, 0);
		} else {
			this->_3f4.init(1, 0, 0x1200, 0);
		}
		this->velocity.x = 0;
		this->direction ^= 1;
		this->_3f0 ^= 1;
		this->activeCollider._a4 = data_ov000_020c4ec0[this->_3f0];
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 step = data_ov000_020c4ec4[this->_3f0] * data_ov000_020c4ed0[this->direction];
		if (this->settings & 0x1000) {
			step <<= 1;
		}
		this->rotation.y += step;
		if (this->rotation.y == data_ov034_02144f58[this->_3f0]) {
			if (this->_4b4 == 0) {
				this->switchState(&Object96::func_ov034_02142c54, 0);
			} else {
				this->switchState(&Object96::func_ov034_02142aa0, 0);
			}
			return true;
		}
		if (this->rotation.y == 0x4000 || this->rotation.y == -0x4000) {
			this->position.z = data_ov000_020c4ed8[this->_3f0];
		}
		this->_3f4.update();
	}
	return true;
}

bool Object96::func_ov034_02142aa0(u32 arg)
{
	if (this->updateStep == 0) {
		this->_4b4 = 1;
		if (this->settings & 0x1000) {
			this->_3f4.init(0, 0, 0x1800, 0);
			this->velocity.y = data_ov034_02144f54[this->direction];
		} else {
			this->_3f4.init(0, 0, 0x1200, 0);
			this->velocity.y = data_ov034_02144f50[this->direction];
		}
		this->activeCollider._a4 = data_ov000_020c4ec0[this->_3f0];
		this->position.z = data_ov000_020c4ed8[this->_3f0];
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->applyVelocity();
		if (this->collisionMgr.func_ov000_020aa990(0)) {
			this->direction ^= 1;
			this->position.y = this->lastPosition.y;
			this->velocity.y = -this->velocity.y;
		} else if (!this->func_ov034_02142138(&data_ov034_02144f74)) {
			this->position.y = this->lastPosition.y;
			if (this->direction) {
				this->direction ^= 1;
				this->velocity.y = -this->velocity.y;
			}
		} else if (!this->func_ov034_02142138(&data_ov034_02144f68)) {
			this->switchState(&Object96::func_ov034_021427f0, 0);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

bool Object96::func_ov034_02142c54(u32 arg)
{
	if (this->updateStep == 0) {
		this->_4b4 = 0;
		if (this->settings & 0x1000) {
			this->_3f4.init(1, 0, 0x1200, 0);
			this->velocity.x = data_ov034_02144f54[this->direction];
		} else {
			this->_3f4.init(1, 0, 0xc00, 0);
			this->velocity.x = data_ov034_02144f50[this->direction];
		}
		this->activeCollider._a4 = data_ov000_020c4ec0[this->_3f0];
		this->position.z = data_ov000_020c4ed8[this->_3f0];
		this->_4ac = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->applyVelocity();
		if (abs32(this->_4ac) < 0x8000) {
			this->_4ac += this->position.x - this->lastPosition.x;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->collisionMgr._rawr & (0x15 << this->direction)) {
			this->_4ac = 0;
			this->direction ^= 1;
			this->velocity.x = -this->velocity.x;
		} else if (abs32(this->_4ac) >= 0x8000) {
			if (!this->func_ov034_02142138(&data_ov034_02144f5c)) {
				this->position.x = this->lastPosition.x;
				this->switchState(&Object96::func_ov034_02142900, 0);
				return true;
			}
		}
		this->_3f4.update();
	}
	return true;
}

extern "C" void func_ov034_02142fd0()
{
	Ns3dFileHeader *file = (Ns3dFileHeader *)FS::Cache::loadFile(0x599, false);
	if (file) {
		Ns3dModelData *model = Ns_3dGetModel(Ns_3dGetModelList(file), 0);
		data_ov034_021454c0 = Ns_3dGetMaterial(Ns_3dGetMaterials(model), 0)->paletteParam;
	}
}
