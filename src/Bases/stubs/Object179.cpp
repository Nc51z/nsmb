#include "Object179.hpp"
extern WheelInfo data_ov100_02188e68;

// 0x021892d8
ActorProfile Object179_Profile = { Object179::create, 179, 218, Object179::loadResources };

void *Object179::create()
{
	return new Object179();
}

bool Object179::loadResources()
{
	FS::Cache::loadFile(0x5c1, false);
	return true;
}

bool Object179::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5c1), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object179::onCreate()
{
	this->func_ov100_0218581c();
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!Unk_ov100_021891cc::onCreate()) {
		return 0;
	}
	this->func_ov100_02185828(&data_ov100_02188e68, this->rotatingPlatform);
	return 1;
}

s32 Object179::onRender()
{
	if (this->growthState) {
		MTX::setTranslation(Game_modelMatrix, this->position);
		MTX::rotateZ(Game_modelMatrix, this->rotation.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->scale);
	}
	return 1;
}
