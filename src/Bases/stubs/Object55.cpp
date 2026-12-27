#include "Object55.hpp"

extern bool (Object55::*data_ov024_0213fa88)();

s32 Object55::onDestroy()
{
	return 1;
}

void Object55::onStomped()
{
}

void Object55::_24()
{
	StageEntity::_24();
}

bool Object55::loadResources()
{
	FS::Cache::loadFile(0x568, false);
	FS::Cache::loadFile(0x56a, false);
	FS::Cache::loadFile(0x567, false);
	FS::Cache::loadFile(0x569, false);
	return true;
}

void Object55::func_ov024_0213d694()
{
	if (this->_69c == NULL) {
		this->func_ov024_0213d6dc(&data_ov024_0213fa88);
	}
	(this->**_69c)();
}

bool Object55::func_ov024_0213d6dc(bool (Object55::**arg0)())
{
	if (this->_69c != arg0) {
		if (this->_69c != NULL) {
			this->_6c6 = -1;
			(this->**_69c)();
		}
		this->_69c = arg0;
		this->_6c6 = 0;
		(this->**_69c)();
	}
	return true;
}

bool Object55::preUpdate()
{
	if (!StageEntity::preUpdate()) {
		return false;
	}
	func_ov000_020aba48(&this->collisionManager);
	return true;
}

void Object55::func_ov024_0213c5b4(void *arg0)
{
	this->modelAnm.setOwner(arg0);
}

bool Object55::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x568);
	void *bca = FS::Cache::getFile(0x567);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	bmd = FS::Cache::getFile(0x56a);
	bca = FS::Cache::getFile(0x569);
	if (!this->_4bc.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

void Object55::func_ov024_0213c520(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

void *Object55::create()
{
	return new Object55();
}

void *Object56::create()
{
	return new Object56();
}

bool (Object55::*data_ov024_0213fa88)() = &Object55::func_ov024_0213d070;
bool (Object55::*data_ov024_0213fa80)() = &Object55::func_ov024_0213cfbc;
bool (Object55::*data_ov024_0213fa70)() = &Object55::func_ov024_0213cea4;
bool (Object55::*data_ov024_0213fa78)() = &Object55::func_ov024_0213cb80;
bool (Object55::*data_ov024_0213fa60)() = &Object55::func_ov024_0213cadc;
bool (Object55::*data_ov024_0213fa68)() = &Object55::func_ov024_0213c710;

// 0x0213f450
ActorProfile Object55_Profile = { Object55::create, 55, 69, Object55::loadResources };

// 0x0213f45c
ActorProfile Object56_Profile = { Object56::create, 56, 70, NULL /* TODO: 0x0213d768 */ };
