#include "Object312.hpp"
#include "Object307.hpp"

extern "C" {
	s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
	void func_ov009_020cd224(TitleScreenCutscene *, Object307 *);
	void func_ov009_020cd41c(TitleScreenCutscene *, s32);
}
void func_ov009_020cc304(u32 *);

// 0x020dacdc
ActorProfile Object307_Profile = { Object307::create, 307, 298, Object307::loadResources };

void (Object307::*data_ov009_020dbf9c[4])() = {
    &Object307::func_ov009_020d5b48,
    &Object307::func_ov009_020d5ae0,
    &Object307::func_ov009_020d5a94,
    &Object307::func_ov009_020d5a40,
};

void *Object307::create()
{
	return new Object307();
}

s32 Object307::onCreate()
{
	return this->prepareResourcesSafe(0x40, Memory_gameHeap);
}

void Object307::func_ov009_020d5cd8()
{
	this->position.x = 0x150000;
	this->position.y = -0xa0000;
	this->position.z = 0;
	this->rotation.x = 0;
	this->rotation.y = -0x4000;
	this->rotation.z = 0;
	this->scale.x = 0x1932;
	this->scale.y = 0x1932;
	this->scale.z = 0x1932;
	this->velH = 0;
	this->setState(0);
}

bool Object307::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x5d5);
	if (!this->model.create(bmd, 0, 0)) {
		return false;
	}
	return true;
}

s32 Object307::onDestroy()
{
	return 1;
}

void Object307::pendingDestroy()
{
}

s32 Object307::onRender()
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

s32 Object307::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	this->stateTimer++;
	this->StepVelocityXClamped();
	this->applyDirectionalVelocity3D(0);
	(this->*state)();
	this->rotation.y += 0x1000;
	func_ov009_020cd224(this->cutscene, this);
	return 1;
}

void Object307::func_ov009_020d5b48()
{
	if (this->cutscene->step != 14) {
		return;
	}
	this->velH = 0x3100;
	this->lastRotation.x = 0;
	this->lastRotation.y = -0x4000;
	this->lastRotation.z = 0;
	this->setState(1);
}

void Object307::func_ov009_020d5ae0()
{
	this->_1c4 = func_02022890(this->_1c4, 6, &this->position, 0, 0, 0, 0);
	if (this->position.x >= -0x20000) {
		return;
	}
	this->position.x = -0x20000;
	this->velH = 0;
	this->setState(2);
}

void Object307::func_ov009_020d5a94()
{
	if (this->stateTimer < 30) {
		return;
	}
	func_ov009_020cc304(&this->cutscene->_c4);
	func_ov009_020cd41c(this->cutscene, 15);
	func_02012398(0x103, 0);
	this->setState(3);
}

void Object307::func_ov009_020d5a40()
{
	if (this->stateTimer == 4) {
		((Object312 *)this->cutscene->_30)->func_ov009_020d8cf4((s32)this, 1);
	} else if (this->stateTimer == 8) {
		((Object312 *)this->cutscene->_34)->func_ov009_020d8cf4((s32)this, 1);
	}
}

void Object307::setState(s32 id)
{
	this->stateID = id;
	this->_1c4 = 0;
	this->stateTimer = 0;
	this->state = data_ov009_020dbf9c[id];
}

bool Object307::loadResources()
{
	FS::Cache::loadFile(0x5d5, false);
	return true;
}
