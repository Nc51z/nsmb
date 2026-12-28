#include "Object155.hpp"
#include "../Player/PlayerActor.hpp"

extern s16 data_ov000_020c4ed0[2];
extern s16 data_ov082_0217b8a4[2];
extern s32 data_ov082_0217b8a8[2];
extern s32 data_ov082_0217b8b0[2];
extern s32 data_ov082_0217b8b8[2];
extern Vec3_32s data_ov082_0217b8c0;
extern s32 data_ov082_0217b8cc;
extern s32 data_ov082_0217b8d8;
extern s32 data_ov082_0217b8e4;
extern AcConfig data_ov082_0217b8f0;

namespace Nitro
{
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
}

s32 Object155::onDestroy()
{
	return 1;
}

void Object155::pendingDestroy()
{
}

bool Object155::loadResources()
{
	FS::Cache::loadFile(0x506, false);
	FS::Cache::loadFile(0x505, false);
	FS::Cache::loadFile(0x55c, false);
	return true;
}

bool Object155::_01()
{
	this->hidden = 0;
	if (StageEntity::_01()) {
		this->hidden = 1;
	}
	return false;
}

void *Object155::create()
{
	return new Object155();
}

// 0x0217baa8
ActorProfile Object155_Profile = { Object155::create, 155, 180, Object155::loadResources };

bool Object155::switchState(StateFunction function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->*updateFunction)();
	}
	this->prevFunction = this->updateFunction;
	this->updateFunction = function;
	this->updateStep = 0;
	(this->*updateFunction)();
	return true;
}

void Object155::updateState()
{
	(this->*updateFunction)();
}

bool Object155::func_ov082_0217a6ac()
{
	s32 outside = 0;
	if (this->isState(&Object155::func_ov082_0217b5fc) || this->isState(&Object155::func_ov082_0217b500)) {
		return this->destroyInactive(0);
	}
	if (data_02085abc & 2) {
		return false;
	}
	if (this->collisionMgr.func_ov000_020a6c9c()) {
		return false;
	}
	FxRect bounds;
	bounds.x = this->viewOffset.x << 12;
	bounds.y = this->viewOffset.y << 12;
	bounds.halfWidth = this->activeSize.x << 11;
	bounds.halfHeight = this->activeSize.y << 11;
	if (func_0200aed8(&this->position, &bounds, this->_2be) || StageEntity::func_ov000_0209ae88(&this->position, &bounds, this->_2be)) {
		outside++;
	}
	bounds.x = this->viewOffset.x << 12;
	bounds.y = this->viewOffset.y << 12;
	bounds.halfWidth = 0x18000;
	bounds.halfHeight = 0x18000;
	if (func_0200aed8(&this->_55c, &bounds, this->_2be) || StageEntity::func_ov000_0209ae88(&this->_55c, &bounds, this->_2be)) {
		outside++;
	}
	if (outside != 2) {
		return false;
	}
	this->destroy(this->_3e4);
	return true;
}

void Object155::_11()
{
	if (this->isState(&Object155::func_ov082_0217b38c)) {
		if (this->modelAnm.frameController.currentFrame < 0xc000) {
			this->_55c = this->_53c;
		} else {
			this->_55c.x += this->_58c.x;
			this->_55c.y += this->_58c.y;
			this->_58c.y -= 0x300;
		}
	} else if (this->isState(&Object155::func_ov082_0217b294)) {
		this->_55c = this->_54c;
	} else if (this->isState(&Object155::func_ov082_0217b100)) {
		if (this->modelAnm.frameController.currentFrame < 0xc000) {
			this->_55c = this->_54c;
		}
	}
}

static inline void wrapTransform(Vec3_32 &position, Vec3_16 &rotation)
{
	void (*wrap)(Vec3_32 *, Vec3_16 *, u32) = (void (*)(Vec3_32 *, Vec3_16 *, u32))Actor::wrapPosition;
	wrap(&position, &rotation, 1);
}

s32 Object155::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	if (this->_3d2) {
		rotation.y = this->targetAngle;
	}
	wrapTransform(position, rotation);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::translate(Game_modelMatrix, 0, 0x10000, 0);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	MTX::translate(Game_modelMatrix, 0, -0x10000, 0);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->applyFireballWiggle();
	this->modelAnm.matrix = Game_modelMatrix;
	if (this->hidden) {
		this->modelAnm.drawable.flags |= 4;
	} else {
		this->modelAnm.drawable.flags &= ~4;
	}
	this->modelAnm.render(&this->_35c);
	this->modelAnm.getNodePosition(7, this->_53c);
	Mat4x3 matrix;
	Vec3_32s offset = data_ov082_0217b8c0;
	this->modelAnm.getNodeMatrix(data_ov082_0217b8a8[this->direction], &matrix);
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_54c);
	if (this->hasHammer && !this->hidden) {
		position = this->_55c;
		rotation.x = 0;
		rotation.y = 0;
		rotation.z = 0;
		wrapTransform(position, rotation);
		MTX::setTranslation(Game_modelMatrix, position);
		MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->_57c);
	}
	return 1;
}

