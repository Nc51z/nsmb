#include "Object302.hpp"

namespace Nitro
{
void func_02059e90(Ns3dModelData *, u32);
void func_0205a0d8(Ns3dModelData *, u32, u32);
void func_0205a270(Ns3dModelData *, BOOL, u32);
} // namespace Nitro

// 0x02170084
ActorProfile Object302_Profile = { Object302::create, 302, 274, Object302::loadResources };

void *Object302::create()
{
	return new Object302();
}

bool Object302::loadResources()
{
	FS::Cache::loadFile(0x4f8, false);
	FS::Cache::loadFile(0x4f6, false);
	FS::Cache::loadFile(0x4f7, false);
	return true;
}

Object302::Object302()
{
}

Object302::~Object302()
{
}

bool Object302::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4f8);
	void *bca = FS::Cache::getFile(0x4f6);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	void *anim = FS::Cache::getFile(0x4f7);
	if (this->animation.create(&this->modelAnm.drawable, anim, 0, NULL)) {
		return true;
	}
	return false;
}

s32 Object302::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->modelAnm.frameController.setAnimationType(FrameCtrl::Standard);
	Nitro::func_0205a270(this->modelAnm.model, 1, 0x8000);
	Nitro::func_02059e90(this->modelAnm.model, 0);
	Nitro::func_0205a270(this->modelAnm.model, 1, 0x3f000000);
	Nitro::func_0205a0d8(this->modelAnm.model, 0, 5);
	Nitro::func_0205a0d8(this->modelAnm.model, 1, 6);
	return 1;
}

s32 Object302::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->scale);
	return 1;
}

s32 Object302::onUpdate()
{
	if (this->modelAnm.frameController.finished()) {
		this->destroy();
	}
	this->modelAnm.frameController.update();
	this->animation.animation->frame = this->modelAnm.frameController.currentFrame;
	return 1;
}
