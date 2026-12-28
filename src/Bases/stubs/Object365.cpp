#include "Object365.hpp"

extern "C" bool func_ov129_020b910c(void *, s32, s32);

extern "C" bool func_ov129_020dc130()
{
	return false;
}

void Object365::func_ov129_020dcae8()
{
	this->_ebb = 1;
	this->_eba = 1;
	this->_eac = 0;
	this->_eb0 = -0x4000;
}

void Object365::func_ov129_020dcb0c()
{
}

void Object365::func_ov129_020dcb64()
{
	this->_eb8 = 1;
	this->_eb9 = 1;
	this->_eba = 0;
	this->_ebb = 0;
	this->_eb4 = 0;
	this->_ea4 = 0x97000;
	this->_ea8 = -0x46000;
}

void Object365::func_ov129_020dcb9c()
{
	this->_eb8 = 0;
	this->_eb9 = 0;
}

void Object365::func_ov129_020dd070()
{
	this->_e9c = 1;
	this->_e9d = 0;
	this->_e9e = 1;
	this->_e98 = 0x28;
	this->_e9a = 0;
	this->_e9f = 0;
	this->_ea0 = 0;
	this->_e90 = 0x70000;
	this->_e94 = 0x8e000;
}

void Object365::func_ov129_020dd0b0()
{
	this->_e9c = 0;
	this->_e9e = 1;
}

void Object365::func_ov129_020dd0c4()
{
	if (this->_1080 == 5 && this->_1084 <= 0x80 && this->_1084 != 0) {
		func_ov129_020b910c(this, 0xe0, 0xa0);
	}
}

void Object365::func_ov129_020dddf4()
{
}

void Object365::func_ov129_020dea74()
{
}

void *Object365::create()
{
	return new Object365();
}

// 0x02119ba0
ObjectProfile Object365_Profile = { Object365::create, 365, 365 };
