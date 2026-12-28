#include "Object250.hpp"
#include "../Item.hpp"
#include "../Player/PlayerBase.hpp"

extern Object250::StateFunc data_ov098_021899a0;
extern Object250::StateFunc data_ov098_021899a8;
extern Object250::StateFunc data_ov098_021899b0;

extern "C" {
	void func_020200d4(s32, u32);
	void func_ov010_020cd5c8(void *);
	void func_ov010_020cd5e4(void *);
	void func_ov010_020cd644(void *, u32, u32);
	void func_ov010_020cd668(void *, Vec2_32 *);
	void func_ov010_020cd690(void *);
	void func_ov010_020cd6c4(void *);
	void func_ov010_020cd724(void *, Vec3_32 *, s32, s32);
}
extern u16 data_ov098_02189344[];
extern Collider *data_ov098_02189484;

bool Object250::loadResources()
{
	FS::Cache::loadFile(0x529, false);
	FS::Cache::loadFile(0xc50b0528, false);
	return true;
}

bool Object250::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x529), 0, 0)) {
		return false;
	}
	if (this->usedModel.create(FS::Cache::getFile(0xc50b0528), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object250::onCreate()
{
	this->tile.x = this->position.x >> 12;
	this->tile.y = -(this->position.y >> 12);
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
	u32 settings = this->settings;
	this->contents = settings & 0xf;
	this->_6cc = (settings >> 4) & 1;
	this->_6d0 = (settings >> 8) & 1;
	this->_6c4 = ((settings >> 12) & 0xff) << 16;
	this->_6c8 = ((settings >> 20) & 0xff) << 16;
	this->position.y += 0x50000;
	this->center.x = this->position.x;
	this->center.y = this->position.y + 0x8000;
	this->center.z = this->position.z - 0x20000;
	func_ov010_020cd724(&this->swing, &this->center, this->_6c4, this->_6c8);
	u16 isActive = 0;
	if (data_ov000_020ca2a4.value == 0 || (data_ov000_020ca2cc & data_0208af3c) != 0) {
		func_ov010_020cd644(&this->swing, 0, 0);
		isActive++;
	}
	Vec2_32 offset;
	func_ov010_020cd668(&this->swing, &offset);
	this->position.x = offset.x + this->center.x;
	this->position.y = offset.y + this->center.y - 0x7000;
	this->item = NULL;
	this->itemID = 0;
	this->_6e4 = 0;
	this->_6d8 = 0;
	this->_6e6 = 0;
	this->isUsed = 0;
	this->_6e2 = 0;
	this->itemOffset = 0;
	this->isDestroyed = 0;
	this->itemDirection = 0;
	this->_6fa = 0;
	this->hitType = 0;
	this->topPlayerIDs[0] = -1;
	this->topPlayerIDs[1] = -1;
	this->bottomPlayerIDs[0] = -1;
	this->bottomPlayerIDs[1] = -1;
	this->breakPlayerIDs[0] = -1;
	this->breakPlayerIDs[1] = -1;
	this->isBroken = 0;
	if ((*data_ov000_020ca2ac & 2) != 0) {
		func_ov010_020cd5e4(&this->swing);
		this->isUsed = 1;
	}
	this->scale.set(0x1000);
	this->activeSize.x = 0xc0;
	this->activeSize.y = 0x200;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	this->colliderScale.x = this->scale.x;
	this->colliderScale.y = this->scale.y;
	this->colliderScale.z = this->scale.z;
	this->collider.init(this, &data_ov098_02189484, 0, 0, (u32)&this->colliderScale);
	this->collider._60 = 0x80000;
	this->collider._6b = 0x10;
	this->collider.link();
	if (isActive == 0) {
		this->func_ov098_02186388(&data_ov098_021899b0);
	} else {
		this->func_ov098_02186388(&data_ov098_021899a8);
	}
	return 1;
}

bool Object250::onUpdate_0()
{
	if (this->timer != 0) {
		this->timer--;
	}
	func_ov010_020cd6c4(&this->swing);
	Vec2_32 offset;
	func_ov010_020cd668(&this->swing, &offset);
	this->position.x = offset.x + this->center.x;
	this->position.y = offset.y + this->center.y - 0x7000;
	this->func_ov098_02186340();
	this->func_ov098_021861a0();
	this->collider.updatePosition();
	this->_6fa = 0;
	this->hitSide = 0;
	this->hitType = 0;
	this->topPlayerIDs[0] = -1;
	this->topPlayerIDs[1] = -1;
	this->bottomPlayerIDs[0] = -1;
	this->bottomPlayerIDs[1] = -1;
	this->breakPlayerIDs[0] = -1;
	this->breakPlayerIDs[1] = -1;
	this->isBroken = 0;
	this->destroyInactive(0);
	return true;
}

s32 Object250::onRender()
{
	func_ov010_020cd690(&this->swing);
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

s32 Object250::onDestroy()
{
	this->collider.unlink();
	return 1;
}

bool Object250::func_ov098_02185e38()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->swing.isFinished != 0) {
			this->Base::destroy();
		}
	}
	return true;
}

