#include "Object73.hpp"

extern s32 data_ov034_02144fb0[];

extern bool (Object73::*data_ov034_0214550c)();

void Object73::_36()
{
}

bool Object73::loadResources()
{
	FS::Cache::loadFile(0x4bc, false);
	FS::Cache::loadFile(0x4bb, false);
	return true;
}

bool Object73::func_ov034_02144794()
{
	if (this->_50c != 0) {
		if ((this->_3ca & 1) != 0 && this->func_ov034_02144800(0)) {
			return true;
		}
		if ((this->_3ca & 2) != 0 && this->func_ov034_02144800(1)) {
			return true;
		}
	}
	return false;
}

bool Object73::func_ov034_02144980()
{
	if ((this->_3ca & 1) != 0) {
		this->func_ov034_02144a6c(0);
	}
	if ((this->_3ca & 2) != 0) {
		this->func_ov034_02144a6c(1);
	}
	return false;
}

bool Object73::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4bc);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4bb), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object73::func_ov034_02144e14()
{
	if (this->_4ec == NULL) {
		this->func_ov034_02144e5c(&data_ov034_0214550c);
	}
	(this->**_4ec)();
}

bool Object73::func_ov034_02144e5c(bool (Object73::**arg0)())
{
	if (this->_4ec != arg0) {
		if (this->_4ec != NULL) {
			this->_518 = -1;
			(this->**_4ec)();
		}
		this->_4ec = arg0;
		this->_518 = 0;
		(this->**_4ec)();
	}
	return true;
}

bool Object73::onUpdate_0()
{
	this->func_ov034_02144e14();
	this->destroyInactive(0);
	this->_3ca = 0;
	return true;
}

bool Object73::func_ov034_0214467c(Vec3_32 *offset)
{
	s32 x = this->position.x + offset->x;
	s32 y = this->position.y + offset->y;
	if (func_ov000_020a6d18(x + data_ov034_02144fb0[this->direction], y - 0x4000) == 0) {
		return true;
	}
	return false;
}

void *Object73::create()
{
	return new Object73();
}

bool (Object73::*data_ov034_0214550c)() = &Object73::func_ov034_021444b0;
bool (Object73::*data_ov034_021454c4)() = &Object73::func_ov034_021443b8;
bool (Object73::*data_ov034_02145524)() = &Object73::func_ov034_02144278;
bool (Object73::*data_ov034_0214551c)() = &Object73::func_ov034_021441b0;
bool (Object73::*data_ov034_02145514)() = &Object73::func_ov034_02144030;
bool (Object73::*data_ov034_02145504)() = &Object73::func_ov034_02143f0c;
bool (Object73::*data_ov034_021454fc)() = &Object73::func_ov034_02143db0;
bool (Object73::*data_ov034_021454f4)() = &Object73::func_ov034_02143d08;
bool (Object73::*data_ov034_021454ec)() = &Object73::func_ov034_02143c40;
bool (Object73::*data_ov034_021454e4)() = &Object73::func_ov034_02143ad0;
bool (Object73::*data_ov034_021454cc)() = &Object73::func_ov034_021439a8;
bool (Object73::*data_ov034_021454dc)() = &Object73::func_ov034_021438b4;
bool (Object73::*data_ov034_021454d4)() = &Object73::func_ov034_021437f4;

// 0x02145388
ActorProfile Object73_Profile = { Object73::create, 73, 85, Object73::loadResources };
