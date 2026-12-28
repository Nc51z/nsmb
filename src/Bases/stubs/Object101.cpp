#include "Object101.hpp"
#include "../Player/PlayerActor.hpp"

extern s16 data_ov081_0217b66c[2];
extern s16 data_ov081_0217b670[2];
extern Vec3_32s data_ov081_0217b674;
extern Vec3_32s data_ov081_0217b680;
extern s32 data_ov081_0217b68c;
extern const AcConfig data_ov081_0217b698;

namespace Nitro
{
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
void func_02059e90(Ns3dModelData *, u32);
}

extern "C" {
	void func_ov010_020e3d4c(Vec3_32 *, u8, Vec3_32 *);
	void func_ov081_02179b68(Object101 *, u8);
}

void Object101::_21()
{
}

void Object101::_27()
{
	this->_26();
}

void Object101::pendingDestroy()
{
}

bool Object101::loadResources()
{
	FS::Cache::loadFile(0x5b2, false);
	FS::Cache::loadFile(0x5b1, false);
	return true;
}

s32 Object101::onDestroy()
{
	this->_4a4.unlink();
	return 1;
}

bool Object101::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5b2);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5b1), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object101::create()
{
	return new Object101();
}

void *Object102::create()
{
	return new Object101();
}

// 0x0217b884
ActorProfile Object101_Profile = { Object101::create, 101, 229, Object101::loadResources };

// 0x0217b890
ActorProfile Object102_Profile = { Object102::create, 102, 230, NULL /* TODO: 0x0217b554 */ };

bool Object101::switchState(StateFunction function, u32 arg)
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

void Object101::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

bool Object101::_01()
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

void Object101::_31()
{
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(123, &this->position);
	this->switchState(&Object101::func_ov081_0217afcc, 0);
}

void Object101::_26()
{
	Game::getPlayer(this->linked_player);
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_020200d4(this->linked_player, 10);
	func_02012398(376, &this->position);
	func_02012398(123, &this->position);
	this->switchState(&Object101::func_ov081_0217afcc, 0);
}

void Object101::_24()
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
	this->switchState(&Object101::func_ov081_0217afcc, 0);
}

void Object101::_22()
{
	this->switchState(&Object101::func_ov081_0217afcc, 0);
	func_02012398(123, &this->position);
}

void Object101::stopVelocity()
{
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(123, &this->position);
	this->switchState(&Object101::func_ov081_0217afcc, 0);
}

void Object101::_23()
{
	this->givesCoins = 1;
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	if (this->object_id == 101) {
		func_02012398(123, &this->position);
		this->switchState(&Object101::func_ov081_0217afcc, 0);
		return;
	}
	this->hits++;
	this->_2cc = 16;
	if (this->hits < 3) {
		func_02012398(293, &this->position);
		func_02012398(122, &this->position);
	} else {
		func_02012398(123, &this->position);
		this->switchState(&Object101::func_ov081_0217afcc, 0);
	}
}

s32 Object101::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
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
	this->func_ov081_0217ad84();
	this->func_ov081_0217ad34();
	return 1;
}

void Object101::func_ov081_0217ad34()
{
	Mat4x3 matrix;
	this->modelAnm.getNodeMatrix(6, &matrix);
	Vec3_32s offset = data_ov081_0217b680;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_580);
}

void Object101::func_ov081_0217ad84()
{
	Mat4x3 matrix;
	this->modelAnm.getNodeMatrix(6, &matrix);
	Vec3_32s offset = data_ov081_0217b674;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_570);
}

bool Object101::onUpdate_0()
{
	this->updateState(0);
	s32 x = this->_580.x - this->position.x;
	s32 y = this->_580.y - this->position.y;
	this->activeCollider.rect.x = x;
	this->activeCollider.rect.y = y;
	this->destroyInactive(0);
	this->_4a4.resetCollisionState();
	return true;
}

