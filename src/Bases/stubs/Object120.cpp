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
