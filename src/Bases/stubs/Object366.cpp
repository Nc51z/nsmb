#include "Object366.hpp"

extern Object366::StateTest data_ov129_02121ffc[];

extern "C" bool func_ov127_0209de3c(void *);
extern "C" bool func_ov127_0209df2c(void *);
extern "C" bool func_ov129_020b91cc(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" bool func_ov129_020c033c(s32);

extern "C" void func_ov129_020c0b14(void *);

extern "C" void func_ov129_020c0160(void *, s32);
extern "C" void func_ov129_020c02d4(void *, s32);
extern "C" bool func_ov130_02122d50();

extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov127_0209e81c(void *);
extern "C" bool func_ov129_020bcaf0(void *, s32);

void Object366::func_ov129_020eb320()
{
}

void Object366::func_ov129_020eb558()
{
}

void Object366::func_ov129_020eb6e4()
{
}

void Object366::func_ov129_020ebecc(u32 arg0, u32 arg1)
{
	this->func_ov129_020eb0f4(arg0, arg1);
	this->func_ov129_020eaeb0();
	this->func_ov129_020eae48();
}

void Object366::func_ov129_020ebf34()
{
	this->func_ov129_020ebf84();
	this->func_ov129_020ebac4();
	func_ov127_020996ac(0x2f);
	func_ov127_0209e81c(&this->_97c);
	this->_1068 = 1;
	func_ov129_020bcaf0(&this->_e28, this->_0bc);
}

void Object366::func_ov129_020eae48()
{
	if (this->_109d >= this->_107e) {
		this->_1078 = 0x40;
		this->_1068 = 3;
		this->_106c = 0;
		func_ov127_020996ac(0x2f);
		func_ov129_020c02d4(&this->_cec, -1);
		func_ov129_020c0160(&this->_cec, 0xc0000);
		func_ov130_02122d50();
	}
}

void Object366::func_ov129_020ebe64(u32 arg0, u32 arg1)
{
	this->func_ov129_020eb0f4(arg0, arg1);
	if (this->_1076 != 0) {
		this->_1076--;
	}
}

void Object366::func_ov129_020ebf84()
{
	this->_10a0 = 2;
	this->_107e = 0xa;
}

void Object366::func_ov129_020ebf9c()
{
	this->func_ov129_020ebd5c();
	func_ov129_020c0b14(&this->_cec);
	this->_1068 = 0;
}

void Object366::func_ov129_020eb6e8()
{
	if (this->_1078 != 0) {
		this->_1078--;
		if ((s16)this->_1078 <= 0) {
			this->_1078 = 0;
			u8 value = data_020887f0;
			if (func_ov129_020bfab8(&this->_cec)) {
				func_ov129_020b91cc(0xc);
				func_ov127_0209de3c(&this->_97c);
			} else {
				func_ov129_020b91cc(func_ov129_020c033c(value) + 0xd);
				if (func_ov129_020c033c(value)) {
					func_ov127_0209df2c(&this->_97c);
				} else {
					func_ov127_0209de3c(&this->_97c);
				}
			}
		}
	} else {
		this->_106c++;
	}
}

void Object366::func_ov129_020ebe88()
{
	(this->*data_ov129_02121ffc[this->_106c])();
}

void *Object366::create()
{
	return new Object366();
}

// 0x0211a460
ObjectProfile Object366_Profile = { Object366::create, 366, 366 };

Unk_ov129_020ead20::Unk_ov129_020ead20()
{
}

Unk_ov129_020ead58::Unk_ov129_020ead58()
{
}
