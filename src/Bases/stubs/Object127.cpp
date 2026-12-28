#include "Object127.hpp"
#include "../Player/PlayerActor.hpp"

extern u16 data_ov071_021792a4[2];
extern s16 data_ov071_021792a8[2];
extern s16 data_ov071_021792ac[2];
extern s32 data_ov071_021792b0;
extern s32 data_ov071_021792bc;
extern s32 data_ov071_021792c8;
extern AcConfig data_ov071_021792d4;
extern u16 data_ov071_021799b8;

extern "C" void func_ov071_02178678(ModelAnm *, u32, u32);

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

s32 Object127::onDestroy()
{
	return 1;
}

void Object127::pendingDestroy()
{
}

bool Object127::onUpdate_0()
{
	this->func_ov071_02178e90(0);
	this->destroyInactive(0);
	this->func_ov071_02178630();
	return true;
}

bool Object127::playerCollision(ActiveCollider *collider, ActiveCollider *other)
{
	if (other->owner->actorType != 1) {
		return false;
	}
	return StageEntity::playerCollision(collider, other);
}

void Object127::func_ov071_02178534()
{
	if ((this->_4ca & 7) == 0) {
		this->_4d0 -= 0x30;
	}
}

bool Object127::func_ov071_02178630()
{
	if (this->_4ca != 0) {
		this->func_ov071_02178550();
		this->func_ov071_021785b8();
	} else {
		this->scale.x = 0x1200;
		this->scale.y = 0x1200;
		this->scale.z = 0x1200;
		this->_4d0 = 0x120;
	}
	return true;
}

void *Object127::create()
{
	return new Object127();
}

// 0x02179880
ActorProfile Object127_Profile = { Object127::create, 127, 184, Object127::loadResources };

bool Object127::switchState(StateFunction function, u32 arg)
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

s32 Object127::onRender()
{
	func_ov071_02178678(&this->_3f4, 0, 2 - this->health);
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	return 1;
}

void Object127::func_ov071_02178550()
{
	s32 stretch = this->stretch;
	this->_4ca--;
	s32 growing = (this->_4ca & 4) ? true : false;
	if (growing) {
		this->func_ov071_02178534();
		stretch += this->_4d0;
	} else {
		this->func_ov071_02178534();
		stretch -= this->_4d0;
	}
	this->stretch = stretch;
}

void Object127::func_ov071_021785b8()
{
	this->scale.set(0x1200);
	s32 stretch = this->stretch;
	if (stretch != 0x1000) {
		this->scale.x = scaleBy(stretch, this->scale.x);
		this->scale.y = scaleBy(stretch, this->scale.y);
		this->scale.z = scaleBy(stretch, this->scale.z);
	}
}

extern "C" void func_ov071_02178678(ModelAnm *model, u32 materialID, u32 index)
{
	Ns3dMaterialData *material = model->getMaterialData(materialID);
	s32 palette = data_ov071_021792a4[index];
	palette += data_ov071_021799b8;
	material->paletteParam = palette;
}

s32 Object127::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->_49c.setFrame(0);
	this->scale.set(0x1200);
	this->accelV = -0x300;
	this->health = 2;
	this->direction = this->func_ov000_0209acd4(&this->position);
	if (this->direction == 0) {
		this->rotation.y = 0x2000;
		this->velocity.set(0x800, 0, 0);
	} else {
		this->rotation.y = -0x2000;
		this->velocity.set(-0x800, 0, 0);
	}
	this->minVelocity.set(0x1000, -0x8000, 0);
	this->animationSpeed = 0x1000;
	this->_4ca = 0;
	this->stretch = 0x1000;
	this->_4d0 = 0x120;
	this->collisionMgr.func_ov000_020ab010(this, &data_ov071_021792b0, &data_ov071_021792bc, &data_ov071_021792c8, 0);
	this->activeCollider.init(this, data_ov071_021792d4, 0);
	this->activeCollider.link();
	this->centerOffset.set(0, 0x8000, 0);
	this->switchState(&Object127::func_ov071_0217892c, 0);
	return 1;
}

bool Object127::func_ov071_02178824(u32)
{
	if (this->updateStep == 0) {
		this->direction ^= 1;
		this->velocity.x = -this->velocity.x;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		u32 direction = this->direction;
		this->rotation.y += data_ov071_021792a8[direction];
		if (this->rotation.y == data_ov071_021792ac[direction]) {
			this->switchState(&Object127::func_ov071_0217892c, 0);
		}
		this->updateVerticalVelocity();
		Vec3_32 velocity(0, this->velocity.y, 0);
		this->applyVelocityToPosition(velocity);
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->_3f4.frameController.update();
	}
	return true;
}

