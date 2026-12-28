#include "Object149.hpp"

s32 Object149::onDestroy()
{
	return 1;
}

void Object149::pendingDestroy()
{
}

void Object149::_23()
{
	if (this->func_ov026_0213d1a0()) {
		this->velocity.x = 0;
	}
}

bool Object149::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object149::loadResources()
{
	FS::Cache::loadFile(0x516, false);
	FS::Cache::loadFile(0x515, false);
	FS::Cache::loadFile(0x517, false);
	return true;
}

bool Object149::_01()
{
	this->_4f4 = 0;
	if (StageEntity::_01()) {
		this->_4f4 = 1;
	}
	return false;
}

bool Object149::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x516);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x515), 0, 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->modelAnm.drawable, FS::Cache::getFile(0x517), 0, this->modelAnm.texture)) {
		return false;
	}
	this->animation.animation->frame = 0;
	return true;
}

void *Object149::create()
{
	return new Object149();
}

// 0x0213d878
ActorProfile Object149_Profile = { Object149::create, 149, 173, Object149::loadResources };

bool Object149::switchState(StateFunction function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->*updateFunction)();
	}
	this->prevFunction = this->updateFunction;
	this->updateFunction = function;
	this->updateStep = 0;
	(this->*updateFunction)();
	return true;
}

void Object149::updateState()
{
	(this->*updateFunction)();
}
