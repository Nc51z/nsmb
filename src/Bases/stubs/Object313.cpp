#include "Object313.hpp"

extern Object313 *data_ov009_020dc1a0;
extern "C" void func_ov009_020d92d0(Object313 *);
extern "C" void func_ov009_020d91d0(Object313_Unknwon *);

s32 Object313::onDestroy()
{
	data_ov009_020dc1a0 = 0;
	return 1;
}

bool Object313::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5ef);
	if (this->model.create(value, FS::Cache::getFile(0x5ee), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object313::loadResources()
{
	FS::Cache::loadFile(0x5ef, false);
	FS::Cache::loadFile(0x5ee, false);
	return true;
}

void *Object313::create()
{
	return new Object313();
}

Object313::Object313() {
	this->cutscene = 0;
}

// 0x020db134
ActorProfile Object313_Profile = { Object313::create, 313, 304, Object313::loadResources };

Object313_Unknwon::Object313_Unknwon()
{
	this->active = false;
}

Object313_Unknwon::~Object313_Unknwon()
{
}

s32 Object313::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	data_ov009_020dc1a0 = this;
	func_ov009_020d92d0(this);
	return 1;
}

s32 Object313::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 2; i++) {
		func_ov009_020d91d0(&this->items[i]);
	}
	this->model.update();
	return 1;
}

s32 Object313::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 2; i++) {
		if (this->items[i].active) {
			Vec3_32 scale(this->items[i].scale);
			MTX::setTranslation(Game_modelMatrix, this->items[i].position);
			MTX::rotateY(Game_modelMatrix, this->items[i].rotationY);
			this->model.render(Game_modelMatrix, &scale);
		}
	}
	return 1;
}