bool Object127::func_ov071_0217892c(u32)
{
	if (this->updateStep == 0) {
		this->_3f4.init(0, 0, this->animationSpeed, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 landed = this->collisionMgr.func_ov000_020a917c();
		u32 wall = this->collisionMgr.func_01ffe778(&this->velocity.x, 0);
		if (landed) {
			this->velocity.y = 0;
		}
		if (wall) {
			this->switchState(&Object127::func_ov071_02178824, 0);
		}
		this->_3f4.frameController.update();
	}
	return true;
}

void Object127::onStomped()
{
	Vec3_32 position;
	position.set(this->position.x, this->position.y + 0x8000, 0x200000);
	func_02022b64(76, &position);
	func_02022b64(77, &position);
	func_02022b64(78, &position);
	this->destroy(1);
}

void Object127::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (player->powerup == 4 && result != 1) {
			return;
		}
		if (this->health != 0) {
			this->health--;
		}
		this->_49c.setFrame(0x1000);
		if (this->health == 0) {
			func_02012398(164, &this->position);
			this->collisionType |= 0x2000;
			return;
		}
		func_02012398(163, &this->position);
		this->_4ca = 32;
		this->stretch = 0x1000;
		this->velocity.x <<= 1;
		this->animationSpeed <<= 1;
		this->_3f4.init(0, 0, this->animationSpeed, 0);
		Vec3_32 position;
		position.set(this->position.x, this->position.y + 0x8000, 0x200000);
		func_02022b64(79, &position);
		func_02022b64(80, &position);
		return;
	}
	s32 distance = collider->_3c;
	u8 side = (u32)(distance & 0x80000000) >> 31;
	if (player->getShellStatus() == 1) {
		if (distance > 0 && player->velH > 0) {
			player->velH = 0;
		} else if (distance < 0 && player->velH < 0) {
			player->velH = 0;
		}
		if (this->direction != side && !this->isState(&Object127::func_ov071_02178824)) {
			this->switchState(&Object127::func_ov071_02178824, 0);
		}
		return;
	}
	if (!player->virt_25(this, 0, 0x4000, 0)) {
		return;
	}
	u8 oldDirection = this->direction;
	u8 direction = this->func_ov000_0209acd4(&this->position);
	if (this->isState(&Object127::func_ov071_02178824)) {
		this->direction = direction;
		if (data_ov071_021792a8[direction] > 0) {
			this->rotation.y = 0x2000;
			this->velocity.x = 0x800;
		} else {
			this->rotation.y = -0x2000;
			this->velocity.x = -0x800;
		}
	} else if (direction != oldDirection) {
		this->direction = direction;
		this->velocity.x = -this->velocity.x;
		this->rotation.y = data_ov071_021792ac[direction];
	}
	this->switchState(&Object127::func_ov071_0217892c, 0);
}

void Object127::entityCollision()
{
	s32 distance = this->activeCollider._4c;
	if ((this->direction == 1 && distance > 0) || (this->direction == 0 && distance < 0)) {
		if (!this->isState(&Object127::func_ov071_02178824)) {
			this->switchState(&Object127::func_ov071_02178824, 0);
		}
	}
}

void Object127::func_ov071_02178e90(u32 arg)
{
	if (!this->updateFunction) {
		this->switchState(&Object127::func_ov071_0217892c, 0);
	}
	(this->*updateFunction)(arg);
}

bool Object127::onHeapCreated()
{
	void *model = FS::Cache::getFile(0x565);
	if (!this->_3f4.create(model, FS::Cache::getFile(0x564), 0, 0, 0)) {
		return false;
	}
	if (this->_49c.create(&this->_3f4.drawable, FS::Cache::getFile(0x566), 0, this->_3f4.texture)) {
		return true;
	}
	return false;
}

bool Object127::loadResources()
{
	Ns3dFileHeader *bmd = (Ns3dFileHeader *)FS::Cache::loadFile(0x565, false);
	if (bmd) {
		data_ov071_021799b8 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(bmd), 0)), 0)->paletteParam;
	}
	FS::Cache::loadFile(0x564, false);
	FS::Cache::loadFile(0x566, false);
	return true;
}
