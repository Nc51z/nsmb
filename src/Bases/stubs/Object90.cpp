#include "Object90.hpp"
#include "../Player/PlayerBase.hpp"

bool Object90::loadResources()
{
	FS::Cache::loadFile(0x4b8, false);
	FS::Cache::loadFile(0x4ba, false);
	FS::Cache::loadFile(0x4b7, false);
	FS::Cache::loadFile(0x4b9, false);
	return true;
}

bool Object90::func_ov027_0213cafc()
{
	return (this->*_544)();
}

bool Object90::func_ov027_0213cb38(bool (Object90::*arg0)())
{
	if (this->_544 != NULL) {
		this->_550 = -1;
		(this->*_544)();
	}
	this->_544 = arg0;
	this->_550 = 0;
	(this->*_544)();
	return true;
}

bool Object90::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4ba);
	void *bca = FS::Cache::getFile(0x4b9);
	if (!this->modelAnm[0].create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	bmd = FS::Cache::getFile(0x4b8);
	bca = FS::Cache::getFile(0x4b7);
	if (!this->modelAnm[1].create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

bool Object90::onUpdate_0()
{
	this->func_ov027_0213cafc();
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

void Object90::onStomped()
{
	this->activeCollider.unlink();
	this->_42(0, 0, -0x300, 0);
}

void *Object90::create()
{
	return new Object90();
}

// 0x0213cd18
ActorProfile Object90_Profile = { Object90::create, 90, 126, Object90::loadResources };