void Object155::onStomped()
{
	this->activeCollider.unlink();
	this->direction = this->_3ee;
	this->minVelocity.y = -0x4000;
	this->_42(0, 0xc00, -0x300, 0);
}

bool Object155::func_ov082_0217ada8(PlayerBase *player)
{
	if (player->virt_25(this, 0, 0x4000, 0)) {
		u8 side = this->isInFrontOfTarget((StageEntity *)player);
		this->_3d2 = 2;
		this->targetAngle = this->rotation.y;
		if (this->direction != side) {
			this->targetAngle = data_ov082_0217b8a4[side];
		}
		return true;
	}
	return false;
}

void Object155::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u8 side = (collider->_3c & 0x80000000) >> 31;
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result == 1) {
			this->linked_player = player->linked_player;
			this->_3ee = side;
			this->collisionType |= 0x2000;
		}
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	this->func_ov082_0217ada8(player);
}

bool Object155::onUpdate_0()
{
	this->updateState();
	this->func_ov082_0217a6ac();
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

s32 Object155::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	Ns_3dModelSetMaterialFlag(this->modelAnm.model, 1, 0x80);
	Ns_3dModelSetMaterialFlag(this->modelAnm.model, 1, 0x400);
	Ns_3dModelSetMaterialFlag(this->model.model, 1, 0x80);
	Ns_3dModelSetMaterialFlag(this->model.model, 1, 0x400);
	this->scale.set(0x1000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov082_0217b8a4[this->direction];
	this->centerOffset.set(0, 0x10000, 0);
	this->_34c = 111;
	this->collisionMgr.func_ov000_020ab010(this, &data_ov082_0217b8d8, &data_ov082_0217b8cc, &data_ov082_0217b8e4, 0);
	this->activeCollider.init(this, data_ov082_0217b8f0, 0);
	this->activeCollider.link();
	this->switchState(&Object155::func_ov082_0217b5fc);
	return 1;
}

bool Object155::onHeapCreated()
{
	void *model = FS::Cache::getFile(0x506);
	if (!this->modelAnm.create(model, FS::Cache::getFile(0x505), 0, 0, 0)) {
		return false;
	}
	if (this->model.create(FS::Cache::getFile(0x55c), 0, 0)) {
		return true;
	}
	return false;
}

bool Object155::func_ov082_0217b100()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(3, 0x40000000, 0x800, 0);
		this->_55c = this->_54c;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->modelAnm.frameController.update();
		if (this->modelAnm.frameController.finished()) {
			this->_2cc = 128;
			this->switchState(&Object155::func_ov082_0217b5fc);
			return true;
		}
		this->_55c = this->_54c;
		if (this->modelAnm.frameController.currentFrame == 0xc000) {
			this->hasHammer = 0;
			Vec3_32 position(this->_55c);
			position.y -= 0x8000;
			Actor *hammer = Actor::spawnActor(156, 0, &position, NULL, NULL, NULL);
			if (hammer) {
				hammer->velocity.set(data_ov082_0217b8b8[this->direction], 0, 0);
				func_02012398(180, &this->position);
			}
		}
	}
	return true;
}

bool Object155::func_ov082_0217b294()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		this->_55c = this->_54c;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->_55c = this->_54c;
		this->modelAnm.frameController.update();
		if (this->modelAnm.frameController.finished()) {
			this->switchState(&Object155::func_ov082_0217b100);
			return true;
		}
	}
	return true;
}

bool Object155::func_ov082_0217b38c()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
		func_02012398(179, &this->position);
		this->hasHammer = 1;
		this->_55c = this->_53c;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->modelAnm.frameController.update();
		if (this->modelAnm.frameController.currentFrame < 0xc000) {
			this->_55c = this->_53c;
		} else if (this->modelAnm.frameController.currentFrame == 0xc000) {
			this->_58c.x = data_ov082_0217b8b0[this->direction];
			this->_58c.y = 0x3000;
		} else if (this->modelAnm.frameController.currentFrame > 0xc000) {
			this->_55c.x += this->_58c.x;
			this->_55c.y += this->_58c.y;
			this->_58c.y -= 0x300;
			if (this->_58c.y < 0 && this->_55c.y < this->_54c.y) {
				this->switchState(&Object155::func_ov082_0217b294);
			}
		}
	}
	return true;
}

bool Object155::func_ov082_0217b500()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(0, 0, 0x800, 0);
		this->direction ^= 1;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->rotation.y += data_ov000_020c4ed0[this->direction];
		if (this->rotation.y == data_ov082_0217b8a4[this->direction]) {
			this->switchState(&Object155::func_ov082_0217b5fc);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object155::func_ov082_0217b5fc()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(0, 0, 0x800, 0);
		this->_57c.set(0x400);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->_2cc != 0) {
			s32 distance;
			this->getDistanceToPlayer((s32)&distance, 0);
			if ((u32)(distance & 0x80000000) >> 31 != this->direction) {
				this->switchState(&Object155::func_ov082_0217b500);
				return true;
			}
		} else {
			this->switchState(&Object155::func_ov082_0217b38c);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}
