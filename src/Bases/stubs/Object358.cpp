#include "Object358.hpp"

extern Object358::StateFunc data_ov129_02119df4;
extern Object358::StateFunc data_ov129_02119e0c;

extern "C" bool func_ov129_020e325c()
{
	return true;
}

void Object358::func_ov129_020e358c()
{
}

void Object358::func_ov129_020e35ac()
{
}

void Object358::func_ov129_020e3c84(u32 arg0)
{
	if (arg0 == 4) {
		this->_064++;
		if ((u32)this->_064 > 0x270e) {
			this->_064 = 0x270e;
		}
	} else {
		this->_0d0 = 0x1e;
		this->_0d4 = 0x3c;
	}
	this->func_ov129_020e3af0();
}

void Object358::func_ov129_020e3590()
{
	this->_0c0 = data_ov129_02119e0c;
}

void Object358::func_ov129_020e3aa0()
{
	this->_0cc = 0x4b0;
	this->_0c0 = data_ov129_02119df4;
}

void *Object358::create()
{
	return new Object358();
}

// 0x02119e1c
ObjectProfile Object358_Profile = { Object358::create, 358, 358 };
