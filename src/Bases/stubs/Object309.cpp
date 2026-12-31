#include "Object309.hpp"

// 0x020daf4c
ActorProfile Object309_Profile = { Object309::create, 309, 300, Object309::loadResources };

void (Object309::*data_ov009_020dc11c[9])() = {
    &Object309::func_ov009_020d7abc,
    &Object309::func_ov009_020d7a68,
    &Object309::func_ov009_020d7a1c,
    &Object309::func_ov009_020d79b0,
    &Object309::func_ov009_020d7964,
    &Object309::func_ov009_020d78f0,
    &Object309::func_ov009_020d7858,
    &Object309::func_ov009_020d77bc,
    &Object309::func_ov009_020d77a0,
};

void *Object309::create()
{
	return new Object309();
}

s32 Object309::onCreate()
{
	return this->prepareResourcesSafe(0xa0, Memory_gameHeap);
}

void Object309::func_ov009_020d7c3c()
{
	this->position.x = -0x74000;
	this->position.y = -0xa0000;
	this->position.z = 0;
	this->rotation.x = 0;
	this->rotation.y = 0x4000;
	this->rotation.z = 0;
	this->lastRotation.x = 0;
	this->lastRotation.y = 0x4000;
	this->lastRotation.z = 0;
	this->scale.x = 0x1200;
	this->scale.y = 0x1200;
	this->scale.z = 0x1200;
	this->velH = 0x800;
	this->model.init(0, 0, 0x1000, 0);
	this->setState(0);
}

bool Object309::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x5b7);
	void *bca = FS::Cache::getFile(0x5b8);
	if (!this->model.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

s32 Object309::onDestroy()
{
	return 1;
}

void Object309::pendingDestroy()
{
}

s32 Object309::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateReversed(Game_modelMatrix, this->rotation);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

s32 Object309::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	this->stateTimer++;
	this->StepVelocityXClamped();
	this->applyDirectionalVelocity3D(0);
	(this->*state)();
	this->model.update();
	return 1;
}

void Object309::func_ov009_020d7abc()
{
	if (this->cutscene->step != 3) {
		return;
	}
	this->setState(1);
}

void Object309::func_ov009_020d7a68()
{
	if (this->stateTimer < 30) {
		return;
	}
	this->velH = 0;
	this->minVelH = 0;
	this->model.init(1, 0x40000000, 0x1000, 0);
	this->setState(2);
}

void Object309::func_ov009_020d7a1c()
{
	if (!this->model.finished()) {
		return;
	}
	this->model.init(2, 0, 0x1000, 0);
	this->setState(3);
}

void Object309::func_ov009_020d79b0()
{
	if (this->cutscene->step != 5) {
		return;
	}
	this->rotation.x = 0;
	this->rotation.y = 0x4000;
	this->rotation.z = 0;
	this->model.init(4, 0x40000000, 0x1000, 0);
	func_02012398(0x10c, &this->position);
	this->setState(4);
}

void Object309::func_ov009_020d7964()
{
	if (!this->model.finished()) {
		return;
	}
	this->model.init(3, 0, 0x1000, 0);
	this->setState(5);
}

void Object309::func_ov009_020d78f0()
{
	if (this->cutscene->step != 7) {
		return;
	}
	this->rotation.x = 0;
	this->rotation.y = -0x8000;
	this->rotation.z = 0;
	this->model.init(5, 0x40000000, 0x1000, 0);
	func_02012398(0x10a, &this->position);
	this->setState(6);
}

void Object309::func_ov009_020d7858()
{
	if (this->model.finished()) {
		this->velH = 0x2300;
		this->lastRotation.x = 0;
		this->lastRotation.y = -0x4000;
		this->lastRotation.z = 0;
	}
	if (this->cutscene->step != 9) {
		return;
	}
	this->rotation.x = 0;
	this->rotation.y = 0x4000;
	this->rotation.z = 0;
	this->model.init(6, 0, 0x1000, 0);
	this->velH = 0;
	this->accelH = 0;
	this->setState(7);
}

void Object309::func_ov009_020d77bc()
{
	this->position.x = this->cutscene->_18->position.x;
	if (this->stateTimer == 4) {
		Vec3_32 unused;
		func_02012398(0x10b, &this->position);
	}
	if (this->cutscene->step != 23) {
		return;
	}
	this->scale.x = 0x400;
	this->scale.y = 0x400;
	this->scale.z = 0x400;
	this->rotation.x = 0;
	this->rotation.y = -0x4000;
	this->rotation.z = 0;
	this->setState(8);
}

void Object309::func_ov009_020d77a0()
{
	Actor *target = this->cutscene->_18;
	this->position.x = target->position.x;
	this->position.y = target->position.y;
}

void Object309::setState(s32 id)
{
	this->stateID = id;
	this->state = data_ov009_020dc11c[id];
	this->stateTimer = 0;
}

bool Object309::loadResources()
{
	FS::Cache::loadFile(0x5b7, false);
	FS::Cache::loadFile(0x5b8, false);
	return true;
}
