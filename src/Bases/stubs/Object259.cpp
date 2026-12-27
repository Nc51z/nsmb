#include "Object259.hpp"

extern "C" bool func_0201c01c(void *);

bool Object259::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void Object259::_23()
{
}

void Object259::_30()
{
}

bool Object259::loadResources()
{
	FS::Cache::loadFile(0x50f, false);
	FS::Cache::loadFile(0x512, false);
	FS::Cache::loadFile(0x50d, false);
	FS::Cache::loadFile(0x50e, false);
	FS::Cache::loadFile(0x511, false);
	return true;
}

s32 Object259::onDestroy()
{
	if (this->_6f8 == 0) {
		func_0201c01c(&this->rotatingPlatform);
	} else {
		this->collider.unlink();
	}
	return 1;
}

bool Object259::func_ov069_02177424()
{
	if (this->_6fe != 0) {
		return true;
	}
	return false;
}

void Object259::_31()
{
	if (this->_6f8 == 0) {
		func_0201c01c(&this->rotatingPlatform);
	} else {
		this->collider.unlink();
	}
	StageEntity::_31();
}

void Object259::_26()
{
	this->func_ov069_02177c08();
	if (this->_6f8 == 0) {
		func_0201c01c(&this->rotatingPlatform);
	} else {
		this->collider.unlink();
	}
	func_020200d4(this->linked_player, 0xa);
	StageEntity::_31();
}

void *Object259::create()
{
	return new Object259();
}

void (Object259::*data_ov069_02178598)() = &Object259::func_ov069_02177110;
void (Object259::*data_ov069_02178590)() = &Object259::func_ov069_02176f84;
void (Object259::*data_ov069_02178588)() = &Object259::func_ov069_02176d0c;
void (Object259::*data_ov069_02178580)() = &Object259::func_ov069_02176bd0;
void (Object259::*data_ov069_021785d0)() = &Object259::func_ov069_02176ad4;
void (Object259::*data_ov069_021785c8)() = &Object259::func_ov069_021769ac;
void (Object259::*data_ov069_021785c0)() = &Object259::func_ov069_021767b0;
void (Object259::*data_ov069_021785b8)() = &Object259::func_ov069_021766cc;
void (Object259::*data_ov069_021785b0)() = &Object259::func_ov069_02176618;
void (Object259::*data_ov069_021785a8)() = &Object259::func_ov069_02176424;
void (Object259::*data_ov069_021785a0)() = &Object259::func_ov069_021762c8;

// 0x02178438
ActorProfile Object259_Profile = { Object259::create, 259, 144, Object259::loadResources };
