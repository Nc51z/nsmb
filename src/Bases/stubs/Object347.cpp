#include "Object347.hpp"

extern u8 data_0208b5e8[];
extern s32 data_ov128_02104178[];
extern "C" bool func_020442b0(void *);
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov127_02099fd0(s32, s32, s32, s32);

extern "C" void func_ov128_020b949c(s32);

void Object347::func_ov128_020f1ecc(u32 arg0)
{
	func_ov128_020b949c(0);
	this->func_ov128_020f075c();
	if (arg0 == 0x13) {
		this->func_ov128_020efe70();
		this->func_ov128_020efa74();
	}
}

void Object347::func_ov128_020f239c()
{
	for (s32 i = 0; i < 0x32; i++) {
		if (this->_74b0[i]._1e != 0) {
			s32 value = this->_74b0[i]._00 >> 12;
			s32 value2 = (this->_74b0[i]._04 - this->_5c28) >> 12;
			func_ov127_02099e54(data_ov128_02104178[this->_74b0[i]._1f], value, value2, 0);
			func_ov127_02099fd0(data_ov128_02104178[this->_74b0[i]._20], value, value2, 0);
		}
	}
}

void Object347::func_ov128_020f2594(u32 arg0)
{
	this->_74b0[arg0]._0c = 0;
	this->_74b0[arg0]._10 = (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 4) >> 15) << 4) + 0x300;
	this->_74b0[arg0]._1d = 1;
	this->_74b0[arg0]._18 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
}

void Object347::func_ov128_020f2af0(u32 arg0)
{
	this->_74b0[arg0]._00 = this->_74b0[arg0]._00 + this->_74b0[arg0]._08;
	this->_74b0[arg0]._04 = this->_74b0[arg0]._04 + this->_74b0[arg0]._0c;
	if (this->_74b0[arg0]._08 > 0) {
		this->_74b0[arg0]._08 -= 0x20;
		if ((s16)this->_74b0[arg0]._08 < 0) {
			this->_74b0[arg0]._08 = 0;
		}
	} else if (this->_74b0[arg0]._08 < 0) {
		this->_74b0[arg0]._08 += 0x20;
		if (this->_74b0[arg0]._08 > 0) {
			this->_74b0[arg0]._08 = 0;
		}
	} else {
		this->_74b0[arg0]._1c = 0;
	}
}

s32 Object347::func_ov128_020f1e58()
{
	return Unk_ov128_020bb3b4::isRunning() ? 1 : 0;
}

s32 Object347::func_ov128_020f1e78()
{
	return Unk_ov128_020bb3b4::virt_5c() ? 1 : 0;
}

void *Object347::create()
{
	return new Object347();
}

// 0x02100828
ObjectProfile Object347_Profile = { Object347::create, 347, 347 };
