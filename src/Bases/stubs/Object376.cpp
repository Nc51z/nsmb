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

class Unk_State376;
typedef void (Unk_State376::*Unk_State376Func)();
#define STATE(offset) (*(Unk_State376Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State376Func data_ov129_0211ba5c;

extern u8 data_020887f0;
extern Unk_State376Func data_ov129_0211ba5c;
extern Unk_State376Func data_ov129_0211ba64;
extern "C" void func_ov129_020bf920(void *);
extern "C" void func_ov129_020c3488(void *);
extern "C" void func_ov129_020c35fc(void *);
extern "C" void func_ov129_02114414(void *);
extern "C" void func_ov130_02122d50();

extern "C" bool func_ov129_02113bb4(s32 value)
{
	if (data_020887f0 & 1) {
		return !(value & 1);
	}
	return (value & 1) != 0;
}

extern "C" s32 func_ov129_02113be8(s32 value)
{
	return value & 1;
}

extern "C" bool func_ov129_021143c0(u8 *self)
{
	func_ov129_020bf920(self + 0x28d4);
	(((Unk_State376 *)self)->*STATE(0xf04))();
	func_ov129_02114414(self);
	return true;
}

extern "C" void func_ov129_02114738(u8 *self)
{
	func_ov129_020c3488(self);
	func_ov130_02122d50();
	FIELD(s32, 0x29e0) = 90;
	STATE(0xf04) = data_ov129_0211ba5c;
}
