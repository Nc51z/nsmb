#include "Object376.hpp"

extern "C" bool func_ov129_020b9cc0();

extern "C" bool func_ov129_02114024()
{
	if (func_ov129_020b9cc0()) {
		return true;
	}
	return false;
}

extern "C" bool func_ov129_021141a8()
{
	return true;
}

void Object376::func_ov129_02114678()
{
}

void Object376::func_ov129_0211483c()
{
	this->_29e0--;
	if (this->_29e0 == 0) {
		this->func_ov129_021147fc();
	}
}

extern "C" bool func_ov129_021148a0()
{
	return true;
}

void *Object376::create()
{
	return new Object376();
}

// 0x0211ba78
ObjectProfile Object376_Profile = { Object376::create, 376, 376 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211ba54;

extern "C" void func_ov129_02114870(u8 *self)
{
	*(s32 *)(self + 0x29e0) = 0x5a;
	*(s32 *)(self + 0x29f4) = 0x1000;
	*(Unk_Leaf::Func *)(self + 0xf04) = data_ov129_0211ba54;
}

Unk_ov129_02114efc::~Unk_ov129_02114efc()
{
}

Unk_ov129_02114ec0::~Unk_ov129_02114ec0()
{
}
