#include "Object381.hpp"

extern "C" bool func_02010f68(s32, s32);
extern "C" bool func_02010fd4(s32, s32);
extern "C" bool func_ov127_02099680(s32, s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);

void Object381::func_ov129_020ccd94()
{
	u8 value = data_020887f0;
	if (this->_8a8 != 0) {
		if (this->_8a9 == 0) {
			if (func_02010f68(value, this->_8b4)) {
				this->_8a4 = 0;
			} else {
				this->_8a4++;
				if (this->_8a4 >= 0xb4) {
					this->_8a4 = 0;
					this->_8a9 = 1;
					this->_8ab = 1;
					this->_8aa = 1;
					this->_8ac = 0;
					func_ov127_02099680(0x1b, this->_8ab);
				}
			}
		} else {
			this->_8a6++;
			if (this->_8a6 >= 0x1e) {
				this->_8a6 = 0;
				this->_8aa ^= 1;
				this->_8ab ^= 1;
				func_ov127_02099680(0x1b, this->_8ab);
			}
			if (func_02010f68(value, this->_8b4)) {
				this->_8ac = 1;
			}
			if (this->_8ac != 0 && this->_8aa == 0) {
				this->_8a9 = 0;
				this->_8ab = 0;
				this->_8a4 = 0;
				func_ov127_02099680(0x1b, this->_8ab);
			}
		}
		if (func_02010f68(value, this->_8bc)) {
			this->func_ov129_020ccf4c();
		}
	}
}

void Object381::func_ov129_020ccef0()
{
	this->_8a8 = 1;
	this->_8a9 = 0;
	this->_8a4 = 0x5a;
	func_ov127_0209987c(0x1b, 0x80, 0x60, 0, -1, 0x10);
	func_ov127_02099680(0x1b, this->_8ab);
}

void Object381::func_ov129_020cd330()
{
	this->_859 = 1;
	this->_858 = 1;
	this->_854 = 0x14;
	this->_856 = 0x3c;
	this->_848 = 0x80000;
	this->_84c = -0xd0000;
	this->_850 = 0x2000;
}

void Object381::func_ov129_020cd370()
{
	this->_859 = 0;
	this->_858 = 0;
}

void Object381::func_ov129_020cd380()
{
	if (this->_844 != 0 && this->_840 != 0) {
		this->_840--;
		if (this->_840 == 0) {
			func_02010fd4(this->_8c4, 1);
		}
	}
}

void Object381::func_ov129_020cd3d8(u32 arg0)
{
	this->_844 = 1;
	this->_845 = 1;
	this->_840 = 0x80;
	this->_846 = arg0;
	this->_83c = 0x80;
	this->_83e = 0x60;
}

void Object381::func_ov129_020cd404()
{
	this->_844 = 0;
	this->_845 = 0;
}

void Object381::func_ov129_020cde08()
{
	if (this->_3e8 != 0) {
		func_ov129_020b8c9c(0x80, 0x60, this->_3e4, 0, 0, 0x800, 0, 0);
	}
}

void Object381::func_ov129_020cde54()
{
	if (this->_3e8 != 0 && this->_3e4 != 0) {
		this->_3e6++;
		if (this->_3e6 >= 0x3c) {
			this->_3e6 = 0;
			this->_3e4--;
			if (this->_3e4 == 0) {
				this->_3e8 = 0;
				this->_3e9 = 0;
				this->_97c = 0;
				func_ov127_0209987c(0xd, 0x80, 0x60, 0, -1, 0x10);
				func_ov130_021232bc(0x15);
			} else {
				func_ov130_021232bc(0x16);
			}
		}
	}
}

void Object381::func_ov129_020cdf3c()
{
	this->_3e8 = 0;
	this->_3e9 = 0;
}

void Object381::func_ov129_020d0138()
{
	this->func_ov129_020cdf0c();
	this->func_ov129_020cdd5c();
	this->_978 = 1;
}

void Object381::func_ov129_020ccf4c()
{
	this->_8a8 = 0;
	this->_8a9 = 0;
	this->_8ab = 0;
}

void *Object381::create()
{
	return new Object381();
}

// 0x021191a0
ObjectProfile Object381_Profile = { Object381::create, 381, 381 };
