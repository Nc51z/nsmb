#include "Object258.hpp"
#include "../Item.hpp"
#include "../Player/PlayerBase.hpp"

extern Object258::StateFunc data_ov098_021899b8;
extern Object258::StateFunc data_ov098_021899c0;
extern Object258::StateFunc data_ov098_021899c8;

extern "C" {
	void func_020200d4(s32, u32);
	void func_ov010_020cc2e0(void *);
	void func_ov010_020cc2f8(void *);
	void func_ov010_020cc32c(void *, s32 *, s32 *, s32 *, s32);
	void func_ov010_020cc400(void *);
	void func_ov010_020cc420(void *, Vec3_32 *, u32);
	bool func_ov010_020cdb80(s32, s32, s32);
	bool func_ov010_020cdc4c(s32, s32);
}
extern u16 data_ov098_02189348[];
extern u8 data_ov098_0218934c[];
extern s32 data_ov098_02189350[];
extern Collider *data_ov098_021895e0;

bool Object258::loadResources()
{
	FS::Cache::loadFile(0x529, false);
	FS::Cache::loadFile(0xc50b0528, false);
	return true;
}

bool Object258::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x529), 0, 0)) {
		return false;
	}
	if (this->usedModel.create(FS::Cache::getFile(0xc50b0528), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object258::onCreate()
{
	this->tile.x = this->position.x >> 12;
	this->tile.y = -(this->position.y >> 12);
	this->startPosition.x = this->position.x;
	this->startPosition.y = this->position.y;
	if (func_ov000_020af790(data_ov000_020cad40, this->tile.x, this->tile.y)) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	Ns_3dModelSetMaterialFlag(this->model.model, 1, 0x80);
	Ns_3dModelSetMaterialFlag(this->model.model, 1, 0x400);
	Ns_3dModelSetMaterialFlag(this->usedModel.model, 1, 0x80);
	Ns_3dModelSetMaterialFlag(this->usedModel.model, 1, 0x400);
	this->scale.set(0x1000);
	u32 settings = this->settings;
	if (func_ov010_020cdc4c(this->startPosition.x, this->startPosition.y)) {
		this->contents = 0;
	} else {
		this->contents = settings & 0x1f;
	}
	u16 isActive = 0;
	this->isRising = 0;
	this->_a70 = 0;
	if (data_ov000_020ca2a4.value == 0 || (data_ov000_020ca2cc & data_0208af3c) != 0) {
		isActive++;
	}
	if (this->_a70 != 0) {
		isActive = 0;
	}
	this->position.y += 0x80000;
	Vec3_32 top(this->position.x, this->position.y + 0x8000, this->position.z);
	func_ov010_020cc420(&this->chain, &top, 1);
	if (isActive != 0) {
		this->length = 0x4800;
	} else {
		this->visible = false;
		this->length = 0x1000;
	}
	this->targetLength = this->length;
	this->chain.length = this->length;
	s32 angle;
	Vec2_32 point;
	func_ov010_020cc32c(&this->chain, &point.x, &point.y, &angle, 0x1000);
	this->position.x = point.x;
	this->position.y = point.y;
	this->colliderScale.x = this->scale.x;
	this->colliderScale.y = this->scale.y;
	this->colliderScale.z = this->scale.z;
	this->collider.init(this, &data_ov098_021895e0, 0, 0, (u32)&this->colliderScale);
	this->collider._60 = 0x80000;
	this->collider._6b = 0x10;
	this->collider.link();
	this->_a5c = this->position.y;
	this->_a80 = 0;
	this->_a68 = 0;
	this->bounceTimer = 0;
	this->isUsed = 0;
	this->isDestroyed = 0;
	this->bounceType = 0;
	this->itemDirection = 0;
	this->isFalling = 0;
	this->hitType = 0;
	this->_3dd = 1;
	this->activeSize.x = 0xc0;
	this->activeSize.y = 0x100;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	if ((*data_ov000_020ca2ac & 2) != 0) {
		this->isUsed = 1;
	}
	this->func_ov098_02187700(&data_ov098_021899c8);
	return 1;
}

bool Object258::onUpdate_0()
{
	if (this->timer != 0) {
		this->timer--;
	}
	func_ov010_020cc400(&this->chain);
	s32 angle;
	Vec2_32 point;
	func_ov010_020cc32c(&this->chain, &point.x, &point.y, &angle, 0x1000);
	this->position.x = point.x;
	this->position.y = point.y;
	this->func_ov098_021876b8();
	this->func_ov098_02186fd0();
	this->func_ov098_02186f40();
	this->chain.length = this->length;
	this->func_ov098_02187508();
	this->collider.updatePosition();
	this->_a9c = 0;
	this->hitSide = 0;
	this->_a9e = 0;
	this->hitType = 0;
	this->topPlayerIDs[0] = -1;
	this->topPlayerIDs[1] = -1;
	this->bottomPlayerIDs[0] = -1;
	this->bottomPlayerIDs[1] = -1;
	this->sidePlayerIDs[0] = -1;
	this->sidePlayerIDs[1] = -1;
	this->breakPlayerIDs[0] = -1;
	this->breakPlayerIDs[1] = -1;
	this->isBroken = 0;
	if (this->isRising == 0) {
		this->destroyInactive(0);
	}
	return true;
}

s32 Object258::onRender()
{
	func_ov010_020cc2f8(&this->chain);
	if (this->isDestroyed == 0) {
		Vec3_32 position = this->position;
		Vec3_16 rotation = this->rotation;
		if (this->isUsed == 0) {
			position.y += 0x8000 - (_FixedCos((u16)this->rotation.x) << 3);
			MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
			MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
			this->model.matrix = Game_modelMatrix;
			this->model.render(&this->scale);
		} else {
			MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
			MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
			this->usedModel.matrix = Game_modelMatrix;
			this->usedModel.render(&this->scale);
		}
	}
	return 1;
}

s32 Object258::onDestroy()
{
	this->collider.unlink();
	return 1;
}

// Goes back to the top, and disappears
void Object258::func_ov098_02186f40()
{
	if (this->isFalling == 0) {
		return;
	}
	if (this->_2cc != 0) {
		return;
	}
	this->length -= 0x400;
	if (this->length > 0x1000) {
		return;
	}
	this->length = 0x1000;
	this->isFalling = 0;
	this->isRising = 0;
	if (this->_a70 != 0) {
		return;
	}
	if (this->itemDirection != 0) {
		this->item = (Item *)ProcessManager::getObjectByID(this->itemID);
		if (this->item != NULL) {
			this->item->_5ca = 1;
		}
	}
	this->Base::destroy();
}

// Follows its event
void Object258::func_ov098_02186fd0()
{
	if (this->isDestroyed != 0) {
		return;
	}
	if (this->targetLength == 0x4800) {
		if (this->_a70 != 0) {
			if (this->isFalling == 0) {
				this->targetLength = 0x1000;
				this->isFalling = 1;
				this->_2cc = 0xf0;
			}
		} else if (this->_33c != 0 && (this->_334 & data_0208af3c) == 0) {
			this->targetLength = 0x1000;
			this->isFalling = 1;
			this->_2cc = data_ov098_0218934c[(StageEntity::random() >> 16) & 3];
		}
	}
	if (this->targetLength != 0x1000) {
		return;
	}
	bool isActive = false;
	if (this->_a70 == 0 && this->_33c != 0 && (this->_334 & data_0208af3c) != 0) {
		isActive = true;
	}
	if (!isActive) {
		return;
	}
	this->visible = true;
	this->length = 0x4800;
	this->targetLength = this->length;
	this->isFalling = 0;
	this->_2cc = 0;
	this->isRising = 1;
}

bool Object258::func_ov098_02187120()
{
	if (this->step == 0) {
		this->step++;
		this->_a70 = 0;
	}
	return true;
}

// Bounces after a hit
bool Object258::func_ov098_02187144()
{
	if (this->step == 0) {
		this->step++;
		this->bounceTimer = 4;
	} else if (this->step != -1) {
		this->func_ov098_02187230();
		if (this->bounceTimer != 0) {
			this->bounceTimer--;
			if (this->bounceType != 0) {
				this->chain.offset = data_ov098_02189350[this->bounceType - 2];
			} else {
				func_ov010_020cc2e0(&this->chain);
			}
		} else {
			if (this->bounceType != 0) {
				this->chain.offset = 0;
			} else {
				func_ov010_020cc2e0(&this->chain);
			}
			this->func_ov098_02187700(&data_ov098_021899c8);
		}
	}
	return true;
}

bool Object258::func_ov098_021871f4()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		this->func_ov098_02187230();
	}
	return true;
}

