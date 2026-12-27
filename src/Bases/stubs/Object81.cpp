#include "Object81.hpp"

void Object81::_21()
{
}

void Object81::_27()
{
	this->_26();
}

s32 Object81::onDestroy()
{
	return 1;
}

void Object81::pendingDestroy()
{
	if (this->modelAnm.animID == 4) {
		data_ov000_020ca294 = 0;
	}
}

bool Object81::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4cf);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ce), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object81::func_ov035_02142fbc()
{
	return (this->*_49c)();
}

bool Object81::func_ov035_02142ff8(bool (Object81::*arg0)())
{
	if (this->_49c != NULL) {
		this->_4b9 = -1;
		(this->*_49c)();
	}
	this->_49c = arg0;
	this->_4b9 = 0;
	(this->*_49c)();
	return true;
}

void *Object81::create()
{
	return new Object81();
}

// 0x02143af0
ActorProfile Object81_Profile = { Object81::create, 81, 102, NULL /* TODO: 0x021424c4 */ };
