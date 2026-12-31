#include "Object312.hpp"

extern s32 data_ov009_020d9928[];

// 0x020db0b0
ActorProfile Object312_Profile = { Object312::create, 312, 303, Object312::loadResources };

void *Object312::create()
{
	return new Object312();
}

s32 Object312::onCreate()
{
	return this->prepareResourcesSafe(0x80, Memory_gameHeap);
}

void Object312::func_ov009_020d8f1c()
{
	this->position.x = data_ov009_020d9928[this->settings];
	this->position.y = -0xa0000;
	this->position.z = -0xc8000;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->model.init(0, 0, 0x1000, 0);
	this->_1cc = 0;
}

bool Object312::onHeapCreated()
{
	if (this->settings == 0) {
		void *bmd = FS::Cache::getFile(0x5c7);
		void *bca = FS::Cache::getFile(0x5c6);
		if (!this->model.create(bmd, bca, 0, 0, 0)) {
			return false;
		}
	} else {
		void *bmd = FS::Cache::getFile(0x5c8);
		void *bca = FS::Cache::getFile(0x5c6);
		if (!this->model.create(bmd, bca, 0, 0, 0)) {
			return false;
		}
	}
	return true;
}

s32 Object312::onDestroy()
{
	return 1;
}

void Object312::pendingDestroy()
{
}

s32 Object312::onRender()
{
	Vec3_32 pos = this->position;
	pos.x -= this->cutscene->_44;
	MTX::setTranslation(Game_modelMatrix, pos);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

s32 Object312::onUpdate()
{
	CutsceneFlag flag = this->cutscene->_ec;
	if (flag.value == 0) {
		this->position.z = -0xc8000;
	} else {
		this->position.z = 0xc8000;
	}
	this->model.update();
	switch (this->model.animID) {
	case 1:
	case 2:
		if (this->model.finished()) {
			this->model.init(0, 0, 0x1000, 0);
			this->_1cc = 0;
		}
		break;
	}
	return 1;
}

void Object312::func_ov009_020d8cf4(s32 id, u32 animID)
{
	if (id == this->_1cc && animID == this->model.animID) {
		return;
	}
	this->_1cc = id;
	this->model.init(animID, 0x40000000, 0x1000, 0);
}

bool Object312::loadResources()
{
	FS::Cache::loadFile(0x5c7, false);
	FS::Cache::loadFile(0x5c8, false);
	FS::Cache::loadFile(0x5c6, false);
	return true;
}