bool Object258::func_ov098_02187230()
{
	if (this->isBroken != 0) {
		s8 breakType;
		if (this->breakPlayerIDs[0] != -1) {
			this->playerID = this->breakPlayerIDs[0];
			breakType = this->breakTypes[0];
		}
		if (this->breakPlayerIDs[1] != -1) {
			this->playerID = this->breakPlayerIDs[1];
			breakType = this->breakTypes[1];
		}
		this->targetLength = 0x1000;
		this->isFalling = 1;
		this->_2cc = 0;
		this->isDestroyed = 1;
		this->collider.unlink();
		this->func_ov098_02187700(&data_ov098_021899c0);
		StageEntity::func_ov000_0209eefc(this->position.x, this->position.y, (u8)breakType, 0, 1, this->playerID, data_ov098_02189348[this->isUsed]);
		func_020200d4(this->playerID, 0xa);
		return false;
	}
	if (this->hitType != 0) {
		if (this->isUsed == 0) {
			if (this->bottomPlayerIDs[0] != -1) {
				this->playerID = this->bottomPlayerIDs[0];
			}
			if (this->bottomPlayerIDs[1] != -1) {
				this->playerID = this->bottomPlayerIDs[1];
			}
			this->itemDirection = this->hitType;
			this->itemOffset = 0;
			this->func_ov098_021875e4();
			this->isUsed = 1;
			*this->_3d8 |= 2;
			if (this->contents == 0) {
				this->itemDirection = 0;
			}
		}
		if (this->hitType == 1) {
			this->bounceType = 0;
			func_ov010_020cc2e0(&this->chain);
			this->func_ov098_0218744c();
			this->func_ov098_02187700(&data_ov098_021899b8);
			return true;
		}
	}
	if (this->hitSide != 0) {
		if (this->hitSide - 1 != 0) {
			this->bounceType = 2;
		} else {
			this->bounceType = 3;
		}
		this->func_ov098_02187700(&data_ov098_021899b8);
		if (this->_2cd == 0) {
			this->_2cd = 0x10;
			func_02012398(0x70, &this->position);
		}
		return true;
	}
	return false;
}

