#include "Object110.hpp"
#include "../Player/PlayerActor.hpp"

extern s32 data_ov000_020c4ed8[];
extern const AcConfig data_ov068_02179088;

// 0x02179420
ActorProfile Object110_Profile = { Object110::create, 110, 128, Object110::loadResources };

void *Object110::create()
{
	return new Object110();
}

bool Object110::loadResources()
{
	FS::Cache::loadFile(0x4c1, false);
	FS::Cache::loadFile(0x4f9, false);
	FS::Cache::loadFile(0x4c0, false);
	FS::Cache::loadFile(0x4fb, false);
	FS::Cache::loadFile(0x4fa, false);
	return true;
}

bool Object110::switchState(StateFunction function, u32 arg)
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

void Object110::func_ov068_02178d5c(u32 arg)
{
	if (!this->updateFunction) {
		this->switchState(&Object110::func_ov068_02178c78, 0);
	}
	(this->*updateFunction)(arg);
}

void Object110::func_ov068_02178d24()
{
	this->_59e++;
	if (this->_59e & 0x20) {
		this->_59c -= 0x200;
	} else {
		this->_59c += 0x200;
	}
}

bool Object110::func_ov068_02178c78(u32 arg)
{
	if (this->updateStep == 0) {
		this->_3f4.init(0, 0, 0x800, 0);
		this->_52c.init(0, 0, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->func_ov068_02178d24();
		this->_3f4.frameController.update();
		this->_52c.update();
		this->_558.animation->frame = this->_52c.frameController.currentFrame;
	}
	return true;
}

bool Object110::func_ov068_02178b9c(u32 arg)
{
	if (this->updateStep == 0) {
		this->_3f4.init(1, 0x40000000, 0x800, 0);
		this->_59f = 120;
		func_02012398(0x82, &this->position);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->func_ov068_02178d24();
		this->_3f4.frameController.update();
		if (this->_3f4.frameController.finished()) {
			this->_59f--;
			if (this->_59f == 0) {
				this->switchState(&Object110::func_ov068_02178c78, 0);
				return true;
			}
		}
	}
	return true;
}

bool Object110::onHeapCreated()
{
	void *modelFile = FS::Cache::getFile(0x4c1);
	if (!this->_3f4.create(modelFile, FS::Cache::getFile(0x4c0), 0, 0, 0)) {
		return false;
	}
	if (!this->_49c.create(FS::Cache::getFile(0x4f9), 0, 0)) {
		return false;
	}
	if (!this->_52c.createCtrl(&this->_49c.drawable, FS::Cache::getFile(0x4fb), 0, this->_49c.texture)) {
		return false;
	}
	if (this->_558.create(&this->_49c.drawable, FS::Cache::getFile(0x4fa), 0, NULL)) {
		return true;
	}
	return false;
}

s32 Object110::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	if (this->settings & 0x10) {
		this->position.x += 0x8000;
	}
	if (this->settings & 0x20) {
		this->position.y -= 0x8000;
	}
	this->activeSize.set(0x150);
	this->viewOffset.set(0);
	this->renderSize.set(0x30);
	this->_3f0 = this->settings & 1;
	this->position.z = data_ov000_020c4ed8[this->_3f0];
	this->_580.rect.x = data_ov068_02179088.rect.x;
	this->_580.rect.y = data_ov068_02179088.rect.y;
	this->_580.rect.halfWidth = data_ov068_02179088.rect.halfWidth;
	this->_580.rect.halfHeight = data_ov068_02179088.rect.halfHeight;
	this->_580.group = data_ov068_02179088.group;
	this->_580.attack = data_ov068_02179088.attack;
	this->_580.detectGroups = data_ov068_02179088.detectGroups;
	this->_580.detectAttacks = data_ov068_02179088.detectAttacks;
	this->_580.options = data_ov068_02179088.options;
	this->_580.callback = data_ov068_02179088.callback;
	this->activeCollider.init(this, this->_580, 0);
	this->activeCollider.link();
	this->activeCollider._a4 = data_ov000_020c4ec0[this->_3f0];
	this->centerOffset.set(0, 0x8000, 0);
	this->_59e = 0;
	this->_59c = 0;
	this->rotation.y = 0;
	this->velocity.set(0, 0, 0);
	this->switchState(&Object110::func_ov068_02178c78, 0);
	return 1;
}

bool Object110::onUpdate_0()
{
	this->func_ov068_02178d5c(0);
	this->destroyInactive(0);
	return true;
}

void Object110::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->isState(&Object110::func_ov068_02178c78)) {
		if (player->virt_25(this, 0, 0x4000, 3)) {
			this->switchState(&Object110::func_ov068_02178b9c, 0);
		}
	}
}

s32 Object110::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	position.y += this->_59c;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->applyFireballWiggle();
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->_35c);
	if (this->isState(&Object110::func_ov068_02178c78)) {
		this->_49c.matrix = Game_modelMatrix;
		this->_49c.render(&this->_35c);
	}
	return 1;
}

void Object110::pendingDestroy()
{
}

s32 Object110::onDestroy()
{
	return 1;
}
