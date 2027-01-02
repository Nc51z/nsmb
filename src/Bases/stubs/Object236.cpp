#include "Object236.hpp"

extern "C" void func_ov012_021319e0(Object236 *, u32);
extern "C" bool func_ov012_02131a40(Object236 *, Object236::StateFunc, u32);
extern s32 data_ov000_020cad2c;
extern s32 data_ov000_020cad54;
extern Object236::StateFunc data_ov012_02132484;
extern u32 data_ov012_02132548;

s32 Object236::onUpdate()
{
	this->position.set(data_ov000_020cad54, data_ov000_020cad2c, -0x80000);
	func_ov012_021319e0(this, 0);
	this->modelAnm.frameController.update();
	return 1;
}

s32 Object236::onRender()
{
	Vec3_32 position(this->position.x, this->position.y + this->_1d8, this->position.z);
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->scale);
	return 1;
}

s32 Object236::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	data_ov012_02132548 = 0;
	this->_1d8 = -0x30000;
	func_ov012_02131a40(this, data_ov012_02132484, 0);
	return 1;
}

bool Object236::loadResources()
{
	FS::Cache::loadFile(0x5c5, false);
	FS::Cache::loadFile(0x5c4, false);
	return true;
}

bool Object236::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5c5);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5c4), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object236::create()
{
	return new Object236();
}

// 0x02132494
ActorProfile Object236_Profile = { Object236::create, 236, 199, Object236::loadResources };

Object236::Object236()
{
	StateFunc none = NULL;
	this->_1c8 = none;
	this->_1d0 = none;
}

bool Object236::func_ov012_02131dc4()
{
	Vec3_32 position(data_ov000_020cad54, data_ov000_020cad2c, -0x80000);
	if (Actor::spawnActor(236, 0, &position, NULL, NULL, NULL) == NULL) {
		return false;
	}
	return true;
}

struct Unk_021319e0 {
	typedef bool (Unk_021319e0::*StateFunc)(u32);

	u8 _pad_000[0x1c8];
	StateFunc state; // 0x1c8
};

extern Object236::StateFunc data_ov012_0213248c;

extern "C" void func_ov012_021319e0(Object236 *object, u32 arg)
{
	Unk_021319e0 *self = (Unk_021319e0 *)object;
	if (self->state == NULL) {
		func_ov012_02131a40(object, data_ov012_0213248c, 0);
	}
	(self->*self->state)(arg);
}
