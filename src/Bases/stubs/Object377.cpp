#include "Object377.hpp"

extern s32 data_ov129_021220f8;
extern "C" void func_ov130_02123270(s32, s32);

void Unk_ov129_020ed778::func_ov129_020ed778()
{
	if (this->_01c == 1) {
		this->_01c = 3;
		func_ov130_02123270(0xcd, this->_004);
		this->_084 = 0x14;
	} else if (this->_01c == 4) {
		this->_01c = 6;
		data_ov129_021220f8++;
		if (data_ov129_021220f8 < 0xa) {
			func_ov130_02123270(0xce, this->_004);
		} else if (data_ov129_021220f8 < 0x14) {
			func_ov130_02123270(0xcf, this->_004);
		} else if (data_ov129_021220f8 < 0x1e) {
			func_ov130_02123270(0xd0, this->_004);
		} else {
			func_ov130_02123270(0xd1, this->_004);
			data_ov129_021220f8 = 0;
		}
		this->_084 = 0x14;
	}
}

void *Object377::create()
{
	return new Object377();
}

// 0x0211a6a0
ObjectProfile Object377_Profile = { Object377::create, 377, 377 };
