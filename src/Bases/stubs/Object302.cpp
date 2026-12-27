#include "Object302.hpp"

bool Object302::loadResources()
{
	FS::Cache::loadFile(0x4f8, false);
	FS::Cache::loadFile(0x4f6, false);
	FS::Cache::loadFile(0x4f7, false);
	return true;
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

void *Object302::create()
{
	return new Object302();
}

// 0x02170084
ActorProfile Object302_Profile = { Object302::create, 302, 274, Object302::loadResources };

Object302::Object302()
{
}
