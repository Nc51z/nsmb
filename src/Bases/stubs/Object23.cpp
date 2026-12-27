#include "Object23.hpp"

void Object23::_21()
{
}

void Object23::_27()
{
	this->_26();
}

void Object23::pendingDestroy()
{
}

bool Object23::loadResources()
{
	FS::Cache::loadFile(0xc71205f1, false);
	FS::Cache::loadFile(0xc71105f0, false);
	return true;
}

void Object23::func_ov032_02142e88()
{
	if ((this->_598 & 2) != 0) {
		this->_59a = this->func_ov000_0209ac8c(&this->position);
	} else {
		this->_59a = this->func_ov000_0209acd4(&this->position);
	}
}

bool Object23::_01()
{
	this->_599 = 0;
	if (StageEntity::_01()) {
		this->_599 = 1;
	}
	return false;
}

s32 Object23::onDestroy()
{
	this->_4dc.unlink();
	return 1;
}

bool Object23::onHeapCreated()
{
	void* value = FS::Cache::getFile(0xc71205f1);
	if (this->modelAnm.create(value, FS::Cache::getFile(0xc71105f0), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object23::create()
{
	return new Object23();
}

void *Object24::create()
{
	return new Object23();
}

void *Object25::create()
{
	return new Object23();
}

void *Object26::create()
{
	return new Object23();
}

// 0x021439c8
ActorProfile Object23_Profile = { Object23::create, 23, 31, Object23::loadResources };

// 0x021439d4
ActorProfile Object24_Profile = { Object24::create, 24, 32, NULL /* TODO: 0x02143678 */ };

// 0x021439e0
ActorProfile Object25_Profile = { Object25::create, 25, 33, NULL /* TODO: 0x02143678 */ };

// 0x021439ec
ActorProfile Object26_Profile = { Object26::create, 26, 34, NULL /* TODO: 0x02143678 */ };