// Throws the players standing on the block
void Object258::func_ov098_0218744c()
{
	if (this->topPlayerIDs[0] != -1) {
		this->func_ov098_0218748c(this->topPlayerIDs[0]);
	}
	if (this->topPlayerIDs[1] != -1) {
		this->func_ov098_0218748c(this->topPlayerIDs[1]);
	}
}

void Object258::func_ov098_0218748c(u32 playerID)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(playerID);
	u8 side = (u32)((player->position.x - this->position.x) & 0x80000000) >> 31;
	Vec2_32 velocity;
	velocity.x = data_ov000_020c4ec4[side] * 0xc00;
	velocity.y = 0x3000;
	player->virt_29(&velocity, 0);
}

// Moves the item coming out of the block
void Object258::func_ov098_02187508()
{
	if (this->itemDirection == 0) {
		return;
	}
	this->item = (Item *)ProcessManager::getObjectByID(this->itemID);
	Item *item = this->item;
	if (item == NULL) {
		this->itemDirection = 0;
		return;
	}
	if (this->itemDirection == 1) {
		this->itemOffset += 0x500;
		if (this->itemOffset >= 0x10000) {
			this->itemOffset = 0x10000;
			this->itemDirection = 0;
			item->_5ca = 1;
		}
	} else {
		this->itemOffset -= 0x500;
		if (this->itemOffset <= -0x10000) {
			this->itemOffset = -0x10000;
			this->itemDirection = 0;
			item->_5ca = 1;
		}
	}
	s32 y = this->position.y - 0x8000 + this->itemOffset;
	item = this->item;
	item->position.x = this->position.x;
	item->position.y = y;
	item->position.z = 0;
}

