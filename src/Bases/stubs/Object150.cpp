#include "Object150.hpp"

extern const AcConfig data_ov058_02173638;

extern Vec3_32 data_ov000_020caed8[2];
extern s32 data_ov058_02173630[];
extern "C" s16 func_02043b6c(s32, s32);
extern "C" bool func_020433f8(s16 *, s32, s32);

// 0x02173680
ActorProfile Object150_Profile = { Object150::create, 150, 174, Object150::loadResources };

void *Object150::create()
{
	return new Object150();
}

bool Object150::switchState(StateFunction function)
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

void Object150::updateState()
{
	(this->*updateFunction)();
}

bool Object150::func_ov058_02172dd8()
{
	if (this->updateStep == 0) {
		if (this->_4b5) {
			this->accelH = 0x140;
		} else {
			this->accelH = 0x100;
		}
		this->model.init(0, 0, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 playerID = ((StageEntity *)this->getDistanceToPlayer(0, 0))->linked_player;
		this->applyVelocity();
		this->updateHorizontalVelocity();
		Vec3_32 *playerVelocity = &data_ov000_020caed8[playerID];
		this->position.x += playerVelocity->x;
		s32 surface = data_ov000_020cae0c[data_02085a7c];
		if (this->position.y + 0x10000 < surface) {
			this->velocity.y += 0x200;
			if (this->velocity.y > 0x400) {
				this->velocity.y = 0x400;
			}
		} else {
			this->position.y = surface - 0x10000;
			this->velocity.y = 0;
			this->_4b5 = 0;
			this->accelH = 0x100;
		}
		if (this->_2ca == 0 && this->minVelocity.x == this->velocity.x) {
			if ((this->velocity.x > 0 && data_ov000_020cae1c[playerID] + data_ov000_020cada4[playerID] - 0x40000 < this->position.x)
			    || (this->velocity.x < 0 && data_ov000_020cae1c[playerID] + 0x40000 > this->position.x)) {
				this->minVelocity.x = -this->minVelocity.x;
				this->_4b6++;
				if (!(this->_4b6 & 1)) {
					this->_4b4 = 0x42;
				}
			}
		}
		this->direction = (this->velocity.x & 0x80000000) >> 31;
		if (this->minVelocity.x > 0 && this->velocity.x > -0x200) {
			this->rotation.y += 0x400;
			if (this->rotation.y > data_ov000_020c4ec8[0]) {
				this->rotation.y = data_ov000_020c4ec8[0];
			}
		} else if (this->minVelocity.x < 0 && this->velocity.x < 0x200) {
			this->rotation.y -= 0x400;
			if (this->rotation.y < data_ov000_020c4ec8[1]) {
				this->rotation.y = data_ov000_020c4ec8[1];
			}
		}
		s16 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
		func_020433f8(&this->rotation.x, angle, 0x180);
		this->model.frameController.update();
		if (this->_4b4) {
			this->_4b4--;
			if (this->_4b4 == 0) {
				this->switchState(&Object150::func_ov058_02172c9c);
				return true;
			}
		}
	}
	return true;
}

bool Object150::func_ov058_02172c9c()
{
	StageEntity *player = (StageEntity *)this->getDistanceToPlayer(0, 0);
	if (this->updateStep == 0) {
		this->accelV = -0x400;
		this->minVelV = -0x2000;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 playerID = player->linked_player;
		this->applyVelocity();
		this->StepVelocityYClamped();
		Vec3_32 *playerVelocity = &data_ov000_020caed8[playerID];
		this->position.x += playerVelocity->x;
		if (this->position.y + 0x10000 > data_ov000_020cae0c[data_02085a7c]) {
			this->switchState(&Object150::func_ov058_02172b4c);
			return true;
		}
		if (this->velocity.y == this->minVelV) {
			this->minVelV = 0x4e00;
		}
		s16 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
		func_020433f8(&this->rotation.x, angle, 0x400);
		this->model.frameController.update();
	}
	return true;
}

bool Object150::func_ov058_02172b4c()
{
	this->getDistanceToPlayer(0, 0);
	if (this->updateStep == 0) {
		this->velocity.y = 0x4e00;
		this->minVelV = -0x4e00;
		this->_4b0 = this->velocity.x;
		this->velocity.x = data_ov000_020c4ec4[this->direction] << 13;
		this->accelV = -0x300;
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->velocity.x = this->_4b0;
		this->minVelV = 0;
		this->accelV = 0;
	} else {
		this->applyVelocity();
		this->StepVelocityYClamped();
		s16 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
		func_020433f8(&this->rotation.x, angle, 0x200);
		if (this->velocity.y < 0 && this->position.y + 0x10000 < data_ov000_020cae0c[data_02085a7c]) {
			this->velocity.y = -0x1800;
			this->_4b5 = 1;
			this->switchState(&Object150::func_ov058_02172dd8);
			return true;
		}
		this->model.frameController.update();
	}
	return true;
}

bool Object150::loadResources()
{
	FS::Cache::loadFile(0x5e9, false);
	FS::Cache::loadFile(0x5e8, false);
	return true;
}

bool Object150::onHeapCreated()
{
	void *modelFile = FS::Cache::getFile(0x5e9);
	void *animationFile = FS::Cache::getFile(0x5e8);
	if (this->model.create(modelFile, animationFile, 0, 0, 0)) {
		return true;
	}
	return false;
}

s32 Object150::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x2000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->centerOffset.set(0, 0, 0);
	this->activeCollider.init(this, data_ov058_02173638, 0);
	this->activeCollider.link();
	this->_4b6 = 0;
	this->_4b5 = 0;
	this->velocity.x = data_ov058_02173630[this->direction];
	this->minVelocity.x = this->velocity.x;
	this->switchState(&Object150::func_ov058_02172dd8);
	return 1;
}

void Object150::func_ov058_02172908()
{
	s32 surface = data_ov000_020cae0c[data_02085a7c];
	s32 lastSurface = data_ov000_020cadac[data_02085a7c];
	s32 lastY = this->lastPosition.y;
	if (lastY > lastSurface || surface >= this->position.y) {
		if (this->position.y >= surface) {
			return;
		}
		if (lastSurface > lastY) {
			return;
		}
	}
	func_ov054_021646e0(this->position.x, 2);
	Vec3_32 position;
	position.set(this->position.x, surface, this->position.z);
	func_02022b64(0x10e, &position);
	func_02022b64(0x10f, &position);
	func_02022b64(0x113, &position);
	func_02012398(0x173, &this->position);
}

bool Object150::onUpdate_0()
{
	this->updateState();
	this->func_ov058_02172908();
	if (this->_2ca != 0) {
		this->destroyInactive(0);
	} else {
		this->destroyInactive(2);
	}
	return true;
}

s32 Object150::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->applyFireballWiggle();
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->_35c);
	return 1;
}

void Object150::pendingDestroy() {}

s32 Object150::onDestroy()
{
	if (this->settings & 0x10) {
		StageEntity *spawner = (StageEntity *)ProcessManager::getObjectByID(this->_4ac);
		if (spawner) {
			spawner->_2cc = 0xff;
		}
	}
	return 1;
}
