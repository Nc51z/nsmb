#include "Object181.hpp"

extern WheelInfo data_ov100_02188ee8;

void *Object181::create()
{
	return new Object181();
}

// 0x02189518
ActorProfile Object181_Profile = { Object181::create, 181, 220, Object181::loadResources };

bool Object181::loadResources()
{
	FS::Cache::loadFile(0x5d7, false);
	return true;
}

bool Object181::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5d7), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object181::onCreate()
{
	this->func_ov100_0218581c();
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!this->Unk_ov100_021891cc::onCreate()) {
		return 0;
	}
	this->func_ov100_02185828(&data_ov100_02188ee8, this->rotatingPlatform);
	return 1;
}

s32 Object181::onRender()
{
	if (this->growthState != 0) {
		MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
		MTX::rotateZ(Game_modelMatrix, this->rotation.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->scale);
	}
	return 1;
}
