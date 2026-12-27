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

bool Object109::onHeapCreated()
{
	if (!this->_3f4.create(FS::Cache::getFile(0x56d), 0, 0)) {
		return false;
	}
	if (!this->_484.create(&this->_3f4.drawable, FS::Cache::getFile(0x56e), 0, this->_3f4.texture)) {
		return false;
	}
	this->_484.animation->frame = 0;
	return true;
}

void *Object109::create()
{
	return new Object109();
}

// 0x02177740
ActorProfile Object109_Profile = { Object109::create, 109, 125, Object109::loadResources };
