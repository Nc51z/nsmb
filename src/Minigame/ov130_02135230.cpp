#include "ov130_02135230.hpp"

extern u16 data_ov130_0213954c[];
extern "C" bool func_02023954(s32);
extern "C" bool func_0202395c(s32);


extern "C" void func_ov130_02135288(s32 arg0)
{
	func_02023954(arg0);
}

extern "C" void func_ov130_02135294(s32 arg0)
{
	func_0202395c(arg0);
}

void Unk_ov130_021352a0::func_ov130_021352a0()
{
	this->_00f = 0;
	this->_00e = 1;
	this->_010 = 0;
	this->_01c = 0;
	this->_020 = 0;
	this->_024 = 0;
	this->_014 = 0;
	this->_018 = this->_014;
	this->_028 = 0;
}

void Unk_ov130_021352a0::func_ov130_021357dc()
{
	if (this->_014 == 2) {
		this->func_ov130_021353f8();
	} else {
		this->func_ov130_021354f8();
	}
}

void Unk_ov130_02136234::func_ov130_0213640c(u32 arg0)
{
	this->_020 = data_ov130_0213954c[arg0];
}

extern "C" void func_ov130_02136718()
{
}

extern "C" void func_ov130_0213671c()
{
}

extern "C" void func_ov130_02136720()
{
}

extern "C" void func_ov130_02136724()
{
}

extern "C" void func_ov130_02136728()
{
}

extern "C" bool func_ov130_02136a18()
{
	return true;
}

extern "C" void func_ov130_02136a58()
{
}
