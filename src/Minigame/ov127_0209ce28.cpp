#include "ov127_0209ce28.hpp"

extern "C" void func_ov127_0209dc5c(void *);

extern u8 data_ov127_020b8754;
extern "C" bool func_ov127_0209d094(void *);
extern "C" bool func_ov130_02124a70(s32, s32, s32, s32, s32, s32);


extern "C" void func_ov127_0209d7c4(s32 arg0)
{
	func_ov130_02124a70(arg0 + 0xec, arg0 + 0x80, 0x3c000, 0x14000, 0x3c000, 0xc);
}

extern "C" void func_ov127_0209e818()
{
}

extern "C" void func_ov127_0209f53c()
{
}

extern "C" void func_ov127_0209f598()
{
}

extern "C" void func_ov127_0209f778()
{
}

void Unk_ov127_0209f7d4::func_ov127_0209f7d4()
{
	this->_0a0 = 0x1b000;
	this->_0a4 = 0x17600;
	this->_0a8 = -0x22f00;
	this->_0ac = 0x38000;
	this->_0b0 = 0x22500;
	this->_0b4 = -0x51200;
	this->_0c4 = 0xb30;
	func_ov127_0209d094(this);
}

extern "C" bool func_ov127_0209fd20()
{
	return false;
}

extern "C" void func_ov127_020a0bf0()
{
}

extern "C" void func_ov127_020a35e8()
{
	data_ov127_020b8754 = 0;
}

extern "C" void func_ov127_020a35fc()
{
	data_ov127_020b8754 = 1;
}

extern "C" s32 func_ov127_020a396c(s32 arg0)
{
	return arg0 + 0x28;
}

extern "C" s32 func_ov127_020a3974(s32 arg0)
{
	return arg0 + 0x18;
}

void Unk_ov127_020a38cc::func_ov127_020a432c()
{
	if (this->_020 < (-0x120000)) {
		this->_030 = 0;
		this->func_ov127_020a47f4();
	}
}

void Unk_ov127_020a38cc::func_ov127_020a47e8()
{
	this->_020 = 0;
}


extern "C" void func_ov127_0209dc5c(void *object)
{
	Unk_ov127_0209d094 *self = (Unk_ov127_0209d094 *)object;
	self->_0a0 = 0x200;
	self->_0a4 = 0x9600;
	self->_0a8 = -0x22f00;
	self->_0ac = -0x100;
	self->_0b0 = 0x10500;
	self->_0b4 = 0x1ee00;
	self->_0c4 = 0xbb0;
	func_ov127_0209d094(self);
}
