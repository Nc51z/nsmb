#include "Object122.hpp"

s32 Object122::onDestroy()
{
	return 1;
}

void Object122::pendingDestroy()
{
	this->activeCollider.unlink();
}

bool Object122::onUpdate_defeated()
{
	if (this->direction != 0) {
		this->rotation.z += 0x300;
	} else {
		this->rotation.z -= 0x300;
	}
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void Object122::onStomped()
{
	func_02012398(0x70, &this->position);
	this->func_ov035_02143428();
}

void Object122::entityCollision()
{
}

bool Object122::loadResources()
{
	FS::Cache::loadFile(0x4b0, false);
	FS::Cache::loadFile(0x4af, false);
	FS::Cache::loadFile(0x4b1, false);
	return true;
}

void Object122::_21()
{
	this->direction = this->_3e2;
	func_02012398(0x70, &this->position);
	this->func_ov035_02143428();
}

bool Object122::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4b0);
	if (!this->_3f4.create(value, FS::Cache::getFile(0x4af), 0, 0, 0)) {
		return false;
	}
	if (!this->_49c.create(&this->_3f4.drawable, FS::Cache::getFile(0x4b1), 0, this->_3f4.texture)) {
		return false;
	}
	this->_49c.animation->frame = 0;
	return true;
}

void *Object122::create()
{
	return new Object122();
}

// 0x02143c18
ActorProfile Object122_Profile = { Object122::create, 122, 141, Object122::loadResources };

bool Object122::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object122::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
