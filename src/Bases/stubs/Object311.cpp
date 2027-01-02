#include "Object311.hpp"

extern "C" void func_ov009_020cd41c(TitleScreenCutscene *, s32);
namespace Nitro
{
void func_02059ed0(Ns3dModelData *, u32);
void func_02062310(u32, u32, u32, u32, u32);
} // namespace Nitro

void (Object311::*data_ov009_020dc188[3])() = {
    &Object311::func_ov009_020d8a40,
    &Object311::func_ov009_020d89c4,
    &Object311::func_ov009_020d89c0,
};

bool Object311::loadResources()
{
	FS::Cache::loadFile(0x5c9, false);
	return true;
}

void Object311::func_ov009_020d89c0()
{
}

void Object311::pendingDestroy()
{
}

s32 Object311::onDestroy()
{
	return 1;
}

void Object311::func_ov009_020d8bb8()
{
	this->position.x = 0x81000;
	this->position.y = -0x80000;
	this->position.z = 0;
	this->scale.x = 0x800;
	this->scale.y = 0x800;
	this->scale.z = 0x800;
	this->func_ov009_020d899c(0);
}

bool Object311::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5c9), 0, 0)) {
		return true;
	}
	return false;
}

void *Object311::create()
{
	return new Object311();
}

// 0x020db04c
ActorProfile Object311_Profile = { Object311::create, 311, 302, Object311::loadResources };

void Object311::func_ov009_020d899c(u32 id)
{
	this->stateID = id;
	this->state = data_ov009_020dc188[id];
}

void Object311::func_ov009_020d89c4()
{
	this->fade += 0x100;
	if (this->fade >= 0x2000) {
		this->fade = 0x1fff;
		if (this->cutscene->_905 == 0) {
			func_ov009_020cd41c(this->cutscene, 22);
		} else {
			func_ov009_020cd41c(this->cutscene, 20);
		}
		this->cutscene->_c0 = 1;
		this->func_ov009_020d899c(2);
	}
	Nitro::func_02059ed0(this->model.model, this->fade >> 8);
}

void Object311::func_ov009_020d8a40()
{
	if (this->cutscene->step != 19) {
		return;
	}
	Nitro::func_02062310(0x4000050, 1, 14, 0, 31);
	this->fade = 0;
	Nitro::func_02059ed0(this->model.model, 0);
	this->func_ov009_020d899c(1);
}

s32 Object311::onCreate()
{
	return this->prepareResourcesSafe(0x40, Memory_gameHeap);
}

s32 Object311::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	(this->*state)();
	return 1;
}

s32 Object311::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	if (this->stateID != 1) {
		return 1;
	}
	MTX::setTranslation(Game_modelMatrix, this->position);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

extern "C" void func_ov009_020d8870(s32 *value, s32 amplitude, u32 angle)
{
	*value += _FixedMul(_FixedSinCosTbl[((u16)angle >> 4) * 2 + 1], amplitude);
}

extern "C" void func_ov009_020d88c8(s32 *value, s32 amplitude, u32 angle)
{
	*value += _FixedMul(_FixedSinCosTbl[((u16)angle >> 4) * 2], amplitude);
}
