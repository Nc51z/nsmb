#include "Object375.hpp"

extern s32 data_ov129_0211bc44[];
extern "C" void func_0200e748();
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b91cc(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" bool func_ov129_020c033c(s32);
extern "C" bool func_ov130_021232a8(s32);

void Object375::func_ov129_020f9fb8()
{
	if (this->_f50 != 0) {
		func_ov129_020b8ef4(0x80, 0x18, this->_e04, 1, 0, 0, 0);
		func_ov127_02099fd0(data_ov129_0211bc44[3], 0x80, 8, 0);
	}
}

void Object375::func_ov129_020fa0ec()
{
	this->_f4f = 0;
}

void Object375::func_ov129_020fa5bc()
{
	this->_5e0 = 0;
	func_02023b94(0, 0);
	func_02023b44(0, 0);
}

void Object375::func_ov129_020fa5e8()
{
	if (this->_5cf == 0) {
		this->_5cf = 1;
		this->_5cc = 0;
		data_0208b590 |= 1;
	}
}

void Object375::func_ov129_020fa790()
{
}

void Object375::func_ov129_020fa7e8()
{
	this->_5ce = 1;
	this->_5c4 = 0;
	this->_5c8 = 0;
	this->_5cc = 0;
	this->_5cf = 0;
}

void Object375::func_ov129_020fa80c()
{
	this->_5ce = 0;
}

void Object375::func_ov129_020fa818()
{
	this->_5c3 = this->_f42;
}

void Object375::func_ov129_020fa824()
{
	if (this->_5c3 != 0) {
		this->_5c3--;
	}
}

void Object375::func_ov129_020fa838()
{
	this->_5c2 = 1;
}

void Object375::func_ov129_020fa844()
{
}

void Object375::func_ov129_020fa848()
{
	this->_5ac += this->_5b4;
	this->_5b4 -= 0x400;
	if ((this->_5ac >> 12) <= -0x40) {
		this->_be8++;
		this->_5c0 = 0;
		this->_5c2 = 0;
		this->_5c3 = this->_f42;
		this->_5bc = 0;
		this->func_ov129_020fb228();
		func_ov130_021232a8(0x17e);
	}
}

void Object375::func_ov129_020fa954()
{
	this->_5ac = 0x110000;
	this->_5b0 = 0x60000;
	this->_5b4 = -0x3000;
	this->_5c2 = 1;
	this->_5c1 = 1;
}

void Object375::func_ov129_020fa9d0()
{
	if (this->_f4c == 0 && this->_f51 == 0 && this->_be4 != 5 && this->_f45 >= this->_f42) {
		func_ov130_021232bc(9);
		this->func_ov129_020fa5e8();
		this->_be4 = 3;
		this->func_ov129_020fad94();
	}
}

void Object375::func_ov129_020fbb98()
{
	this->func_ov129_020fa31c();
	this->_dfc++;
	if (this->_dfc >= 0x80) {
		this->_dfc = 0x80;
	}
	if (this->_dfc == 0x30) {
		u8 value = data_020887f0;
		if (func_ov129_020bfab8(&this->_d8)) {
			func_ov129_020b91cc(0xc);
		} else {
			func_ov129_020b91cc(func_ov129_020c033c(value) + 0xd);
		}
	}
}

void Object375::func_ov129_020fc090()
{
	if (this->_be8 == 0) {
		this->_dfc++;
		if (this->_dfc >= 0x20) {
			this->_dfc = 0;
			this->_be8++;
			this->func_ov129_020fb228();
			func_ov130_021232a8(0x17e);
			this->_f4a = 0;
			this->_f4b = 2;
		}
	} else {
		this->_f4a++;
		if (this->_f4a >= 8) {
			this->_f4a = 0;
			this->_f4b--;
		}
		if (this->_f4b == 0) {
			this->_be4 = 2;
			this->func_ov129_020fa0e0();
		}
	}
}

void Object375::func_ov129_020fc140()
{
	this->_be4 = 1;
	this->_be8 = 0;
}

void Object375::func_ov129_020fc154()
{
	func_0200e748();
	this->func_ov129_020fb6d8();
	this->func_ov129_020fb4e4();
	this->func_ov129_020fb330();
	this->func_ov129_020fa7e8();
	this->_be4 = 0;
	func_02023b6c(0, 0);
	data_0208b590 &= ~1;
}

void Object375::func_ov129_020fa0e0()
{
	this->_f4f = 1;
}

void *Object375::create()
{
	return new Object375();
}

// 0x0211ad68
ObjectProfile Object375_Profile = { Object375::create, 375, 375 };
