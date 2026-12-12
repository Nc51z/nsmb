#include "Object306.hpp"

extern "C" {
	s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
	void func_ov009_020cd224(TitleScreenCutscene *, Object306 *);
	void func_ov009_020cd41c(TitleScreenCutscene *, s32);
	void func_ov009_020d8cf4(void *, Object306 *, s32);
	extern u16 data_ov009_020d98d4[];
	extern u16 data_ov009_020d98e0[];
}

void *Object306::create()
{
	return new Object306();
}

void (Object306::*data_ov009_020dbf5c[8])() = {
    &Object306::func_ov009_020d570c,
    &Object306::func_ov009_020d5634,
    &Object306::func_ov009_020d55b0,
    &Object306::func_ov009_020d5578,
    &Object306::func_ov009_020d5504,
    &Object306::func_ov009_020d5480,
    &Object306::func_ov009_020d5424,
    &Object306::func_ov009_020d5390,
};

// 0x020dac58
ActorProfile Object306_Profile = { Object306::create, 306, 297, Object306::loadResources };

bool Object306::loadResources()
{
	FS::Cache::loadFile(0x57e, false);
	FS::Cache::loadFile(0x581, false);
	return true;
}

void Object306::setState(s32 id)
{
	this->stateID = id;
	this->_1dc = 0;
	this->state = data_ov009_020dbf5c[id];
}

void Object306::func_ov009_020d5390()
{
	this->angle += 0x20;
	if (this->angle >= 0xc000) {
		this->angle = 0xc000;
	}
	this->position.x = _FixedSin((u16)(s16)this->angle) * 0xf6 + 0xbb000;
	this->position.y = -(_FixedCos((u16)(s16)this->angle) * 0xf6 + 0x181000);
}

void Object306::func_ov009_020d5424()
{
	if (this->cutscene->step != 23) {
		return;
	}
	this->angle = 0x7400;
	this->scale.x = 0x400;
	this->scale.y = 0x400;
	this->scale.z = 0x400;
	this->rotation.x = 0;
	this->rotation.y = -0x4000;
	this->rotation.z = 0;
	this->setState(7);
}

void Object306::func_ov009_020d5480()
{
	u16 frame = this->model.getFrame();
	if (frame == 3 || frame == 13) {
		func_02012398(0x104, &this->position);
	}
	this->_1dc = func_02022890(this->_1dc, 7, &this->position, 0, 0, 0, 0);
	if (this->position.x > 0x120000) {
		this->velH = 0;
		this->setState(6);
	}
}

void Object306::func_ov009_020d5504()
{
	if (this->cutscene->step != 9) {
		return;
	}
	this->velH = 0x2600;
	this->accelH = 0;
	this->lastRotation.x = 0;
	this->lastRotation.y = 0x4000;
	this->lastRotation.z = 0;
	this->rotation.x = 0;
	this->rotation.y = 0x4000;
	this->rotation.z = 0;
	this->model.init(2, 0, 0x1000, 0);
	this->setState(5);
}

void Object306::func_ov009_020d5578()
{
	if (this->position.x >= -0x20000) {
		return;
	}
	this->velH = 0;
	this->setState(4);
}

void Object306::func_ov009_020d55b0()
{
	if (data_ov009_020d98d4[this->frameIndex] == this->model.getFrame()) {
		func_02012398(0x104, &this->position);
		this->frameIndex++;
	}
	if (this->model.finished() == true) {
		this->velH = 0x2300;
		this->lastRotation.x = 0;
		this->lastRotation.y = -0x4000;
		this->lastRotation.z = 0;
		this->setState(3);
	}
}

void Object306::func_ov009_020d5634()
{
	if (data_ov009_020d98e0[this->frameIndex] == this->model.getFrame()) {
		func_02012398(0x104, &this->position);
		if (this->settings != 0 && this->frameIndex == 1) {
			func_02011e7c(0x6e, 0);
		}
		this->frameIndex++;
	}
	if (this->model.finished() == true) {
		func_ov009_020d8cf4(this->cutscene->_30, this, 2);
		this->model.init(1, 0x40000000, 0x1000, 0);
		this->setState(2);
		func_ov009_020cd41c(this->cutscene, 7);
		this->frameIndex = 0;
	}
}

void Object306::func_ov009_020d570c()
{
	if (this->cutscene->step != 6) {
		return;
	}
	this->position.x = 0x40000;
	this->model.init(0, 0x40000000, 0x1000, 0);
	this->setState(1);
	this->frameIndex = 0;
}

s32 Object306::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	this->StepVelocityXClamped();
	this->applyDirectionalVelocity3D(0);
	this->model.update();
	(this->*state)();
	if (this->stateID < 6) {
		func_ov009_020cd224(this->cutscene, this);
	}
	return 1;
}

s32 Object306::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateReversed(Game_modelMatrix, this->rotation);
	this->model.render(Game_modelMatrix, &this->scale);
	return 1;
}

void Object306::pendingDestroy()
{
}

s32 Object306::onDestroy()
{
	return 1;
}

bool Object306::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x57e);
	void *bca = FS::Cache::getFile(0x581);
	if (!this->model.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

void Object306::func_ov009_020d58ac()
{
	this->model.init(2, 0, 0x800, 0);
	this->position.x = -0x40000;
	this->position.y = -0xa0000;
	this->position.z = 0;
	this->rotation.x = 0;
	this->rotation.y = -0x8000;
	this->rotation.z = 0;
	this->scale.x = 0x1200;
	this->scale.y = 0x1200;
	this->scale.z = 0x1200;
	this->velH = 0;
	this->accelH = 0;
	this->setState(0);
}

s32 Object306::onCreate()
{
	return this->prepareResourcesSafe(0x80, Memory_gameHeap);
}
