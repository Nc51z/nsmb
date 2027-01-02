#include "ov087_0217e030.hpp"
#include "Object50.hpp"

extern "C" void func_ov087_0217e14c(Unk_ov087_0217e420 *);

Object50::~Object50()
{
}

Unk_ov087_0217e420::~Unk_ov087_0217e420()
{
}

Unk_ov087_0217e420::Unk_ov087_0217e420()
{
	this->_01c = 0;
}

extern "C" BOOL func_ov087_0217e448(Object50 *self)
{
	for (s32 i = 0; i < 3; i++) {
		func_ov087_0217e14c(&self->_3f4[i]);
	}
	return TRUE;
}


extern "C" bool func_ov087_0217e43c()
{
	return true;
}

extern "C" void func_ov087_0217e444()
{
}

extern "C" bool func_ov087_0217e9e8()
{
	func_0200b83c(0x12);
	return true;
}
