#include "Object37.hpp"

extern void (Object37::*data_ov024_0213faa0)();

s32 Object37::onDestroy()
{
	return 1;
}

bool Object37::onUpdate_0()
{
	this->func_ov024_0213e290();
	this->destroyInactive(0);
	return true;
}

bool Object37::onUpdate_3()
{
	this->rotation.y = 0;
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object37::onUpdate_defeated()
{
	this->rotation.y = 0;
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void Object37::_21()
{
	StageEntity::_21();
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	this->rotation.y = 0;
}

void Object37::_31()
{
	StageEntity::_31();
	this->rotation.y = 0;
}

void Object37::_24()
{
	StageEntity::_24();
	this->rotation.y = 0;
}

void Object37::_27()
{
	StageEntity::_27();
	this->rotation.y = 0;
}

void Object37::_26()
{
	StageEntity::_26();
	this->rotation.y = 0;
}

bool Object37::loadResources()
{
	FS::Cache::loadFile(0x4f2, false);
	FS::Cache::loadFile(0x4f3, false);
	return true;
}

void Object37::func_ov024_0213df50()
{
	if (this->_4e4 == 0) {
		func_02022b64(0x1c, &this->position);
		func_02022b64(0x1d, &this->position);
	} else {
		func_02022b64(0x1e, &this->position);
		func_02022b64(0x1f, &this->position);
		func_02022b64(0x20, &this->position);
	}
}

void Object37::func_ov024_0213e290()
{
	if (this->_4cc == NULL) {
		this->func_ov024_0213e2d8(&data_ov024_0213faa0);
	}
	(this->**_4cc)();
}

bool Object37::func_ov024_0213e2d8(void (Object37::**arg0)())
{
	if (this->_4cc != arg0) {
		if (this->_4cc != NULL) {
			this->_4f0 = -1;
			(this->**_4cc)();
		}
		this->_4cc = arg0;
		this->_4f0 = 0;
		(this->**_4cc)();
	}
	return true;
}

void *Object37::create()
{
	return new Object37();
}

void *Object38::create()
{
	return new Object38();
}

void (Object37::*data_ov024_0213faa0)() = &Object37::func_ov024_0213e0cc;
void (Object37::*data_ov024_0213faa8)() = &Object37::func_ov024_0213e04c;
void (Object37::*data_ov024_0213fa98)() = &Object37::func_ov024_0213dfa8;
void (Object37::*data_ov024_0213fa90)() = &Object37::func_ov024_0213de60;
void (Object37::*data_ov024_0213fab8)() = &Object37::func_ov024_0213ddec;
void (Object37::*data_ov024_0213fab0)() = &Object37::func_ov024_0213dd74;

// 0x0213f6d0
ActorProfile Object37_Profile = { Object37::create, 37, 51, Object37::loadResources };

// 0x0213f6dc
ActorProfile Object38_Profile = { Object38::create, 38, 52, NULL /* TODO: 0x0213e364 */ };
