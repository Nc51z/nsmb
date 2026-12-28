#include "Object355.hpp"

extern "C" bool func_ov127_02099680(s32, s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

void Object355::func_ov128_020f7a80()
{
	this->_2afc = 1;
	this->_2afd = 0;
	this->_2af8 = 0x5a;
	func_ov127_0209987c(0x1b, 0x80, 0x60, 0, -1, 0x10);
	func_ov127_02099680(0x1b, this->_2aff);
}

void Object355::func_ov128_020f7fa4()
{
	this->_2aad = 1;
	this->_2aac = 1;
	this->_2aa8 = 0x4b0;
	this->_2aa4 = 0x14;
	this->_2aa6 = 0;
	this->_2a98 = 0x80000;
	this->_2a9c = -0xd0000;
	this->_2aa0 = 0x2000;
}

void Object355::func_ov128_020f890c()
{
	if (this->_2608 != 0) {
		func_ov128_020b8cac(0x80, 0x60, this->_2604, 0, 0, 0x800, 0);
	}
}

void Object355::func_ov128_020f8958()
{
	if (this->_2608 != 0 && this->_2604 != 0) {
		this->_2606++;
		if (this->_2606 >= 0x3c) {
			this->_2606 = 0;
			this->_2604--;
			if (this->_2604 == 0) {
				this->_2608 = 0;
				this->_2609 = 0;
				this->_2b28 = 0;
				func_ov127_0209987c(0xd, 0x80, 0x60, 0, -1, 0x10);
				func_ov130_021232bc(0x15);
			} else {
				func_ov130_021232bc(0x16);
			}
		}
	}
}

bool Object355::func_ov128_020fa758(u32, u32)
{
	if (this->_2b2a != 0) {
		this->_2b2a--;
		if (this->_2b2a == 0) {
			return true;
		}
	}
	if (this->_2b37 != 0) {
		this->_2b36++;
		return true;
	}
	if (this->_2aac == 0 && this->_2aa4 == 0) {
		func_ov130_021232a8(0xb9);
		this->_25d8 = 4;
		this->_25db = 3;
		this->_2528 = -0x1000;
		this->_2b38 = 1;
		return true;
	}
	return false;
}

bool Object355::func_ov128_020fab68()
{
	this->func_ov128_020f890c();
	this->func_ov128_020f7cbc();
	this->func_ov128_020fa100();
	this->func_ov128_020f8400();
	this->func_ov128_020f7afc();
	return true;
}

void *Object355::create()
{
	return new Object355();
}

// 0x02100c00
ObjectProfile Object355_Profile = { Object355::create, 355, 355 };
