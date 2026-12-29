#include "Object375.hpp"

extern "C" bool func_02010f68(s32, s32);

extern Object375::StateFunc1 data_ov129_0212239c[];
extern Object375::StateFunc1 data_ov129_021223d0[];
extern Object375::StateFunc data_ov129_021223f0[];
extern "C" bool func_02010fd4(s32, s32);

extern "C" bool func_0200e7ac(s32);
extern "C" void func_0200e7b8(s32);
extern "C" bool func_ov129_020bfb0c(void *, s32);
extern "C" void func_ov129_020c0160(void *, s32);

extern s32 data_ov129_0211af1c[];
extern "C" void func_0200e7c4(s32);
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);

extern s32 data_ov129_0211bc44[];
extern "C" void func_0200e748();
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b91cc(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" bool func_ov129_020c033c(s32);
extern "C" bool func_ov130_021232a8(s32);

void Object375::func_ov129_020f9fb8()
{
	if (this->_f50 != 0) {
		func_ov129_020b8ef4(0x80, 0x18, this->_e04, 1, 0, 0, 0);
		func_ov127_02099fd0(data_ov129_0211bc44[3], 0x80, 8, 0);
	}
}

void Object375::func_ov129_020fa0ec()
{
	this->_f4f = 0;
}

void Object375::func_ov129_020fa5bc()
{
	this->_5e0 = 0;
	func_02023b94(0, 0);
	func_02023b44(0, 0);
}

void Object375::func_ov129_020fa5e8()
{
	if (this->_5cf == 0) {
		this->_5cf = 1;
		this->_5cc = 0;
		data_0208b590 |= 1;
	}
}

void Object375::func_ov129_020fa790()
{
}

void Object375::func_ov129_020fa7e8()
{
	this->_5ce = 1;
	this->_5c4 = 0;
	this->_5c8 = 0;
	this->_5cc = 0;
	this->_5cf = 0;
}

void Object375::func_ov129_020fa80c()
{
	this->_5ce = 0;
}

void Object375::func_ov129_020fa818()
{
	this->_5c3 = this->_f42;
}

void Object375::func_ov129_020fa824()
{
	if (this->_5c3 != 0) {
		this->_5c3--;
	}
}

void Object375::func_ov129_020fa838()
{
	this->_5c2 = 1;
}

void Object375::func_ov129_020fa844()
{
}

void Object375::func_ov129_020fa848()
{
	this->_5ac += this->_5b4;
	this->_5b4 -= 0x400;
	if ((this->_5ac >> 12) <= -0x40) {
		this->_be8++;
		this->_5c0 = 0;
		this->_5c2 = 0;
		this->_5c3 = this->_f42;
		this->_5bc = 0;
		this->func_ov129_020fb228();
		func_ov130_021232a8(0x17e);
	}
}

void Object375::func_ov129_020fa954()
{
	this->_5ac = 0x110000;
	this->_5b0 = 0x60000;
	this->_5b4 = -0x3000;
	this->_5c2 = 1;
	this->_5c1 = 1;
}

void Object375::func_ov129_020fa9d0()
{
	if (this->_f4c == 0 && this->_f51 == 0 && this->_be4 != 5 && this->_f45 >= this->_f42) {
		func_ov130_021232bc(9);
		this->func_ov129_020fa5e8();
		this->_be4 = 3;
		this->func_ov129_020fad94();
	}
}

void Object375::func_ov129_020fbb98()
{
	this->func_ov129_020fa31c();
	this->_dfc++;
	if (this->_dfc >= 0x80) {
		this->_dfc = 0x80;
	}
	if (this->_dfc == 0x30) {
		u8 value = data_020887f0;
		if (func_ov129_020bfab8(&this->_d8)) {
			func_ov129_020b91cc(0xc);
		} else {
			func_ov129_020b91cc(func_ov129_020c033c(value) + 0xd);
		}
	}
}

void Object375::func_ov129_020fc090()
{
	if (this->_be8 == 0) {
		this->_dfc++;
		if (this->_dfc >= 0x20) {
			this->_dfc = 0;
			this->_be8++;
			this->func_ov129_020fb228();
			func_ov130_021232a8(0x17e);
			this->_f4a = 0;
			this->_f4b = 2;
		}
	} else {
		this->_f4a++;
		if (this->_f4a >= 8) {
			this->_f4a = 0;
			this->_f4b--;
		}
		if (this->_f4b == 0) {
			this->_be4 = 2;
			this->func_ov129_020fa0e0();
		}
	}
}

void Object375::func_ov129_020fc140()
{
	this->_be4 = 1;
	this->_be8 = 0;
}

void Object375::func_ov129_020fc154()
{
	func_0200e748();
	this->func_ov129_020fb6d8();
	this->func_ov129_020fb4e4();
	this->func_ov129_020fb330();
	this->func_ov129_020fa7e8();
	this->_be4 = 0;
	func_02023b6c(0, 0);
	data_0208b590 &= ~1;
}

void Object375::func_ov129_020fa0e0()
{
	this->_f4f = 1;
}

void Object375::func_ov129_020fa0f8()
{
	this->_f50 = 1;
	this->_e04 = 0x3c;
	this->_e06 = 0;
}

void Object375::func_ov129_020fa118()
{
	for (s32 i = 0; i < 0x40; i++) {
		if (this->_5e4[i]._15 != 0) {
			func_ov127_0209a024(data_ov129_0211af1c[this->_5e4[i]._12], this->_5e4[i]._00 >> 12, this->_5e4[i]._04 >> 12, -1, -1);
		}
	}
}

void Object375::func_ov129_020fa17c()
{
	for (s32 i = 0; i < 0x40; i++) {
		if (this->_5e4[i]._10 != 0) {
			if (this->_5e4[i]._11 == 0) {
				this->_5e4[i]._00 = this->_5e4[i]._00 + this->_5e4[i]._08;
				this->_5e4[i]._04 = this->_5e4[i]._04 + this->_5e4[i]._0c;
				this->_5e4[i]._0c -= 0x300;
				if (this->_5e4[i]._08 > 0) {
					this->_5e4[i]._08 += 0xc00;
				} else {
					this->_5e4[i]._08 -= 0xc00;
				}
			}
			this->_5e4[i]._14++;
			if (this->_5e4[i]._14 >= 4) {
				this->_5e4[i]._13++;
				if (this->_5e4[i]._13 >= 5) {
					this->_5e4[i]._10 = 0;
					this->_5e4[i]._15 = 0;
				}
			}
		}
	}
}

void Object375::func_ov129_020fa2f8()
{
	for (s32 i = 0; i < 0x40; i++) {
		this->_5e4[i]._10 = 0;
		this->_5e4[i]._15 = 0;
	}
}

void Object375::func_ov129_020fa908()
{
	this->_5ac += this->_5b4;
	this->_5b4 -= 0x400;
	if ((this->_5ac >> 12) <= 0x58) {
		this->_5ac = 0x58000;
		this->_5c1 = 2;
		this->_5bc = 0x80;
	}
}

void Object375::func_ov129_020fad94()
{
	for (s32 i = 0; i < this->_bf4; i++) {
		if (this->_e5e[i] != this->_e82[i]) {
			this->_e3a[i] = 2;
			this->_d6c[i] = 0;
		}
	}
}

void Object375::func_ov129_020fb228()
{
	for (s32 i = 0; i < this->_bf4; i++) {
		this->_ea6[i] = 1;
	}
}

void Object375::func_ov129_020fbb88(u32 arg0)
{
	this->_eca[arg0] = 0;
}

void Object375::func_ov129_020fbcd8()
{
	this->_e02++;
	if (this->_dfc != 0) {
		this->_dfc--;
	} else {
		func_0200e7c4(0);
		this->_be4 = 8;
		this->_dfc = 0;
	}
}

void Object375::func_ov129_020fa8c4()
{
	if (this->_5bc != 0) {
		this->_5bc--;
		s32 value = (s16)this->_5bc;
		if ((s16)this->_5bc < 0) {
			this->_5bc = 0;
			value = 0;
		}
	} else {
		this->_5b4 = -0x3000;
		this->_5c1 = 3;
	}
}

void Object375::func_ov129_020fbc10()
{
	if (func_0200e7ac(0)) {
		if (this->_e04 != 0) {
			if (this->_dfc == 0) {
				this->_dfc++;
				func_ov129_020b91cc(4);
				this->_064++;
				if ((u32)this->_064 > 0x270e) {
					this->_064 = 0x270e;
				}
			}
		} else {
			this->_be4 = 9;
			this->_dfc = 0;
			func_0200e7b8(0);
			func_ov129_020c0160(&this->_d8, 0x28000);
			if (!func_ov129_020bfab8(&this->_d8) && func_ov129_020bfb0c(&this->_d8, data_020887f0)) {
				this->func_ov129_020fa584();
			}
		}
	}
}

void Unk_ov129_020f9984::func_ov129_020f9aac(Vec2_32 *arg0, u32 arg1)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c += 0x20000;
	this->_020 = arg1;
	this->_014 = 1;
	this->_010 = 0x40;
}

