#include "Object228.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);
extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern u32 data_02088bd8;

bool Object228::onUpdate_0()
{
	this->phase += this->speed;
	this->rotation.z = _FixedMul(this->amplitude, _FixedSin(this->phase));
	this->rotatingPlatform.angle = this->rotation.z;
	this->rotatingPlatform.update();
	this->destroyInactive(0);
	return true;
}

s32 Object228::onRender()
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

s32 Object228::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	Object228Settings settings = *(Object228Settings *)&this->settings;
	s32 size = settings.size << 11;
	if (size == 0) {
		size = 0x800;
	}
	this->scale.set(size);
	this->amplitude = settings.amplitude << 10;
	this->speed = settings.speed << 6;
	this->phase = this->speed * data_02088bd8 + (u16)(settings.phase << 12);
	this->rotation.z = _FixedMul(this->amplitude, _FixedSin(this->phase));
	func_0201bd60(&this->rotatingPlatform, this, 0, 0, -0x70000, 0x40000, -0x40000, this->rotation.z, 0, (s32)&this->scale);
	func_0201c080(&this->rotatingPlatform);
	this->collisionType = 1;
	return 1;
}

bool Object228::loadResources()
{
	FS::Cache::loadFile(0x5d9, false);
	return true;
}

void Object228::pendingDestroy()
{
}

s32 Object228::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object228::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5d9), 0, 0)) {
		return true;
	}
	return false;
}

void *Object228::create()
{
	return new Object228();
}

// 0x02182050
ActorProfile Object228_Profile = { Object228::create, 228, 191, Object228::loadResources };
