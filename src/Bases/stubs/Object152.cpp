#include "Object152.hpp"

extern u16 data_ov000_020ca8b0;

extern Object152::StateFunction data_ov071_021795c8;

void Object152::func_ov071_02177798(u32 arg)
{
	if (!this->_4b8) {
		this->func_ov071_02177800(data_ov071_021795c8, 0);
	}
	(this->*this->_4b8)(arg);
}

bool Object152::loadResources()
{
	FS::Cache::loadFile(0x501, false);
	FS::Cache::loadFile(0x500, false);
	return true;
}

bool Object152::onUpdate_0()
{
	this->func_ov071_02177798(0);
	this->blendModelAnm.update();
	this->destroyInactive(2);
	return true;
}

bool Object152::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x501);
	if (this->blendModelAnm.create(value, FS::Cache::getFile(0x500), 0, 1, 0)) {
		return true;
	}
	return false;
}

void *Object152::create()
{
	return new Object152();
}

// 0x021795d0
ActorProfile Object152_Profile = { Object152::create, 152, 176, Object152::loadResources };

Object152::Object152()
{
	StateFunction function = NULL;
	this->_4b8 = function;
	this->_4c0 = function;
	this->scale.set(0x1000);
}

s32 Object152::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	position = this->position;
	rotation.x = this->rotation.x;
	rotation.y = this->rotation.y;
	rotation.z = this->rotation.z;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 0);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->blendModelAnm.matrix = Game_modelMatrix;
	this->blendModelAnm.render(&this->scale);
	return 1;
}

s32 Object152::onCreate()
{
	u32 flag = this->settings & 0xf;
	if (flag && ((1 << flag) & data_ov000_020ca8b0)) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	Ns_3dModelSetMaterialFlag(this->blendModelAnm.model, 1, 0x80);
	Ns_3dModelSetMaterialFlag(this->blendModelAnm.model, 1, 0x400);
	this->rotation.x = 0x2000;
	this->position.z = -0x100000;
	return 1;
}
