#include "Object27.hpp"

extern s32 data_ov042_02151918[];
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);

extern "C" void func_0201c080(void *);

extern bool (Object27::*data_ov042_02152828)();

extern "C" bool func_0201c01c(void *);

void Object27::pendingDestroy()
{
}

void Object27::func_ov042_02149e6c()
{
	this->scale.z += 0x20;
	if (this->scale.z >= this->scale.y) {
		this->scale.z = this->scale.y;
	}
}

bool Object238::loadResources()
{
	FS::Cache::loadFile(0x58b, false);
	return true;
}

bool Object27::loadResources()
{
	FS::Cache::loadFile(0xc70a056f, false);
	return true;
}

bool Object27::onHeapCreated()
{
	if (this->_5c8 != 0) {
		if (!this->model.create(FS::Cache::getFile(0xc70a056f), 0, 0)) {
			return false;
		}
	} else if (!this->model.create(FS::Cache::getFile(0x58b), 0, 0)) {
		return false;
	}
	return true;
}

s32 Object27::onDestroy()
{
	if (this->_5c8 != 0) {
		data_ov000_020ca280--;
	}
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	return 1;
}

void Object27::_26()
{
	StageEntity::_26();
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	if (this->_5c8 != 0) {
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
	}
}

void Object27::func_ov042_0214a7dc()
{
	if (this->_5c4 == NULL) {
		this->func_ov042_0214a824(&data_ov042_02152828);
	}
	(this->**_5c4)();
}

bool Object27::func_ov042_0214a824(bool (Object27::**arg0)())
{
	if (this->_5c4 != arg0) {
		if (this->_5c4 != NULL) {
			this->_5e3 = -1;
			(this->**_5c4)();
		}
		this->_5c4 = arg0;
		this->_5e3 = 0;
		(this->**_5c4)();
	}
	return true;
}

bool Object27::onUpdate_0()
{
	if (this->_5c8 == 0) {
		if (this->_5dc != 0) {
			this->_5dc--;
		}
		if (this->_5dc == 1) {
			func_0201c080(&this->segmentPlatform);
		}
	}
	this->func_ov042_0214a7dc();
	if (this->_5de != 0) {
		this->segmentPlatform.update();
		this->_4f4.resetCollisionState();
	}
	this->destroyInactive(0);
	return true;
}

void Object27::_22()
{
	Object27::onStomped();
}

void Object27::onStomped()
{
	this->minVelocity.y = -0x4000;
	this->_42(0, 0, -0x300, 0);
	this->activeCollider.unlink();
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	if (this->_5c8 != 0) {
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
	}
}

void Object27::func_ov042_021493e4(Vec3_32 *position, u32 settings)
{
	func_02012398(0x68, position);
	Actor::spawnActor(0xee, settings, position, NULL, NULL, NULL);
}

Actor *Object27::func_ov042_02149424(Vec3_32 *position, u32 settings, u32 max)
{
	if (max != 0 && data_ov000_020ca280 >= max) {
		return NULL;
	}
	if ((settings & 0xf0000000) != 0) {
		if ((settings & 0x20000000) != 0) {
			func_02012398(0x68, position);
		}
	} else {
		func_02012398(0x68, position);
	}
	return Actor::spawnActor(0x1b, settings, position, NULL, NULL, NULL);
}

void Object27::func_ov042_02149e8c()
{
	s32 index = this->direction << 2;
	s32 index1 = index + 1;
	s32 index2 = index + 2;
	s32 index3 = index + 3;
	func_0201b918(&this->segmentPlatform, this, data_ov042_02151918[index], data_ov042_02151918[index1], data_ov042_02151918[index2], data_ov042_02151918[index3]);
	this->segmentPlatform.flags = 0x200;
	func_0201c080(&this->segmentPlatform);
	this->_5de = 1;
}

void *Object27::create()
{
	return new Object27();
}

void *Object238::create()
{
	return new Object238();
}

bool (Object27::*data_ov042_02152828)() = &Object27::func_ov042_02149af0;

// 0x02151fb0
ActorProfile Object27_Profile = { Object27::create, 27, 38, Object27::loadResources };

// 0x02151fbc
ActorProfile Object238_Profile = { Object238::create, 238, 39, Object238::loadResources };
