#include "Object67.hpp"

extern void (Object67::*data_ov054_02171740)();

void Object67::_21()
{
}

void Object67::_22()
{
	if (this->activeCollider._a7 != -1) {
		this->func_ov054_02154c4c();
	}
}

bool Object67::func_ov054_02154c14()
{
	if ((u16)(this->activeCollider._1c0 & 3) == 0) {
		return false;
	}
	this->func_ov054_02154c4c();
	return true;
}

bool Object67::loadResources()
{
	FS::Cache::loadFile(0x4e9, false);
	FS::Cache::loadFile(0x4c2, false);
	return true;
}

void Object67::func_ov054_02154d8c()
{
	if (this->_4cc == NULL) {
		this->func_ov054_02154dd4(&data_ov054_02171740);
	}
	(this->**_4cc)();
}

bool Object67::func_ov054_02154dd4(void (Object67::**arg0)())
{
	if (this->_4cc != arg0) {
		if (this->_4cc != NULL) {
			this->_51e = -1;
			(this->**_4cc)();
		}
		this->_4cc = arg0;
		this->_51e = 0;
		(this->**_4cc)();
	}
	return true;
}

void *Object67::create()
{
	return new Object67();
}

void (Object67::*data_ov054_02171740)() = &Object67::func_ov054_02154b44;
void (Object67::*data_ov054_02171748)() = &Object67::func_ov054_02154918;

// 0x0216d01c
ActorProfile Object67_Profile = { Object67::create, 67, 159, Object67::loadResources };