// Waits for its event
bool Object250::func_ov098_02185e80()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if ((this->_334 & data_0208af3c) != 0) {
			this->func_ov098_02186388(&data_ov098_021899a8);
			func_ov010_020cd644(&this->swing, 0, 0);
		}
	}
	return true;
}

bool Object250::func_ov098_02185f00()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		this->func_ov098_02185f3c();
	}
	return true;
}

bool Object250::func_ov098_02185f3c()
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
		func_ov010_020cd5c8(&this->swing);
		this->isDestroyed = 1;
		this->collider.unlink();
		this->func_ov098_02186388(&data_ov098_021899a0);
		StageEntity::func_ov000_0209eefc(this->position.x, this->position.y, (u8)breakType, 0, 1, this->playerID, data_ov098_02189344[this->isUsed]);
		func_020200d4(this->playerID, 0xa);
		return false;
	}
	if (this->hitType != 0) {
		if (this->isUsed == 0) {
			this->playerID = 0;
			if (this->bottomPlayerIDs[0] != -1) {
				this->playerID = this->bottomPlayerIDs[0];
			}
			if (this->bottomPlayerIDs[1] != -1) {
				this->playerID = this->bottomPlayerIDs[1];
			}
			this->itemDirection = this->hitType;
			this->itemOffset = 0;
			this->func_ov098_0218627c();
			this->isUsed = 1;
			*this->_3d8 |= 2;
			if (this->contents == 0) {
				this->itemDirection = 0;
			}
		}
		func_ov010_020cd5e4(&this->swing);
		if (this->hitType == 1) {
			this->func_ov098_021860e4();
			this->_6e2 = 0;
			return true;
		}
	}
	return false;
}

// Throws the players standing on the block
void Object250::func_ov098_021860e4()
{
	if (this->topPlayerIDs[0] != -1) {
		this->func_ov098_02186124(this->topPlayerIDs[0]);
	}
	if (this->topPlayerIDs[1] != -1) {
		this->func_ov098_02186124(this->topPlayerIDs[1]);
	}
}

void Object250::func_ov098_02186124(u32 playerID)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(playerID);
	u8 side = (u32)((player->position.x - this->position.x) & 0x80000000) >> 31;
	Vec2_32 velocity;
	velocity.x = data_ov000_020c4ec4[side] * 0xc00;
	velocity.y = 0x3000;
	player->virt_29(&velocity, 0);
}

// Moves the item coming out of the block
void Object250::func_ov098_021861a0()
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

void Object250::func_ov098_0218627c()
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
	if (this->contents == 3) {
		func_ov000_020af844(data_ov000_020cad40, this->tile.x, this->tile.y);
	}
}

void Object250::func_ov098_02186340()
{
	if (this->state == NULL) {
		this->func_ov098_02186388(&data_ov098_021899a8);
	}
	(this->*(*this->state))();
}

bool Object250::func_ov098_02186388(StateFunc *state)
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
void Object250::func_ov098_02186448(Object250 *self, PlayerBase *actor)
{
	bool isPlayer = actor->actorType == 1;
	if (!isPlayer) {
		return;
	}
	s8 playerID = actor->linked_player;
	u32 side = (u32)((actor->position.x - self->position.x) & 0x80000000) >> 31;
	self->hitSide = side + 1;
	if (actor->powerup == 3) {
		self->breakPlayerIDs[playerID] = playerID;
		self->breakTypes[playerID] = side ^ 1;
		self->isBroken = 1;
	}
}

// Hit from below
void Object250::func_ov098_021864b0(Object250 *self, PlayerBase *actor)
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
	self->_6fa = 1;
	self->hitType = 1;
}

// Hit from above
void Object250::func_ov098_02186510(Object250 *self, StageEntity *actor)
{
	bool isPlayer = actor->actorType == 1;
	if (isPlayer) {
		s8 playerID = actor->linked_player;
		self->topPlayerIDs[playerID] = playerID;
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
	if (self->_6fa == 0) {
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

void *Object250::create()
{
	return new Object250();
}

bool (Object250::*data_ov098_021899a8)() = &Object250::func_ov098_02185f00;
bool (Object250::*data_ov098_021899b0)() = &Object250::func_ov098_02185e80;
bool (Object250::*data_ov098_021899a0)() = &Object250::func_ov098_02185e38;

// 0x02189478
ActorProfile Object250_Profile = { Object250::create, 250, 106, Object250::loadResources };
