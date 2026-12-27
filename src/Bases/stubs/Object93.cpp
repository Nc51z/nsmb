#include "Object93.hpp"

extern "C" s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);

extern bool (Object93::*data_ov040_02146c40)();

bool Object93::onUpdate_0()
{
	this->func_ov040_021461f4();
	return true;
}

void Object93::_12()
{
	this->rotation.y = 0;
}

void Object93::_21()
{
	this->velocity.y = 0x2000;
}

bool Object93::loadResources()
{
	FS::Cache::loadFile(0x575, false);
	return true;
}

void Object93::func_ov040_021461f4()
{
	if (this->_4a0 == NULL) {
		this->func_ov040_0214623c(&data_ov040_02146c40);
	}
	(this->**_4a0)();
}

bool Object93::func_ov040_0214623c(bool (Object93::**arg0)())
{
	if (this->_4a0 != arg0) {
		if (this->_4a0 != NULL) {
			this->_535 = -1;
			(this->**_4a0)();
		}
		this->_4a0 = arg0;
		this->_535 = 0;
		(this->**_4a0)();
	}
	return true;
}

bool Object93::func_ov040_021455f0()
{
	if (this->_535 == 0) {
		this->_535++;
	}
	return true;
}

bool Object93::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x575), 0, 0)) {
		return false;
	}
	return true;
}

void Object93::_13()
{
	this->activeCollider._2c = StageEntity::simpleCallback;
	this->func_ov040_0214623c(&data_ov040_02146c40);
}

void Object93::func_ov040_02146084()
{
	this->_528 = func_02022890(this->_528, 0xcc, &this->position, 0, 0, 0, 0);
}

void Object93::func_ov040_021460bc()
{
	this->_520 = func_02022890(this->_520, 0xcd, &this->position, 0, 0, 0, 0);
	this->_524 = func_02022890(this->_524, 0xce, &this->position, 0, 0, 0, 0);
}

void *Object93::create()
{
	return new Object93();
}

bool (Object93::*data_ov040_02146c40)() = &Object93::func_ov040_02145dec;
bool (Object93::*data_ov040_02146c50)() = &Object93::func_ov040_021455f0;
bool (Object93::*data_ov040_02146c48)() = &Object93::func_ov040_0214560c;

// 0x021469b0
ActorProfile Object93_Profile = { Object93::create, 93, 121, Object93::loadResources };
