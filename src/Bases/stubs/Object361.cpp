#include "Object361.hpp"

extern s32 data_ov129_0211e5a0[];
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov127_02099fd0(s32, s32, s32, s32);

extern u8 data_0208b5e8[];
extern "C" bool func_020442b0(void *);

extern "C" bool func_ov129_020b9690();
extern "C" bool func_ov129_020b9cc0();

bool Object361::func_ov129_02105ae0()
{
	if (!func_ov129_020b9cc0()) {
		return false;
	}
	this->func_ov129_02103550();
	return true;
}

extern "C" bool func_ov129_02105b08()
{
	if (func_ov129_020b9690()) {
		return true;
	}
	return false;
}

void Object361::func_ov129_02105b84()
{
	this->func_ov129_0210411c();
}

s32 Object361::func_ov129_02104f04(u32 arg0)
{
	return this->_1004[arg0];
}

void Object361::func_ov129_02107b3c(u32 arg0)
{
	this->_be44[arg0]._0c = 0;
	this->_be44[arg0]._10 = (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 4) >> 15) << 4) + 0x300;
	this->_be44[arg0]._1d = 1;
	this->_be44[arg0]._18 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
}

void Object361::func_ov129_02108098(u32 arg0)
{
	this->_be44[arg0]._00 = this->_be44[arg0]._00 + this->_be44[arg0]._08;
	this->_be44[arg0]._04 = this->_be44[arg0]._04 + this->_be44[arg0]._0c;
	if (this->_be44[arg0]._08 > 0) {
		this->_be44[arg0]._08 -= 0x20;
		if ((s16)this->_be44[arg0]._08 < 0) {
			this->_be44[arg0]._08 = 0;
		}
	} else if (this->_be44[arg0]._08 < 0) {
		this->_be44[arg0]._08 += 0x20;
		if (this->_be44[arg0]._08 > 0) {
			this->_be44[arg0]._08 = 0;
		}
	} else {
		this->_be44[arg0]._1c = 0;
	}
}

void Object361::func_ov129_02107930()
{
	for (s32 i = 0; i < 0x32; i++) {
		if (this->_be44[i]._1e != 0) {
			s32 value = this->_be44[i]._00 >> 12;
			s32 value2 = (this->_be44[i]._04 - this->_f3c[data_020887f0].y) >> 12;
			func_ov127_02099e54(data_ov129_0211e5a0[this->_be44[i]._1f], value, value2, 0);
			func_ov127_02099fd0(data_ov129_0211e5a0[this->_be44[i]._20], value, value2, 0);
		}
	}
}

void *Object361::create()
{
	return new Object361();
}

// 0x0211b510
ObjectProfile Object361_Profile = { Object361::create, 361, 361 };
