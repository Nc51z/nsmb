#include "Object366.hpp"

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

void *Object366::create()
{
	return new Object366();
}

// 0x0211a460
ObjectProfile Object366_Profile = { Object366::create, 366, 366 };