void Object258::func_ov098_021875e4()
{
	Vec3_32 position(this->position.x, this->position.y, 0);
	u32 direction;
	if (this->hitType == 1) {
		direction = 2;
	} else {
		direction = 3;
	}
	u32 flags = 0x20000000;
	if (this->contents == 0) {
		flags = 0;
	}
	this->itemID = this->func_ov000_0209e49c(&position, this->contents, this->playerID, flags | (direction << 18), 0, 0)->guid;
	func_ov010_020cdb80(this->startPosition.x, this->startPosition.y, 1);
	if (this->contents == 3) {
		func_ov000_020af844(data_ov000_020cad40, this->tile.x, this->tile.y);
	}
}

void Object258::func_ov098_021876b8()
{
	if (this->state == NULL) {
		this->func_ov098_02187700(&data_ov098_021899c8);
	}
	(this->*(*this->state))();
}

bool Object258::func_ov098_02187700(StateFunc *state)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*(*this->state))();
		}
		this->state = state;
		this->step = 0;
		(this->*(*this->state))();
	}
	return true;
}

// Hit from a side
void Object258::func_ov098_021877c0(Object258 *self, PlayerBase *actor)
{
	bool isPlayer = actor->actorType == 1;
	if (!isPlayer) {
		return;
	}
	s8 playerID = actor->linked_player;
	u32 side = (u32)((actor->position.x - self->position.x) & 0x80000000) >> 31;
	self->hitSide = side + 1;
	self->sidePlayerIDs[playerID] = playerID;
	if (actor->powerup == 3) {
		self->breakPlayerIDs[playerID] = playerID;
		self->breakTypes[playerID] = side ^ 1;
		self->isBroken = 1;
	}
}

// Hit from below
void Object258::func_ov098_02187828(Object258 *self, PlayerBase *actor)
{
	bool isPlayer = actor->actorType == 1;
	if (!isPlayer) {
		return;
	}
	s8 playerID = actor->linked_player;
	if (actor->powerup == 3) {
		self->breakPlayerIDs[playerID] = playerID;
		self->breakTypes[playerID] = 2;
		self->isBroken = 1;
	}
	self->bottomPlayerIDs[playerID] = playerID;
	self->_a9c = 1;
	self->hitType = 1;
}

// Hit from above
void Object258::func_ov098_02187888(Object258 *self, StageEntity *actor)
{
	bool isPlayer = actor->actorType == 1;
	if (isPlayer) {
		s8 playerID = actor->linked_player;
		self->topPlayerIDs[playerID] = playerID;
		self->_a9e = 1;
		if (((PlayerBase *)actor)->powerup == 3) {
			self->breakPlayerIDs[playerID] = playerID;
			self->breakTypes[playerID] = 3;
			self->isBroken = 1;
		}
		if (((PlayerBase *)actor)->_778 & 0x800000) {
			self->hitType = 2;
		}
	}
	bool isEntity = actor->actorType == 2;
	if (!isEntity) {
		return;
	}
	if (actor->_340 == 5 || actor->object_id == 250) {
		return;
	}
	if (self->_a9c == 0) {
		return;
	}
	u16 flags = actor->_2c6;
	if (flags & 1) {
		actor->_2c6 = flags & ~1;
		u8 combo = self->_3dd;
		if (actor->_3de != 2) {
			if (actor->_3de == 0) {
				self->func_ov000_0209ab90(combo, 0, 0x18000, 0);
			} else {
				self->func_ov000_0209aa04(combo, 0, 0x18000, 0);
			}
		}
		if (combo < 8) {
			combo++;
		}
		self->_3dd = combo;
	}
	actor->collisionType |= 0x80;
	actor->_3e2 = (u32)((actor->position.x - self->position.x) & 0x80000000) >> 31;
}

void *Object258::create()
{
	return new Object258();
}

bool (Object258::*data_ov098_021899c8)() = &Object258::func_ov098_021871f4;
bool (Object258::*data_ov098_021899b8)() = &Object258::func_ov098_02187144;
bool (Object258::*data_ov098_021899c0)() = &Object258::func_ov098_02187120;

// 0x021895d4
ActorProfile Object258_Profile = { Object258::create, 258, 171, Object258::loadResources };