void Unk_ov129_020f9984::func_ov129_020f9c24(Vec2_32 *arg0, u32 arg1)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x20000;
	this->_020 = arg1;
	this->_014 = 1;
	this->_010 = 0x40;
}

void Object375::func_ov129_020fa794()
{
	if (this->_5ce != 0) {
		(this->*data_ov129_0212239c[this->_5cf])(0);
	}
}

void Object375::func_ov129_020fa980()
{
	if (this->_5c0 != 0) {
		(this->*data_ov129_021223f0[this->_5c1])();
	}
}

void Object375::func_ov129_020fbd28(u32, u32)
{
	for (s32 i = 0; i < this->_bf4; i++) {
		(this->*data_ov129_021223d0[this->_e3a[i]])(i);
	}
	if (this->_dfc != 0) {
		this->_dfc--;
	} else {
		func_0200e7c4(0);
		this->_be4 = 8;
		this->_dfc = 0;
	}
}

void Object375::func_ov129_020fbebc()
{
	this->_f4c = 1;
	func_02010fd4(this->_d0.slot, 0);
	this->func_ov129_020faa30();
	if (this->_be4 == 2) {
		func_02010fd4(this->_c8.slot, 1);
	} else {
		for (s32 i = 0; i < this->_bf4; i++) {
			(this->*data_ov129_021223d0[this->_e3a[i]])(i);
		}
	}
}

