#include "Object354.hpp"

extern u16 data_ov128_020fbb04[];
extern s32 data_ov128_02100dec[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);

void Object354::func_ov128_020e9108()
{
	if (this->_2adf != 0) {
		this->_2aa3 = 3;
	} else {
		this->_2aa3 = 4;
	}
	this->_2a8c = 0x80000;
	this->_2a90 = 0x100000;
	this->_2a98 = -0x1800;
	this->_2a9c = 0;
	this->_2aa4 = 0;
	this->_2aa1 = 8;
	this->_2aa2 = 1;
	this->_2adb = 0;
}

void Object354::func_ov128_020e9344()
{
}

void Object354::func_ov128_020e9b00()
{
	if (this->_2ae4 < 8) {
		this->_2ad8++;
		if (this->_2ad8 >= data_ov128_020fbb04[this->_2ae4]) {
			this->_2ae4++;
			this->_2ad8 = 0;
			if ((this->_2ae4 & 1) != 0) {
				func_02023b80(0, 0);
			} else {
				func_02023b80(0, 0x100);
			}
		}
		if (this->_2ae4 >= 8) {
			func_02023b80(0, 0);
		}
	}
}

void Object354::func_ov128_020e9be4()
{
}

void Object354::func_ov128_020ea608()
{
	if (this->_2adb != 0) {
		func_ov128_020b8cac(0x80, 0x60, this->_2ad4, 1, 0, 0x800, 0);
		func_ov127_02099fd0(data_ov128_02100dec[3], 0x80, 0x48, 0);
	}
}

extern "C" void func_ov128_020ec3bc()
{
	func_ov127_020996ac(8);
}

bool Object354::func_ov128_020ec4c4()
{
	this->func_ov128_020bb07c(0xe0, 0x14, 1);
	this->func_ov128_020ea1ac();
	this->func_ov128_020ea608();
	this->func_ov128_020ea78c();
	this->func_ov128_020ea490();
	this->func_ov128_020eaa20();
	this->func_ov128_020e9c20();
	this->func_ov128_020e9b98();
	this->func_ov128_020e9184();
	return true;
}

void Object354::func_ov128_020e9a70()
{
	this->_2aa0 = 1;
	this->_2a8c = 0x80000;
	this->_2a90 = 0x100000;
	this->_2a94 = 0;
	this->_2a98 = -0x1800;
	this->_2a9c = 0;
	this->_2a9e = 0;
	this->_2aa1 = 0;
	this->_2aa3 = 8;
	this->_2aa4 = 0;
	this->_2aa5 = 0;
	Nitro::func_02062310(0x4000050, 0, 0xc, 0xc, 0x10);
}

void *Object354::create()
{
	return new Object354();
}

// 0x021005f0
ObjectProfile Object354_Profile = { Object354::create, 354, 354 };
