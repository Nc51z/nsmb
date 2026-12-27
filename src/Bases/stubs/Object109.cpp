#include "Object109.hpp"

void Object109::_26()
{
	this->func_ov070_02177314();
}

void Object109::_31()
{
	this->func_ov070_02177314();
}

void Object109::_24()
{
	this->func_ov070_02177314();
}

bool Object109::loadResources()
{
	FS::Cache::loadFile(0x56d, false);
	FS::Cache::loadFile(0x56e, false);
	return true;
}

void *Object109::create()
{
	return new Object109();
}

// 0x02177740
ActorProfile Object109_Profile = { Object109::create, 109, 125, Object109::loadResources };
