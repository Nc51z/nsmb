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

void *Object122::create()
{
	return new Object122();
}

// 0x02143c18
ActorProfile Object122_Profile = { Object122::create, 122, 141, Object122::loadResources };
