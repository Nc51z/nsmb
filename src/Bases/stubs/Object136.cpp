#include "Object136.hpp"
#include "Object135.hpp"
#include "../Player/PlayerActor.hpp"

extern const AcConfig data_ov050_0214830c;
extern u32 data_ov050_021482bc;
extern s32 data_ov050_021482f4[][2];
extern s32 data_ov050_0214829c[];

bool Object136::loadResources()
{
	FS::Cache::loadFile(0x5bc, false);
	FS::Cache::loadFile(0x5bb, false);
	return true;
}

bool Object136::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5bc);
	if (this->_3fc.create(value, FS::Cache::getFile(0x5bb), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object136::create()
{
	return new Object136();
}

// 0x021483b0
ActorProfile Object136_Profile = { Object136::create, 136, 154, Object136::loadResources };

bool Object136::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		if (this->updateFunction) {
			this->updateStep = 0;
			(this->*updateFunction)(arg);
		}
	}
	return true;
}

void Object136::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object136::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->applyFireballWiggle();
	this->_3fc.matrix = Game_modelMatrix;
	this->_3fc.render(&this->_35c);
	return 1;
}

s32 Object136::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->_4a0 = this->settings & 3;
	this->_4a4 = (this->settings >> 4) & 1;
	this->scale.set(0x1000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->centerOffset.set(0, 0, 0);
	this->activeCollider.init(this, data_ov050_0214830c, 0);
	this->activeCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, &data_ov050_021482bc, NULL, NULL, 0);
	this->_4c5 = 0;
	this->_4c2 = 0;
	this->_4c0 = 0;
	if (this->_4a4 == 1) {
		this->velocity.x = data_ov050_021482f4[this->_4c0][this->direction];
		this->minVelocity.x = this->velocity.x;
	} else {
		this->velocity.x = data_ov050_0214829c[this->direction];
		this->minVelocity.x = this->velocity.x;
	}
	this->_49c = 0;
	this->_4a8 = data_ov000_020cae1c[0];
	this->_4ac = this->_4a8 + 0x100000;
	this->_3fc.init(0, 0, 0x800, 0);
	this->switchState(&Object136::func_ov050_02147860, 0);
	return 1;
}

bool Object136::onUpdate_0()
{
	this->updateState(0);
	if (this->_4a4 == 0) {
		this->destroyInactive(0);
	}
	return true;
}

s32 Object136::func_ov050_0214702c()
{
	if (this->updateStep == 0) {
		if (this->_49c != 0) {
			Object135 *spawner = (Object135 *)ProcessManager::getObjectByID(this->_49c);
			if (spawner) {
				spawner->func_ov018_021302d8(this->_4a0);
			}
		}
		this->destroy(this->_3e4);
	}
	return 1;
}

void Object136::_26()
{
	this->switchState(&Object136::func_ov050_02147078, 2);
	StageEntity::_26();
	this->_340 = 0;
}

void Object136::_31()
{
	StageEntity::_31();
	this->_340 = 0;
	this->switchState(&Object136::func_ov050_02147078, 1);
}

void Object136::_23()
{
	StageEntity::_23();
	this->_340 = 0;
	this->switchState(&Object136::func_ov050_02147078, 1);
}

void Object136::_30()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 center = func_02045bdc(&this->position, &this->centerOffset);
	this->activeCollider.unlink();
	if (player->_7b7 < 10) {
		player->_7b7++;
	}
	player->_7b8++;
	player->_7b8 %= 4;
	if (player->_7b7 > 8) {
		player->_7b7 = 8;
	}
	this->func_ov000_0209ab90(player->_7b7, 0, 0x18000, this->linked_player);
	{
		Vec3_32 position;
		position.set(this->_390.x, this->_390.y, 0x200000);
		func_02022b64(186, &position);
		func_02022b64(187, &position);
		func_02022b64(188, &position);
	}
	func_02012398(0x70, &center);
	this->_340 = 0;
	this->switchState(&Object136::func_ov050_02147078, 1);
}

void Object136::onStomped()
{
	this->direction = this->_3ee;
	this->activeCollider.unlink();
	s16 angle = this->rotation.y;
	this->minVelocity.y = -0x4000;
	this->func_ov000_0209ab90(1, 0, 0x18000, 0);
	this->_42(data_ov000_020c4ed4[this->direction], 0x3000, -0x300, 0);
	this->rotation.y = angle;
}

void Object136::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u32 result = 0;
	if (player->getShellStatus() == 1) {
		return;
	}
	if (this->isState(&Object136::func_ov050_0214729c)) {
		result = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
	}
	if (result == 1) {
		this->onStomped();
		this->_340 = 0;
		this->switchState(&Object136::func_ov050_02147078, 0);
	} else if (result == 2) {
		player->virt_20(0x3480, 0, 0, 1, 0);
		if (this->velocity.y > 0) {
			this->velocity.y = 0;
		}
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}