void Object375::func_ov129_020fbffc()
{
	if (!this->func_ov129_020f9e38()) {
		this->func_ov129_020fa980();
		this->_f4c = 0;
		for (s32 i = 0; i < this->_bf4; i++) {
			(this->*data_ov129_021223d0[this->_e3a[i]])(i);
		}
		this->func_ov129_020fae50();
		this->func_ov129_020fade4();
		this->func_ov129_020fa9d0();
	}
}

void Object375::func_ov129_020f9de8()
{
	if (this->_be4 >= 2) {
		s32 value = 0;
		for (s32 i = 0; i < 4; i++) {
			if (func_02010f68(i, this->_c0.slot)) {
				value = value + 1;
			}
		}
		if (value != 0) {
			this->func_ov129_020fa0ec();
		}
	}
}

void *Object375::create()
{
	return new Object375();
}

// 0x0211ad68
ObjectProfile Object375_Profile = { Object375::create, 375, 375 };

Unk_ov129_020fc7b0::~Unk_ov129_020fc7b0()
{
}

Unk_ov129_020fc778::~Unk_ov129_020fc778()
{
}

extern "C" void func_ov129_020bf8f0(void *);
extern "C" void func_ov129_020c06dc(void *);
extern "C" void func_ov129_020bd2a8(void *);
extern "C" void func_ov129_020fac28(void *);

