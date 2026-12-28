#include "Object368.hpp"

void Object368::func_ov129_020d4740()
{
}

void Object368::func_ov129_020d4d74()
{
	this->_664 = 1;
}

void Object368::func_ov129_020d4d80()
{
	this->_672 = 0;
	this->_673 = 1;
	this->_674 = 0;
	this->_675 = 1;
}

void Object368::func_ov129_020d4e10()
{
	this->func_ov129_020d4d9c();
	this->_664 = 0;
}

bool Object368::func_ov129_020d4e28(u32 arg0, u32 arg1)
{
	this->func_ov129_020d3328(arg0, arg1);
	this->func_ov129_020d498c();
	this->func_ov129_020d3430();
	this->func_ov129_020d3a40();
	return true;
}

void *Object368::create()
{
	return new Object368();
}

// 0x02119598
ObjectProfile Object368_Profile = { Object368::create, 368, 368 };
