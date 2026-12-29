#include "Object356.hpp"

extern s32 data_ov128_0210658c;
extern s32 data_ov128_02106590;
extern "C" void func_ov130_02123270(s32, s32);

void Unk_ov128_020f4730::func_ov128_020f4730()
{
	if (this->_01c == 1) {
		this->_01c = 3;
		data_ov128_0210658c++;
		func_ov130_02123270(0xcd, this->_004);
		this->_084 = 0x14;
	} else if (this->_01c == 4) {
		this->_01c = 6;
		data_ov128_02106590++;
		if (data_ov128_02106590 < 0xa) {
			func_ov130_02123270(0xce, this->_004);
		} else if (data_ov128_02106590 < 0x14) {
			func_ov130_02123270(0xcf, this->_004);
		} else if (data_ov128_02106590 < 0x1e) {
			func_ov130_02123270(0xd0, this->_004);
		} else {
			func_ov130_02123270(0xd1, this->_004);
			data_ov128_02106590 = 0;
		}
		this->_084 = 0x14;
	}
}

void *Object356::create()
{
	return new Object356();
}

// 0x02100938
ObjectProfile Object356_Profile = { Object356::create, 356, 356 };
