#include "Object360.hpp"
#include "../../Minigame/ov129_020b8920.hpp"

extern "C" bool func_ov129_020c03d4(s32, s32);
extern "C" bool func_ov129_020c0428(s32, s32);

extern "C" bool func_ov129_020e6228()
{
	return true;
}

void Object360::func_ov129_020e6510()
{
}

extern "C" bool func_ov129_020e6d6c()
{
	return true;
}

void Unk_ov129_020e5bb0::func_ov129_020e5ed0(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c += 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c03d4(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x40;
}

void Unk_ov129_020e5bb0::func_ov129_020e6040(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c0428(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x40;
}

void Unk_ov129_020e5bb0::func_ov129_020e61cc(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c0428(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x50;
}

void *Object360::create()
{
	return new Object360();
}

// 0x0211a01c
ObjectProfile Object360_Profile = { Object360::create, 360, 360 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_02119ff4;

extern "C" void func_ov129_020e6984(u8 *self)
{
	*(u16 *)(self + 0x2a2c) = 0x78;
	*(u16 *)(self + 0x2a2e) = 0x3c;
	*(u16 *)(self + 0x2a30) = 0;
	*(s32 *)(self + 0x2a20) = 0;
	*(s32 *)(self + 0x2a24) = -0x800;
	*(Unk_Leaf::Func *)(self + 0xf04) = data_ov129_02119ff4;
}

Unk_ov129_020e55e0::Unk_ov129_020e55e0()
{
}

Unk_ov129_020e7228::~Unk_ov129_020e7228()
{
}

Unk_ov129_020e71f0::~Unk_ov129_020e71f0()
{
}

Unk_ov129_020e71b8::~Unk_ov129_020e71b8()
{
}

Unk_ov129_020e717c::~Unk_ov129_020e717c()
{
}

extern "C" void func_02043f10(Vec2_32 *, Vec2_32 *, s32, s32);
bool func_0204354c(s16 *, s16, s16);

extern "C" void func_ov129_020e5e88(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	}
	func_02043f10(&self->position, (Vec2_32 *)((u8 *)self + 0x24), 0x800, 0x1000);
}

extern "C" void func_ov129_020e5ff8(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	}
	func_02043f10(&self->position, (Vec2_32 *)((u8 *)self + 0x24), 0x800, 0x1000);
}

extern "C" void func_ov129_020e6178(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	}
	if (self->timer >= 0x40) {
		return;
	}
	func_02043f10(&self->position, (Vec2_32 *)((u8 *)self + 0x24), 0x800, 0x1000);
}