void Object375::func_ov129_020fa584()
{
	u8 *self = (u8 *)this;
	self[0x5e0] = 1;
	*(s32 *)(self + 0x5d0) = 0;
	*(s32 *)(self + 0x5d4) = 0;
	*(s32 *)(self + 0x5d8) = 0;
	*(s32 *)(self + 0x5dc) = 0;
	self[0x5e2] = 0;
	self[0x5e3] = 0;
	self[0x5e1] = 0;
	func_ov130_021232a8(0x180);
}

extern "C" void func_ov129_020fb694(u8 *self)
{
	for (s32 i = 0; i < 5; i++, self += 10) {
		for (s32 j = 0; j < 10; j++) {
			self[0xe08 + j] = 0xff;
		}
	}
}

extern "C" bool func_ov129_020fc1a8(u8 *self)
{
	((Object375 *)self)->func_ov129_020f9fb8();
	func_ov129_020bf8f0(self + 0x394);
	func_ov129_020bf8f0(self + 0x4a0);
	func_ov129_020c06dc(self + 0xd8);
	func_ov129_020bd2a8(self + 0x1d4);
	((Object375 *)self)->func_ov129_020fa118();
	func_ov129_020fac28(self);
	return true;
}

class Unk_State375;
typedef void (Unk_State375::*Unk_State375Func)();
#define STATE(offset) (*(Unk_State375Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov129_020f9d1c(void *);
extern "C" void func_ov129_020faee4(void *);
extern "C" void func_ov129_020f9c68(void *);
extern Unk_State375Func data_ov129_02122418[];
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020bd48c(void *);
extern "C" void func_ov129_020bf920(void *);
extern "C" void func_ov129_020fa01c(void *);

extern "C" bool func_ov129_020fc1ec(u8 *self)
{
	((Object375 *)self)->func_ov129_020f9de8();
	func_ov129_020f9d1c(self);
	func_ov129_020faee4(self);
	func_ov129_020f9c68(self);
	(((Unk_State375 *)self)->*data_ov129_02122418[FIELD(s32, 0xbe4)])();
	func_ov129_020c0afc(self + 0xd8);
	func_ov129_020bd48c(self + 0x1d4);
	func_ov129_020bf920(self + 0x394);
	func_ov129_020bf920(self + 0x4a0);
	((Object375 *)self)->func_ov129_020fa794();
	((Object375 *)self)->func_ov129_020fa17c();
	func_ov129_020fa01c(self);
	return true;
}

#include "../../Minigame/ov129_020b8920.hpp"

struct Unk_ov129_020f9a60 {
	u8 _00[0x4];
	Vec2_32 position; // 0x04
	s16 timer; // 0x10
	u8 _12[0x2];
	s32 active; // 0x14
	u8 _18[0x8];
	s16 sound; // 0x20
	u8 _22[0x2];
	Vec2_32 speed; // 0x24
};

bool func_0204354c(s16 *, s16, s16);
extern "C" void func_02043f10(Vec2_32 *, Vec2_32 *, s32, s32);
extern "C" void func_ov129_020c029c(s32, s32);

extern "C" void func_ov129_020f9a60(Unk_ov129_020f9a60 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	} else {
		func_02043f10(&self->position, &self->speed, 0x800, 0x1000);
	}
}

extern "C" void func_ov129_020f9bcc(Unk_ov129_020f9a60 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		func_ov129_020c029c(self->sound, 3);
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	} else {
		func_02043f10(&self->position, &self->speed, 0x800, 0x1000);
	}
}

void Object375::func_ov129_020fade4()
{
	u8 *self = (u8 *)this;
	s32 count = 0;
	if (self[0xf4c] != 0) {
		return;
	}
	for (s32 i = 0; i < *(s32 *)(self + 0xbf4); i++) {
		if ((self + i)[0xe5e] != (self + i)[0xe82]) {
			count++;
			break;
		}
	}
	if (count != 0) {
		return;
	}
	func_02010fd4(*(s32 *)(self + 0xc4), 1);
	self[0xf51] = 1;
}
