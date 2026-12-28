#include "Object122.hpp"
#include "../Player/PlayerActor.hpp"

extern s32 data_ov035_02143a38;
extern AcConfig data_ov035_02143a48;

s32 Object122::onDestroy()
{
	return 1;
}

void Object122::pendingDestroy()
{
	this->activeCollider.unlink();
}

bool Object122::onUpdate_defeated()
{
	if (this->direction != 0) {
		this->rotation.z += 0x300;
	} else {
		this->rotation.z -= 0x300;
	}
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void Object122::onStomped()
{
	func_02012398(0x70, &this->position);
	this->func_ov035_02143428();
}

void Object122::entityCollision()
{
}

bool Object122::loadResources()
{
	FS::Cache::loadFile(0x4b0, false);
	FS::Cache::loadFile(0x4af, false);
	FS::Cache::loadFile(0x4b1, false);
	return true;
}

void Object122::_21()
{
	this->direction = this->_3e2;
	func_02012398(0x70, &this->position);
	this->func_ov035_02143428();
}

bool Object122::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4b0);
	if (!this->_3f4.create(value, FS::Cache::getFile(0x4af), 0, 0, 0)) {
		return false;
	}
	if (!this->_49c.create(&this->_3f4.drawable, FS::Cache::getFile(0x4b1), 0, this->_3f4.texture)) {
		return false;
	}
	this->_49c.animation->frame = 0;
	return true;
}

void *Object122::create()
{
	return new Object122();
}

// 0x02143c18
ActorProfile Object122_Profile = { Object122::create, 122, 141, Object122::loadResources };

bool Object122::switchState(StateFunction function, u32 arg)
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

void Object122::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object122::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	return 1;
}

bool Object122::preRender()
{
	this->visible = StageEntity::preRender();
	return this->visible;
}

bool Object122::onUpdate_0()
{
	this->updateState(0);
	this->destroyInactive(0);
	this->waterLevel = data_ov000_020cae0c[data_02085a7c];
	return true;
}

s32 Object122::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->_2c6 = 0x21;
	this->scale.set(0x1000);
	func_02012398(150, &this->position);
	this->collisionMgr.func_ov000_020ab010(this, &data_ov035_02143a38, NULL, NULL, 0);
	this->waterLevel = data_ov000_020cae0c[data_02085a7c];
	this->activeCollider.init(this, data_ov035_02143a48, 0);
	this->activeCollider.link();
	this->activeSize.x = 16;
	this->activeSize.y = 16;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 16;
	this->renderSize.y = 16;
	this->switchState(&Object122::func_ov035_021434ac, 0);
	return 1;
}

void Object122::func_ov035_02143428()
{
	Vec3_32 *source = &this->position;
	Vec3_32 position = *source;
	position.z = 0x200000;
	func_02022220(source); // the raised copy is never used
	this->destroy(1);
}

void Object122::func_ov035_02143484()
{
	Vec3_32 *velocity = &this->velocity;
	velocity->y += 0x400;
	if (velocity->y > -0xa00) {
		velocity->y = -0xa00;
	}
}

bool Object122::func_ov035_021434ac(u32)
{
	if (this->updateStep == 0) {
		this->_3f4.init(0, 0, 0x1000, 0);
		this->velocity.set(0, -0x3400, 0);
		this->_4cc = 0;
		this->splashStep = 0;
		this->visible = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->func_ov035_02143484();
		this->func_ov000_0209c85c();
		s32 level = data_ov000_020cae0c[data_02085a7c];
		if (this->position.y <= level) {
			Vec3_32 position;
			if (this->splashStep == 0) {
				position.set(this->position.x, level, this->position.z);
				func_020221fc(&position);
				func_02012398(0x173, &this->position);
				func_ov054_021646e0(this->position.x, 1);
				this->splashStep = 1;
			} else if (this->splashStep == 1) {
				if (this->position.y <= level - 0x16a00) {
					if (this->visible) {
						position.set(this->position.x, this->position.y + 0x8000, this->position.z);
						func_02022b64(219, &position);
						func_02022b64(220, &position);
					}
					this->splashStep = 2;
				}
			}
		} else {
			this->position.y = level;
		}
		u32 collision = this->collisionMgr.func_ov000_020a917c();
		if (collision && !(collision & 0x10000000)) {
			this->onStomped();
			return true;
		}
		this->_3f4.frameController.update();
	}
	return true;
}

void Object122::_42(u32, u32, u32, u8)
{
	this->func_ov035_02143428();
}

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

void Object122::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (isInvincible(player)) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
	this->collisionType |= 0x2000;
}
