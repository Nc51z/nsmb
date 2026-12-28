#include "Object227.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);
extern "C" void func_0201bc30(void *, s32, s32);
extern "C" void func_0201bc50(void *, void *, void *, Vec3_32 *);
extern u8 data_ov087_0217f60c[];

bool Object227::onUpdate_0()
{
	if (this->rotatingPlatform.manager != NULL) {
		if (this->velH < 0x400) {
			this->velH += 2;
			if (this->velH >= 0x80) {
				this->velH += 2;
			}
		}
		this->tilt += (s16)this->velH;
		if (this->tilt >= 0x4000) {
			func_0201c01c(&this->rotatingPlatform);
		}
		this->isPressed = 1;
	} else {
		if (this->isPressed != 0) {
			this->isPressed = 0;
			if (this->velH < 0x80) {
				this->velH = 0x80;
			}
		}
		if (this->velH > 0) {
			this->velH -= 2;
		}
		this->tilt = 0;
		if (!this->rotatingPlatform.linked) {
			func_0201c080(&this->rotatingPlatform);
		}
	}
	this->rotation.x += (s16)this->velH;
	func_0201bc30(&this->rotatingPlatform, _FixedMul(_FixedCos(this->tilt), 0x20000), this->scale.y);
	this->rotatingPlatform.update();
	this->destroyInactive(0);
	return true;
}

s32 Object227::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

s32 Object227::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000);
	func_0201bc50(&this->rotatingPlatform, this, data_ov087_0217f60c, &this->scale);
	func_0201c080(&this->rotatingPlatform);
	this->collisionType = 1;
	this->isPressed = 0;
	return 1;
}

bool Object227::loadResources()
{
	FS::Cache::loadFile(0x5fc, false);
	return true;
}

void Object227::pendingDestroy()
{
}

s32 Object227::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object227::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5fc), 0, 0)) {
		return true;
	}
	return false;
}

void *Object227::create()
{
	return new Object227();
}

// 0x0217f600
ActorProfile Object227_Profile = { Object227::create, 227, 190, Object227::loadResources };
