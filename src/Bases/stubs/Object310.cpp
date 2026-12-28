#include "Object310.hpp"

extern Object310 *data_ov009_020dc164;
extern "C" void func_ov009_020d8514(Object310 *);
extern "C" void func_ov009_020d8490(Object310_Unknown *);

s32 Object310::onDestroy()
{
	data_ov009_020dc164 = 0;
	return 1;
}

bool Object310::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x571);
	if (this->model.create(value, FS::Cache::getFile(0x570), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object310::loadResources()
{
	FS::Cache::loadFile(0x571, false);
	FS::Cache::loadFile(0x570, false);
	return true;
}

void *Object310::create()
{
	return new Object310();
}

Object310::Object310() {
	this->cutscene = 0;
}

// 0x020dafd0
ActorProfile Object310_Profile = { Object310::create, 310, 301, Object310::loadResources };

Object310_Unknown::Object310_Unknown()
{
	this->active = false;
}

Object310_Unknown::~Object310_Unknown()
{
}

s32 Object310::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	data_ov009_020dc164 = this;
	func_ov009_020d8514(this);
	return 1;
}

s32 Object310::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 5; i++) {
		func_ov009_020d8490(&this->items[i]);
	}
	this->model.update();
	return 1;
}

s32 Object310::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 5; i++) {
		if (this->items[i].active) {
			Vec3_32 scale(this->items[i].scale);
			MTX::setTranslation(Game_modelMatrix, this->items[i].position);
			MTX::rotateZ(Game_modelMatrix, this->items[i].rotationZ);
			MTX::rotateY(Game_modelMatrix, this->items[i].rotationY);
			this->model.render(Game_modelMatrix, &scale);
		}
	}
	return 1;
}
