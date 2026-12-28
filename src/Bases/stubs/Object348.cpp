#include "Object348.hpp"

extern s32 data_ov128_02100dec[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_02099ea8(s32, s32, s32, s32, s32);
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ff0(void *, s32, s32);
extern "C" void func_ov128_020b907c(s32, s32, s32, s32);
extern "C" bool func_ov128_020b9588();
extern "C" bool func_ov128_020baf64(s32);

void Object348::func_ov128_020ce8c0()
{
	this->_313f = 1;
	this->_313e = 1;
	this->_3130 = 0;
	this->_3134 = -0x4000;
}

void Object348::func_ov128_020ce8e8()
{
}

void Object348::func_ov128_020ce944()
{
	this->_313c = 1;
	this->_313d = 1;
	this->_313e = 0;
	this->_313f = 0;
	this->_3138 = 0;
	this->_3128 = 0x97000;
	this->_312c = -0x46000;
}

void Object348::func_ov128_020ce994()
{
	this->_3121 = 4;
	this->_3124 = 0;
	this->_311e = 0;
	this->_315f = 1;
}

void Object348::func_ov128_020cee24()
{
	this->_3120 = 1;
	this->_3121 = 0;
	this->_3122 = 1;
	this->_311c = 0x28;
	this->_311e = 0;
	this->_3123 = 0;
	this->_3124 = 0;
	this->_3114 = 0x70000;
	this->_3118 = 0x8e000;
}

void Object348::func_ov128_020cee80()
{
	if (this->_3144 == 5 && this->_3148 <= 0x80 && this->_3148 != 0) {
		func_ov128_020b8ff0(this, 0xe0, 0xa0);
	}
}

void Object348::func_ov128_020cf230()
{
	if (this->_3144 >= 2) {
		func_ov127_02099ea8(data_ov128_02100dec[8], 0x80, 0xc, -1, -1);
		func_ov128_020b907c(0x68, 0x1c, 1, -1);
		func_ov127_02099fd0(data_ov128_02100dec[1], 0x7a, 0x1c, 0);
		func_ov128_020b8ecc(0x8c, 0x1c, this->_3150, 1, -1, 2, 0);
	}
}

extern "C" void func_ov128_020cfd28()
{
	func_ov128_020baf64(1);
}

void Object348::func_ov128_020cfd38()
{
}

void Object348::func_ov128_020d0aac()
{
}

void Object348::func_ov128_020d0ab0()
{
	if (this->_315c != 0) {
		this->_315b++;
	} else {
		this->_315b = 0;
	}
	this->time = 0;
	this->_0a0 = this->time;
	this->func_ov128_020d0478();
	func_ov127_020996ac(0x2f);
	this->func_ov128_020cf8a0();
	this->func_ov128_020cee24();
	this->func_ov128_020ce944();
	this->_3150 = func_ov128_020b9588();
	this->_3144 = 0;
}

bool Object348::func_ov128_020d0b28()
{
	this->func_ov128_020cf230();
	this->func_ov128_020cf2d4();
	this->func_ov128_020cee80();
	this->func_ov128_020cfb04();
	this->func_ov128_020cea08();
	this->func_ov128_020ce524();
	this->func_ov128_020ceff4();
	this->func_ov128_020ceecc();
	this->func_ov128_020cf3d4();
	return true;
}

void *Object348::create()
{
	return new Object348();
}

// 0x020ff0e0
ObjectProfile Object348_Profile = { Object348::create, 348, 348 };
