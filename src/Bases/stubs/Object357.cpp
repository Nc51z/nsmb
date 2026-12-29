#include "Object357.hpp"

extern s32 data_ov127_020b53c8;
extern "C" bool func_ov127_02099dc8(s32, s32, s32, s32, s32);

void Unk_ov128_020f6bb0::func_ov128_020f6c28()
{
	if (this->_024 != 0) {
		this->_004 += this->_014;
		this->_008 += this->_018;
		if (this->_014 >= 0) {
			s32 value = this->_004;
			s32 value2 = this->_00c;
			if (this->_004 > this->_00c) {
				this->_004 = this->_00c;
				this->_014 = 0;
				value = 0;
				value2 = this->_004;
			}
		} else {
			s32 value = this->_004;
			s32 value2 = this->_00c;
			if (this->_004 < this->_00c) {
				this->_004 = this->_00c;
				this->_014 = 0;
				value = 0;
				value2 = this->_004;
			}
		}
		this->_01c += ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 8) >> 15);
		if (this->_01c >= 0x2000) {
			this->_01c = 0x2000;
		}
		this->_022 += this->_020;
		s32 value3 = this->_008;
		if (this->_008 >= 0xe0000) {
			this->_024 = 0;
			value3 = 0;
		}
	}
}

void Unk_ov128_020f6b38::func_ov128_020f6d94()
{
	this->_024 = 0;
}

void Unk_ov128_020f6ef4::func_ov128_020f6ef4()
{
	if (this->_058 == 1) {
		this->_050 = 0;
		this->_054 = 0;
		this->_058 = 2;
	}
}

void Unk_ov128_020f6ef4::func_ov128_020f7064()
{
	this->_014 = this->_008;
	this->_018 = this->_00c;
	this->func_ov128_020f708c();
	this->func_ov128_020f6f14();
}

void Unk_ov128_020f76d8::func_ov128_020f7844()
{
	this->_004 = 0;
	this->_008 = 0;
	this->_010 = 0;
	this->_014 = 0;
	this->_018 = 0;
}

void Unk_ov128_020f76d8::func_ov128_020f7818(Vec2_32 *arg0, Vec2_32 *arg1)
{
	this->_004 = arg0->x;
	this->_008 = arg0->y;
	this->_010 = arg1->x;
	this->_014 = arg1->y;
	this->_018 = 1;
}

void Unk_ov128_020f6bb0::func_ov128_020f6cf0(Vec2_32 *arg0, u32 arg1, Vec2_32 *arg2)
{
	if (this->_024 != 1) {
		this->_004 = arg0->x;
		this->_008 = arg0->y;
		this->_00c = arg1;
		this->_014 = arg2->x;
		this->_018 = arg2->y;
		this->_014 = (this->_018 * ((this->_00c - this->_004) / 0x80)) / 0x1000;
		this->_020 = ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 12) >> 15) + 0x100;
		this->_01c = 0x400;
		this->_022 = 0;
		this->_024 = 1;
	}
}

void Unk_ov128_020f7750::func_ov128_020f7750()
{
	if (this->_018 != 0) {
		func_ov127_02099dc8(data_ov127_020b53c8, this->_004 / 0x1000, this->_008 / 0x1000, -1, -1);
	}
}

void *Object357::create()
{
	return new Object357();
}

// 0x02100a34
ObjectProfile Object357_Profile = { Object357::create, 357, 357 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov128_021009fc;
extern Unk_Leaf::Func data_ov128_02100a0c;

extern "C" void func_ov128_020f5e90(u8 *self)
{
	*(u8 *)(self + 0xb2) = 0;
	*(Unk_Leaf::Func *)(self + 0x3734) = data_ov128_021009fc;
	*(s32 *)(self + 0x36a0) = 0x3c;
}

extern "C" void func_ov128_020f626c(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x3734) = data_ov128_02100a0c;
}

Unk_ov128_020f7954::~Unk_ov128_020f7954()
{
}

Unk_ov128_020f7940::~Unk_ov128_020f7940()
{
}

Unk_ov128_020f553c::Unk_ov128_020f553c()
{
}