s32 Object101::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->colliderConfig.rect.x = data_ov081_0217b698.rect.x;
	this->colliderConfig.rect.y = data_ov081_0217b698.rect.y;
	this->colliderConfig.rect.halfWidth = data_ov081_0217b698.rect.halfWidth;
	this->colliderConfig.rect.halfHeight = data_ov081_0217b698.rect.halfHeight;
	this->colliderConfig.group = data_ov081_0217b698.group;
	this->colliderConfig.attack = data_ov081_0217b698.attack;
	this->colliderConfig.detectGroups = data_ov081_0217b698.detectGroups;
	this->colliderConfig.detectAttacks = data_ov081_0217b698.detectAttacks;
	this->colliderConfig.options = data_ov081_0217b698.options;
	this->colliderConfig.callback = data_ov081_0217b698.callback;
	this->activeCollider.init(this, this->colliderConfig, 0);
	this->activeCollider.link();
	this->_4a4.init(this, this->colliderConfig, 0);
	this->_4a4.link();
	if (this->object_id == 102) {
		this->scale.set(0x2400);
		this->activeCollider.rect.halfWidth = 0xd000;
		this->activeCollider.rect.halfHeight = 0xd000;
		this->_4a4.rect.x = 0;
		this->_4a4.rect.y = 0x14000;
		this->_4a4.rect.halfWidth = 0x6000;
		this->_4a4.rect.halfHeight = 0x14000;
	} else {
		this->scale.set(0x1200);
		this->activeCollider.rect.halfWidth = 0x8000;
		this->activeCollider.rect.halfHeight = 0x8000;
	}
	this->collisionMgr.func_ov000_020ab010(this, &data_ov081_0217b68c, NULL, NULL, 0);
	this->switchState(&Object101::func_ov081_0217b24c, 0);
	this->collisionType &= ~6;
	this->givesCoins = 0;
	this->hits = 0;
	return 1;
}

bool Object101::func_ov081_0217afcc(u32)
{
	if (this->updateStep == 0) {
		this->activeCollider.unlink();
		this->_4a4.unlink();
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
		this->_3e4 = 1;
		if (this->givesCoins) {
			if (this->object_id == 102) {
				this->coinsLeft = 8;
			} else {
				this->coinsLeft = 1;
			}
		} else {
			this->coinsLeft = 0;
		}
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

bool Object101::func_ov081_0217b11c(u32)
{
	if (this->updateStep == 0) {
		this->modelAnm.init(3, 0x40000000, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
		}
		this->direction = this->func_ov000_0209acd4(&this->position);
		if (this->rotation.y != data_ov081_0217b670[this->direction]) {
			this->rotation.y += data_ov081_0217b66c[this->direction];
		}
		if (this->rotation.y != 0) {
			this->rotation.y -= data_ov081_0217b66c[this->direction];
		}
		if (this->modelAnm.frameController.finished()) {
			this->switchState(&Object101::func_ov081_0217b24c, 0);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object101::func_ov081_0217b24c(u32)
{
	if (this->updateStep == 0) {
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
		}
		s32 x;
		s32 y;
		StageActor *player = (StageActor *)(*data_ov000_020ca858)(this->_570.x >> 12, this->_570.y >> 12, (s32)&x, (s32)&y);
		this->direction = (u32)(x & 0x80000000) >> 31;
		if (this->rotation.y != data_ov081_0217b670[this->direction]) {
			this->rotation.y += data_ov081_0217b66c[this->direction];
		}
		if (this->modelAnm.frameController.currentFrame == 0x3a000) {
			Vec3_32 scale;
			u8 side = this->direction | ((u32)((y - (player->centerOffset.y >> 12)) & 0x80000000) >> 30);
			scale.set(0x1e99);
			func_ov010_020e3d4c(&this->_570, side, &scale);
		}
		if (this->modelAnm.frameController.finished()) {
			this->switchState(&Object101::func_ov081_0217b11c, 0);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}
