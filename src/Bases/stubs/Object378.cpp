#include "Object378.hpp"

void Unk_ov129_0210f264::func_ov129_0210f4dc()
{
	this->_024 = 0;
}

s32 Unk_ov129_0210f4e8::func_ov129_0210f4e8()
{
	return this->_04c;
}

void Unk_ov129_0210f4e8::func_ov129_0210f648()
{
	if (this->_058 == 1) {
		this->_05c--;
		this->_050 = 0;
		this->_054 = 0;
		this->_058 = 2;
		this->_064 = 0;
		this->_068 = 0;
	}
}

void Unk_ov129_0210f4e8::func_ov129_0210fae0()
{
	this->_014 = this->_008;
	this->_018 = this->_00c;
	this->func_ov129_0210fb08();
	this->func_ov129_0210f834();
}

void Unk_ov129_0210f4e8::func_ov129_0210fbf8()
{
	if (this->_06c > 0) {
		this->_06c--;
	}
	this->func_ov129_0210f834();
}

void Unk_ov129_021101f4::func_ov129_021102e8()
{
	this->_004 = 0;
	this->_008 = 0;
	this->_010 = 0;
	this->_014 = 0;
	this->_018 = 0;
}

void *Object378::create()
{
	return new Object378();
}

// 0x0211b838
ObjectProfile Object378_Profile = { Object378::create, 378, 378 };
