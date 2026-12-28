#include "Object99.hpp"
#include "../Player/PlayerActor.hpp"

extern s32 data_ov081_0217b638;
extern Vec3_32s data_ov081_0217b644;
extern const AcConfig data_ov081_0217b650;

namespace Nitro
{
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
void func_02059e90(Ns3dModelData *, u32);
}

extern "C" {
	bool func_02043604(s16 *, s32, s32, s32);
	s32 func_02043b6c(s32, s32);
	void func_ov081_02179b68(Actor *, u8);
}

void *Object99::create()
{
	return new Object99();
}

void *Object100::create()
{
	return new Object99();
}

// 0x0217b708
ActorProfile Object100_Profile = { Object100::create, 100, 228, Object99::loadResources };

// 0x0217b714
ActorProfile Object99_Profile = { Object99::create, 99, 227, Object99::loadResources };

bool Object99::loadResources()
{
	FS::Cache::loadFile(0x5b2, false);
	FS::Cache::loadFile(0x5b1, false);
	FS::Cache::loadFile(0x4e1, false);
	return true;
}

bool Object99::onHeapCreated()
{
	void *body = FS::Cache::getFile(0x5b2);
	void *animation = FS::Cache::getFile(0x5b1);
	if (!this->modelAnm.create(body, animation, 0, 0, 0)) {
		return false;
	}
	if (this->model.create(FS::Cache::getFile(0x4e1), 0, 0)) {
		return true;
	}
	return false;
}

bool Object99::switchState(StateFunction function, u32 arg)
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

void Object99::updateState(u32 arg)
{
	if (!this->updateFunction) {
		this->switchState(&Object99::func_ov081_0217a34c, 0);
	}
	(this->*updateFunction)(arg);
}

void Object99::updateHeadPosition()
{
	Mat4x3 matrix;
	this->modelAnm.getNodeMatrix(6, &matrix);
	Vec3_32s offset = data_ov081_0217b644;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->headPosition);
}

bool Object99::func_ov081_0217a34c(u32)
{
	if (this->updateStep == 0) {
		this->modelAnm.init(0, 0x40000000, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		Vec2_32 distance;
		this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
		}
		if (distance.y < 0) {
			distance.y = -distance.y;
		}
		func_02043604(&this->rotation.y, func_02043b6c(distance.x, distance.y), 16, 512);
		if (this->modelAnm.finished()) {
			this->modelAnm.setFullFrame(0);
		}
		this->modelAnm.update();
		s32 frame = this->modelAnm.getFullFrame();
		if (frame == 0xf000 || frame == 0x1d000 || frame == 0x33000 || frame == 0x4a000) {
			if (this->object_id == 99) {
				func_02012398(120, &this->position);
			} else {
				func_02012398(121, &this->position);
			}
		}
	}
	return true;
}

bool Object99::func_ov081_0217a1f8(u32)
{
	if (this->updateStep == 0) {
		this->activeCollider.unlink();
		this->headCollider.unlink();
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
		if (this->givesCoins) {
			if (this->object_id == 99) {
				this->coinsLeft = 1;
			} else {
				this->coinsLeft = 8;
			}
		} else {
			this->coinsLeft = 0;
		}
		this->_3e4 = 1;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
		}
		if (this->modelAnm.frameController.getFrame() >= 59) {
			s32 size = this->scale.x - 0x80;
			if (size < 1) {
				size = 1;
				if (this->coinsLeft != 0) {
					this->coinsLeft--;
					func_ov081_02179b68(this, this->coinsLeft);
				} else {
					this->destroy(this->_3e4);
				}
			}
			this->scale.set(size);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

s32 Object99::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->activeCollider.init(this, data_ov081_0217b650, 0);
	this->headCollider.init(this, data_ov081_0217b650, 0);
	if (this->object_id == 99) {
		this->scale.set(0x1200);
		this->activeCollider.rect.halfWidth = 0x8000;
		this->activeCollider.rect.halfHeight = 0x8000;
	} else {
		this->scale.set(0x2400);
		this->activeCollider.rect.halfWidth = 0xd000;
		this->activeCollider.rect.halfHeight = 0xd000;
		this->headCollider.rect.x = 0;
		this->headCollider.rect.y = 0x10000;
		this->headCollider.rect.halfWidth = 0x6000;
		this->headCollider.rect.halfHeight = 0x10000;
	}
	this->activeCollider.link();
	this->headCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, &data_ov081_0217b638, NULL, NULL, 0);
	this->headPosition = this->position;
	this->hits = 0;
	this->givesCoins = 0;
	this->switchState(&Object99::func_ov081_0217a34c, 0);
	this->collisionType &= ~6;
	return 1;
}

