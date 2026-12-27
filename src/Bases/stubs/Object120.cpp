#include "Object120.hpp"

void Object120::_36()
{
}

void Object120::_31()
{
	StageEntity::_31();
	this->func_ov108_0218ab00();
}

void Object120::_30()
{
	StageEntity::_30();
	this->func_ov108_0218ab00();
}

void Object120::_25()
{
	StageEntity::_25();
	this->func_ov108_0218ab00();
}

void Object120::_22()
{
	StageEntity::_22();
	this->func_ov108_0218ab00();
}

void Object120::_27()
{
	StageEntity::_27();
	this->func_ov108_0218ab00();
}

void Object120::_26()
{
	StageEntity::_26();
	this->func_ov108_0218ab00();
}

void Object120::_24()
{
	StageEntity::_24();
	this->func_ov108_0218ab00();
}

void Object120::_23()
{
	StageEntity::_23();
	this->func_ov108_0218ab00();
}

bool Object120::loadResources()
{
	FS::Cache::loadFile(0x4eb, false);
	FS::Cache::loadFile(0x4ea, false);
	return true;
}

bool Object120::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->modelAnm.frameController.update();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object120::func_ov108_0218a82c(u32 arg0)
{
	this->_4fc += arg0;
	if (this->_4fc >= 0x1800) {
		this->_4fc = 0x1800;
	}
	this->modelAnm.frameController.speed = this->_4fc;
	return true;
}

void Object120::func_ov108_0218ab00()
{
	this->modelAnm.init(2, 0, 0x800, 0);
	this->rotation.y = 0;
}

bool Object120::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4eb);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ea), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object120::create()
{
	return new Object120();
}

void (Object120::*data_ov108_0218b020)() = &Object120::func_ov108_0218a5ec;
void (Object120::*data_ov108_0218b048)() = &Object120::func_ov108_0218a524;
void (Object120::*data_ov108_0218b040)() = &Object120::func_ov108_0218a278;
void (Object120::*data_ov108_0218b038)() = &Object120::func_ov108_0218a150;
void (Object120::*data_ov108_0218b030)() = &Object120::func_ov108_02189ec0;
void (Object120::*data_ov108_0218b028)() = &Object120::func_ov108_02189de0;

// 0x0218aef0
ActorProfile Object120_Profile = { Object120::create, 120, 139, Object120::loadResources };
