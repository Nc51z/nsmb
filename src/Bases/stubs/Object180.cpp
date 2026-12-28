#include "Object180.hpp"

extern WheelInfo data_ov100_02188eb0;

void *Object180::create()
{
	return new Object180();
}

// 0x021893f8
ActorProfile Object180_Profile = { Object180::create, 180, 219, Object180::loadResources };

bool Object180::loadResources()
{
	FS::Cache::loadFile(0x5ed, false);
	return true;
}

bool Object180::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5ed), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object180::onCreate()
{
	this->func_ov100_0218581c();
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!this->Unk_ov100_021891cc::onCreate()) {
		return 0;
	}
	this->func_ov100_02185828(&data_ov100_02188eb0, this->rotatingPlatform);
	return 1;
}

s32 Object180::onRender()
{
	if (this->growthState != 0) {
		MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
		MTX::rotateZ(Game_modelMatrix, this->rotation.z + 0x8000);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->scale);
	}
	return 1;
}