bool Object99::onUpdate_0()
{
	this->updateState(0);
	s32 x = this->headPosition.x - this->position.x;
	s32 y = this->headPosition.y - this->position.y;
	this->activeCollider.rect.x = x;
	this->activeCollider.rect.y = y;
	this->destroyInactive(0);
	this->headCollider.resetCollisionState();
	return true;
}

s32 Object99::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	Actor::wrapPosition(&position, &rotation, 1);
	this->applyFireballWiggle();
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->modelAnm.matrix = Game_modelMatrix;
	if (this->hidden) {
		this->modelAnm.drawable.flags |= 4;
	} else {
		this->modelAnm.drawable.flags &= ~4;
	}
	if (this->_2cc != 0) {
		Nitro::func_02059e90(this->modelAnm.model, 1);
		this->modelAnm.render(&this->_35c);
		Nitro::func_02059e90(this->modelAnm.model, 0);
	} else {
		this->modelAnm.render(&this->_35c);
	}
	this->updateHeadPosition();
	return 1;
}

void Object99::pendingDestroy()
{
}

s32 Object99::onDestroy()
{
	this->headCollider.unlink();
	return 1;
}

bool Object99::_01()
{
	FxRect bounds;
	bounds.x = this->viewOffset.x << 12;
	bounds.y = this->viewOffset.y << 12;
	bounds.halfWidth = this->renderSize.x << 11;
	bounds.halfHeight = this->renderSize.y << 11;
	this->hidden = 0;
	if (func_0200ae9c(&this->position, &bounds, data_02085a7c)) {
		this->hidden = 1;
	}
	return false;
}

void Object99::_31()
{
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(123, &this->position);
	this->switchState(&Object99::func_ov081_0217a1f8, 0);
}

void Object99::_26()
{
	Game::getPlayer(this->linked_player);
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_020200d4(this->linked_player, 10);
	func_02012398(376, &this->position);
	func_02012398(123, &this->position);
	this->switchState(&Object99::func_ov081_0217a1f8, 0);
}

void Object99::_24()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	if (player->_7b9 < 10) {
		player->_7b9++;
	}
	if (player->_7b9 > 8) {
		player->_7b9 = 8;
	}
	this->func_ov000_0209ab90(player->_7b9, 0, 0x18000, this->linked_player);
	func_02012398(123, &this->position);
	this->switchState(&Object99::func_ov081_0217a1f8, 0);
}

void Object99::_22()
{
	this->switchState(&Object99::func_ov081_0217a1f8, 0);
	func_02012398(123, &this->position);
}

void Object99::stopVelocity()
{
	Game::getPlayer(this->linked_player);
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(123, &this->position);
	this->switchState(&Object99::func_ov081_0217a1f8, 0);
}

void Object99::_23()
{
	this->givesCoins = 1;
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	if (this->object_id == 99) {
		func_02012398(123, &this->position);
		this->switchState(&Object99::func_ov081_0217a1f8, 0);
		return;
	}
	this->hits++;
	this->_2cc = 16;
	if (this->hits < 3) {
		func_02012398(293, &this->position);
		func_02012398(122, &this->position);
	} else {
		func_02012398(123, &this->position);
		this->switchState(&Object99::func_ov081_0217a1f8, 0);
	}
}

void func_ov081_02179b68(Actor *actor, u8 coinsLeft)
{
	const Vec3_32 *source = &actor->position;
	Vec3_32 coinPosition(*source);
	coinPosition.x -= 0x8000;
	s32 type;
	if (actor->object_id == 99 || actor->object_id == 101) {
		type = 5;
	} else {
		type = 3;
	}
	Actor::spawnActor(66, type, &coinPosition, NULL, NULL, NULL);
}

void Object99::_27()
{
	this->_26();
}

void Object99::_21()
{
}
