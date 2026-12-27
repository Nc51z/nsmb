#include "Object70.hpp"

extern s16 data_ov000_020c4ed0[];
extern s16 data_ov000_020c4ed0[];

extern bool (Object70::*data_ov056_0217595c)();

bool Object70::loadResources()
{
	FS::Cache::loadFile(0x522, false);
	FS::Cache::loadFile(0x521, false);
	FS::Cache::loadFile(0x589, false);
	return true;
}

void Object70::onStomped()
{
	this->activeCollider.unlink();
	this->_4bc.unlink();
}

s32 Object70::onDestroy()
{
	if (this->_68e != 0) {
		this->func_ov056_02174d98(this->_68e);
	}
	this->_4bc.unlink();
	return 1;
}

void Object70::_31()
{
	this->_4bc.unlink();
	StageEntity::_31();
}

void Object70::_30()
{
	this->_4bc.unlink();
	StageEntity::_30();
}

void Object70::stopVelocity()
{
	this->_4bc.unlink();
	StageEntity::stopVelocity();
}

void Object70::_26()
{
	this->_4bc.unlink();
	StageEntity::_26();
}

void Object70::_23()
{
	this->_4bc.unlink();
	StageEntity::_23();
}

void Object70::_22()
{
	this->_4bc.unlink();
	StageEntity::_22();
}

void Object70::func_ov056_02175104()
{
	if (this->_60c == NULL) {
		this->func_ov056_0217514c(&data_ov056_0217595c);
	}
	(this->**_60c)();
}

bool Object70::func_ov056_0217514c(bool (Object70::**arg0)())
{
	if (this->_60c != arg0) {
		if (this->_60c != NULL) {
			this->_698 = -1;
			(this->**_60c)();
		}
		this->_60c = arg0;
		this->_698 = 0;
		(this->**_60c)();
	}
	return true;
}

bool Object70::onUpdate_0()
{
	this->_56c = this->_640.x - this->position.x;
	this->_570 = this->_640.y - this->position.y;
	this->activeCollider.rect.x = this->_56c;
	this->activeCollider.rect.y = this->_570;
	this->activeCollider.rect.halfWidth = this->_574;
	this->activeCollider.rect.halfHeight = this->_578;
	if (this->_68a == 0) {
		u8 value = this->direction;
		this->direction = this->func_ov000_0209acd4(&this->position);
		if (value != this->direction) {
			this->_68c = 1;
		}
	}
	this->func_ov056_02175104();
	if (this->_696 == -1 && this->_697 == -1) {
		this->destroyInactive(0);
	}
	return true;
}

bool Object70::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x522);
	void *bca = FS::Cache::getFile(0x521);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x589), 0, 0)) {
		return false;
	}
	return true;
}

void Object70::func_ov056_02174e50()
{
	if (this->_68c == 0) {
		return;
	}
	if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
		this->_68c = 0;
	}
}

void *Object70::create()
{
	return new Object70();
}

bool (Object70::*data_ov056_0217595c)() = &Object70::func_ov056_02174804;
bool (Object70::*data_ov056_02175964)() = &Object70::func_ov056_02174758;
bool (Object70::*data_ov056_0217597c)() = &Object70::func_ov056_02174684;
bool (Object70::*data_ov056_02175974)() = &Object70::func_ov056_021744ec;
bool (Object70::*data_ov056_0217596c)() = &Object70::func_ov056_021743f4;

// 0x02175818
ActorProfile Object70_Profile = { Object70::create, 70, 82, Object70::loadResources };
