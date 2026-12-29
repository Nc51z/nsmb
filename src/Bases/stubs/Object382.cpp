#include "Object382.hpp"

void Object382::func_ov129_02108c9c()
{
	if (this->func_ov129_02108d40()) {
		this->func_ov129_02108c78();
	}
}

void Object382::func_ov129_02109bf4()
{
}

void Object382::func_ov129_02109e04()
{
}

bool Object382::func_ov129_0210b1e8()
{
	if ((this->_258 & 8) == 0) {
		return true;
	}
	return false;
}

void Object382::func_ov129_0210baf8()
{
}

extern "C" bool func_ov129_0210c544()
{
	return true;
}

extern "C" bool func_ov129_0210c694()
{
	return true;
}

void Object382::func_ov129_0210c954()
{
}

void Unk_ov129_02108df8::func_ov129_02108fdc(Vec2_32 *arg0, u32 arg1)
{
	this->_014 = arg1;
	this->_010 = 0;
	this->_018 = 0;
	this->_01a = 0;
	this->_008 = arg0->x;
	this->_00c = arg0->y;
}

void *Object382::create()
{
	return new Object382();
}

// 0x0211b6e8
ObjectProfile Object382_Profile = { Object382::create, 382, 382 };
