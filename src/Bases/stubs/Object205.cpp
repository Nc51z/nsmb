#include "Object205.hpp"

extern "C" s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
extern Object205::StateFunc data_ov059_02174988;

s32 Object205::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateX(Game_modelMatrix, this->rotation.x);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	return 1;
}

bool Object205::onUpdate_0()
{
	this->func_ov059_02174530(0);
	this->_484.updatePosition();
	return true;
}

s32 Object205::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->activeSize.x = 0x18;
	this->activeSize.y = 0x30;
	this->renderSize.x = 0x18;
	this->renderSize.y = 0x30;
	this->scale.set(0x1000);
	this->rotation.x = 0;
	this->_484.initEx(this, -0xc000, 0x18000, 0xc000, -0x18000, NULL, NULL, NULL, 0, 0, NULL);
	this->_484.link();
	this->effect = 0;
	this->state = NULL;
	this->func_ov059_02174564(data_ov059_02174988, 0);
	return 1;
}

bool Object205::func_ov059_0217441c(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->velocity.set(0, 0x8000, 0);
		this->minVelocity.set(0, 0x8000, 0);
		this->accelV = 0;
		func_02012398(0x1c1, &this->position);
	} else if (this->step != -1) {
		if (this->destroyInactive(0)) {
			return true;
		}
		this->applyVelocity();
		this->rotation.x += 0x1000;
		Vec3_32 effectPosition = this->position;
		effectPosition.y -= 0x18000;
		this->effect = func_02022890(this->effect, 0x9a, &effectPosition, 0, 0, 0, 0);
	}
	return true;
}

bool Object205::func_ov059_02174530(u32 arg)
{
	return (this->*this->state)(arg);
}

bool Object205::func_ov059_02174564(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		this->step = 0;
		(this->*this->state)(arg);
	}
	return true;
}

bool Object205::loadResources()
{
	FS::Cache::loadFile(0x5a4, false);
	return true;
}

bool Object205::func_ov059_02174514()
{
	if (this->step == 0) {
		this->step++;
	}
	return true;
}

s32 Object205::onDestroy()
{
	this->_484.unlink();
	return 1;
}

bool Object205::onHeapCreated()
{
	if (this->_3f4.create(FS::Cache::getFile(0x5a4), 0, 0)) {
		return true;
	}
	return false;
}

void *Object205::create()
{
	return new Object205();
}

// 0x02174990
ActorProfile Object205_Profile = { Object205::create, 205, 252, Object205::loadResources };
