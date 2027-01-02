#include "Object343.hpp"

extern "C" void MIi_CpuClear16(u32, void *, u32);

extern u8 data_0208b5e8[];
extern s32 data_ov127_020b3bf0[];
extern s32 data_ov127_020b3c44[];
extern s32 data_ov128_020fb9c0[];
extern s32 data_ov128_0210123c;
extern "C" bool func_020442b0(void *);
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b949c(s32);
extern "C" bool func_ov130_021232a8(s32);

extern "C" bool func_ov128_020b9028(s32);
extern "C" bool func_ov128_020b952c();
extern "C" bool func_ov128_020b9588();
extern "C" bool func_ov128_020bae54(s32);
extern "C" bool func_ov128_020baeb4(s32, s32);

void Object343::func_ov128_020e24f8()
{
	if (this->_3520 >= 2) {
		func_ov128_020baeb4(func_ov128_020b952c(), 6);
	}
}

void Object343::func_ov128_020e2528()
{
	if (this->_3520 >= 2) {
		func_ov128_020bae54(func_ov128_020b9588());
	}
}

void Object343::func_ov128_020e4578()
{
	if (this->_353a != 0) {
		func_ov128_020b9028(this->_3534);
	}
}

void Object343::func_ov128_020e4da4()
{
	if (this->_3538 == 0) {
		this->_3534 = 0x1e;
		this->_3539 = 0;
		this->_353a = 1;
		this->_3538++;
	}
}

bool Object343::func_ov128_020e5b3c()
{
	this->func_ov128_020e2528();
	this->func_ov128_020e24f8();
	this->func_ov128_020e4578();
	this->func_ov128_020e23a4();
	this->func_ov128_020e2214();
	this->func_ov128_020e4c9c();
	this->func_ov128_020e26c0();
	this->func_ov128_020e15bc();
	return true;
}

void Object343::func_ov128_020e15bc()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_34e0[i]._19 != 0) {
			func_ov127_0209a024(data_ov127_020b3bf0[this->_34e0[i]._17], this->_34e0[i]._00 >> 12, this->_34e0[i]._04 >> 12, -1, 2);
		}
	}
}

void Object343::func_ov128_020e1628()
{
	for (s32 i = 0; i < 2; i++) {
		this->_34e0[i]._1b = 1;
		this->_34e0[i]._1d = 0xff;
		this->_34e0[i]._1c = 0;
		this->_34e0[i]._1e = 0;
	}
}

void Object343::func_ov128_020e2038(u32 arg0)
{
	this->_34e0[arg0]._17 = 0x10;
	this->_34e0[arg0]._18 = 0;
	this->_34e0[arg0]._10 = 0;
	this->_34e0[arg0]._19 = 1;
	this->_34e0[arg0]._15 = 1;
}

void Object343::func_ov128_020e20cc()
{
	for (s32 i = 0; i < 2; i++) {
		this->_34e0[i]._14 = 1;
		this->_34e0[i]._19 = 0;
		this->_34e0[i]._15 = 0;
		this->_34e0[i]._16 = 0;
		this->_34e0[i]._17 = 0;
		this->_34e0[i]._18 = 0;
		this->_34e0[i]._1a = 0;
		this->_34e0[i]._00 = data_ov128_020fb9c0[i] << 12;
		this->_34e0[i]._04 = 0x68000;
	}
}

void Object343::func_ov128_020e2214()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_3360[i]._15 != 0) {
			func_ov128_020b8ecc(this->_3360[i]._00 >> 12, this->_3360[i]._04 >> 12, this->_3360[i]._16, -1, -1, 0, 0);
		}
	}
}

void Object343::func_ov128_020e227c()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_3360[i]._14 != 0) {
			if (this->_3360[i]._17 == 0) {
				this->_3360[i]._04 = this->_3360[i]._04 + this->_3360[i]._08;
				this->_3360[i]._08 -= 0x200;
				if (this->_3360[i]._10 == 0x30) {
					this->_3360[i]._17++;
				}
			}
			if (this->_3360[i]._10 != 0) {
				this->_3360[i]._10--;
			} else {
				this->_3360[i]._15 = 0;
				this->_3360[i]._14 = 0;
				this->_3360[i]._10 = 0;
			}
		}
	}
}

void Object343::func_ov128_020e23a4()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_31e0[i]._14 != 0) {
			func_ov127_0209a024(data_ov127_020b3c44[this->_31e0[i]._15], this->_31e0[i]._00 >> 12, this->_31e0[i]._04 >> 12, -1, -1);
		}
	}
}

void Object343::func_ov128_020e240c()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_31e0[i]._16 != 0) {
			this->_31e0[i]._10++;
			if (this->_31e0[i]._10 >= 8) {
				this->_31e0[i]._15++;
				if (this->_31e0[i]._15 >= 4) {
					this->_31e0[i]._16 = 0;
					this->_31e0[i]._15 = 0;
					this->_31e0[i]._14 = 0;
				}
			}
		}
	}
}

void Object343::func_ov128_020e26c0()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_3120[i]._35 != 0) {
			func_ov127_0209a024(data_ov128_0210123c, this->_3120[i]._00 >> 12, this->_3120[i]._04 >> 12, -1, -1);
		}
	}
}

void Object343::func_ov128_020e2760(u32 arg0)
{
	if (this->_3120[arg0]._34 != 0) {
		this->_3120[arg0]._30 = 0;
		this->_3120[arg0]._10 = 0;
		this->_3120[arg0]._32 = 0x40;
		this->_3120[arg0]._36 = 0xc;
	}
}

void Object343::func_ov128_020e2d78(u32 arg0)
{
	if (this->_3120[arg0]._32 != 0) {
		this->_3120[arg0]._32--;
	} else {
		this->_3120[arg0]._04 = this->_3120[arg0]._04 + this->_3120[arg0]._0c;
		this->_3120[arg0]._0c -= 0x100;
		if (this->_3120[arg0]._20 >= this->_3120[arg0]._04) {
			this->_3120[arg0]._04 = this->_3120[arg0]._20;
			this->_3120[arg0]._36 = this->_3120[arg0]._37;
			this->_3120[arg0]._08 = this->_3120[arg0]._24;
			this->_3120[arg0]._0c = this->_3120[arg0]._28;
		}
	}
}

void Object343::func_ov128_020e44d4()
{
	for (s32 i = 0; i < 3; i++) {
		this->_3120[i]._34 = 0;
		this->_3120[i]._35 = 0;
	}
}

void Object343::func_ov128_020e45a8()
{
	if (this->_3534 != 0) {
		this->_3539++;
		if (this->_3539 >= 0x3c) {
			this->_3539 = 0;
			this->_3534--;
			if (this->_3534 > 0xa) {
				func_ov130_021232a8(0x42);
			} else if (this->_3534 > 3) {
				func_ov130_021232a8(0x41);
			} else {
				func_ov130_021232a8(0x40);
			}
			if (this->_3534 == 0) {
				this->_353a = 0;
			}
		}
	}
}

void Object343::func_ov128_020e4c74()
{
	for (s32 i = 0; i < 0x30; i++) {
		this->_2520[i]._3a = 0;
		this->_2520[i]._38 = 0;
	}
}

void Object343::func_ov128_020e5584(u32 arg0)
{
	this->_2520[arg0]._04 = this->_2520[arg0]._04 + this->_2520[arg0]._0c;
	s32 value = this->_2520[arg0]._0c;
	this->_2520[arg0]._0c += 0x200;
	if (value < 0 && this->_2520[arg0]._0c >= 0) {
		this->_2520[arg0]._30 = 0;
		if ((this->_2520[arg0]._00 >> 12) > 0x80) {
			this->_2520[arg0]._3e = 1;
			this->_2520[arg0]._3c = 5;
			this->_2520[arg0]._08 = 0x1000;
		} else if ((this->_2520[arg0]._00 >> 12) < 0x80) {
			this->_2520[arg0]._3e = 0;
			this->_2520[arg0]._3c = 1;
			this->_2520[arg0]._08 = -0x1000;
		} else if (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 1) >> 15) != 0) {
			this->_2520[arg0]._3e = 1;
			this->_2520[arg0]._3c = 5;
			this->_2520[arg0]._08 = 0x1000;
		} else {
			this->_2520[arg0]._3e = 0;
			this->_2520[arg0]._3c = 1;
			this->_2520[arg0]._08 = -0x1000;
		}
	}
	if ((this->_2520[arg0]._04 >> 12) >= 0xa8) {
		this->_2520[arg0]._04 = 0xa8000;
		this->_2520[arg0]._39 = 5;
	}
}

void Object343::func_ov128_020e57d8(u32 arg0)
{
	this->_2520[arg0]._38 = 0;
	this->_2520[arg0]._3a = 0;
}

void Object343::func_ov128_020e57f0(u32 arg0)
{
	this->_2520[arg0]._00 = this->_2520[arg0]._00 + this->_2520[arg0]._08;
	this->_2520[arg0]._04 = this->_2520[arg0]._04 + this->_2520[arg0]._0c;
	this->_2520[arg0]._24 += 0x10;
	this->_2520[arg0]._0c = this->_2520[arg0]._0c + this->_2520[arg0]._24;
	if (this->_2520[arg0]._0c >= 0x8000) {
		this->_2520[arg0]._0c = 0x8000;
	}
	if (this->_2520[arg0]._36 != 0) {
		this->_2520[arg0]._36--;
		if (this->_2520[arg0]._36 == 0x20) {
			this->func_ov128_020e2310(this->_2520[arg0]._00, this->_2520[arg0]._04, func_ov128_020b952c() + 1);
			func_ov128_020b949c(func_ov128_020b952c() + 1);
		}
	}
	if ((this->_2520[arg0]._04 >> 12) >= 0xa8) {
		this->func_ov128_020e4c20(arg0);
	}
}

bool Object343::func_ov128_020e5a18()
{
	this->_3520 = 0;
	for (s32 i = 0; i < 0x30; i++) {
		this->_2520[i]._00 = 0;
		this->_2520[i]._04 = 0;
		this->_2520[i]._18 = 0;
		this->_2520[i]._1c = 0;
		this->_2520[i]._20 = 0;
		this->_2520[i]._24 = 0;
		this->_2520[i]._34 = 0;
		this->_2520[i]._36 = 0;
		this->_2520[i]._38 = 0;
		this->_2520[i]._39 = 0;
		this->_2520[i]._3a = 0;
	}
	for (s32 i = 0; i < 0x10; i++) {
		this->_31e0[i]._16 = 0;
		this->_31e0[i]._14 = 0;
	}
	this->_352e = 0;
	this->_3532 = 0;
	this->_3537 = 0;
	this->_3538 = 0;
	this->_3539 = 0;
	this->_353a = 0;
	this->_3530 = 0;
	func_ov128_020b949c(0);
	this->func_ov128_020e44d4();
	return this->func_ov128_020e2134();
}

void *Object343::create()
{
	return new Object343();
}

// 0x020ffda8
ObjectProfile Object343_Profile = { Object343::create, 343, 343 };

class Unk_State343;
typedef void (Unk_State343::*Unk_State343Func)();
#define STATE(offset) (*(Unk_State343Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

struct Unk_ov128_020e2724_Item {
	u8 _00[0x14];
	u8 active; // 0x14
	u8 _15;
	u8 _16; // 0x16
	u8 _17[0x3b];
	u8 _pad[0x0];
};

extern "C" void func_ov128_020e2554(u8 *self, u8 arg1)
{
	FIELD(s32, 0x3520) = 3;
	FIELD(u16, 0x352e) = 64;
	MI_CpuFill16(G2S_GetBG1ScrPtr(), 0, 0x6000);
	FIELD(u8, 0x3537) = arg1;
	((Object343 *)self)->func_ov128_020e4c74();
}

extern "C" void func_ov128_020e2724(Object343 *self)
{
	for (s32 i = 0; i < 3; i++) {
		if (self->_3120[i]._34 != 0) {
			self->_3120[i]._36 = 14;
			self->_3120[i]._32 = 136;
		}
	}
}

bool Object343::func_ov128_020e2134()
{
	u8 *self = (u8 *)this;
	for (s32 i = 0; i < 2; i++) {
		self[0x34f4 + i * 32] = 0;
		self[0x34f9 + i * 32] = 0;
		self[0x34fb + i * 32] = 0;
	}
}

class Unk_State343;
typedef void (Unk_State343::*Unk_State343Func)();
#define STATE(offset) (*(Unk_State343Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State343::*Unk_State343IndexFunc)(s32);
extern Unk_State343IndexFunc data_ov128_02106214[];

struct Unk_Item343_34e0 {
	u8 _000[0x34e0];
	struct {
		u8 _0[0x14];
		u8 active; // 0x14
		u8 state; // 0x15
		u8 _16[0xa];
	} items[2]; // 0x34e0
};

extern "C" void func_ov128_020e2068(u8 *self)
{
	for (s32 i = 0; i < 2; i++) {
		if (((Unk_Item343_34e0 *)self)->items[i].active != 0) {
			(((Unk_State343 *)self)->*data_ov128_02106214[((Unk_Item343_34e0 *)self)->items[i].state])(i);
		}
	}
}

class Unk_State343;
typedef void (Unk_State343::*Unk_State343Func)();
#define STATE(offset) (*(Unk_State343Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State343IndexFunc data_ov128_0210627c[];
extern "C" void func_ov128_020e2798(void *, s32);

struct Unk_Item343_3140 {
	u8 _000[0x3140];
	struct {
		u8 _0[0x14];
		u8 active; // 0x14
		u8 _15[0x1];
		u8 state; // 0x16
		u8 _17[0x29];
	} items[3]; // 0x3140
};

extern "C" void func_ov128_020e43e8(u8 *self)
{
	for (s32 i = 0; i < 3; i++) {
		if (((Unk_Item343_3140 *)self)->items[i].active != 0) {
			(((Unk_State343 *)self)->*data_ov128_0210627c[((Unk_Item343_3140 *)self)->items[i].state])(i);
		}
		func_ov128_020e2798(self, i);
	}
}

class Unk_State343;
typedef void (Unk_State343::*Unk_State343Func)();
#define STATE(offset) (*(Unk_State343Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State343IndexFunc data_ov128_0210623c[];

struct Unk_Item343_2540 {
	u8 _000[0x2540];
	struct {
		u8 _0[0x18];
		u8 active; // 0x18
		u8 state; // 0x19
		u8 _1a[0x26];
	} items[48]; // 0x2540
};

extern "C" void func_ov128_020e4d40(u8 *self)
{
	for (s32 i = 0; i < 48; i++) {
		if (((Unk_Item343_2540 *)self)->items[i].active != 0) {
			(((Unk_State343 *)self)->*data_ov128_0210623c[((Unk_Item343_2540 *)self)->items[i].state])(i);
		}
	}
}

extern "C" void func_ov128_020e46e8(s32 arg0, s32 x, s32 y, u32 color)
{
	for (s32 i = 0; i < 2; i++) {
		for (s32 j = 0; j < 2; j++) {
			s32 px = x - 1 + j;
			s32 py = y - 1 + i;
			u32 *tiles = (u32 *)Nitro::func_02061ee4();
			tiles[((py >> 3) * 32 + (px >> 3)) * 8 + (py & 7)] |= color << ((px & 7) * 4);
		}
	}
}

extern "C" bool data_ov010_02123270(s32, s32);
extern "C" bool func_ov127_020996ac(s32);

bool Object343::func_ov128_020e4c20(u32 index)
{
	this->_2520[index]._39 = 4;
	this->_2520[index]._0c = (-this->_2520[index]._0c) >> 2;
	this->_2520[index]._08 = 0;
	this->_2520[index]._36 = 0;
	this->_2520[index]._3d = 0;
	this->_2520[index]._04 = 0xa8000;
	return data_ov010_02123270(0x13a, this->_2520[index]._00);
}

struct Object343_View_64 {
	u8 _00[0x64];
	u32 score; // 0x64
};

extern "C" void func_ov128_020e5ad4(Object343 *self, s32 value)
{
	*(s32 *)((u8 *)self + 0x3520) = 0;
	Object343_View_64 *view = (Object343_View_64 *)self;
	if (value == 16) {
		view->score++;
		if (view->score > 9998) {
			view->score = 9998;
		}
	} else {
		view->score = 0;
		if (view->score > 9998) {
			view->score = 9998;
		}
	}
	func_ov127_020996ac(0x2f);
	self->func_ov128_020e5a18();
}

extern u8 data_ov128_020fb990[];

extern "C" void func_ov128_020e2480(Object343 *self, s32 x, s32 y)
{
	for (s32 i = 0; i < 16; i++) {
		if (self->_31e0[i]._16 == 0) {
			self->_31e0[i]._00 = x;
			self->_31e0[i]._04 = y;
			self->_31e0[i]._16 = 1;
			self->_31e0[i]._10 = 0;
			self->_31e0[i]._08 = 0;
			self->_31e0[i]._0c = 0;
			self->_31e0[i]._14 = 1;
			self->_31e0[i]._15 = 0;
			return;
		}
	}
}

extern "C" void func_ov128_020e4458(Object343 *self)
{
	s32 count = data_ov128_020fb990[self->_3528];
	for (s32 i = 0; i < count; i++) {
		self->_3120[i]._34 = 1;
		self->_3120[i]._36 = 0;
		self->_3120[i]._3b = 0;
		self->_3120[i]._32 = 32;
		self->_3120[i]._2c = 0;
		self->_3120[i]._14 = 0;
		self->_3120[i]._18 = 0;
		self->_3120[i]._3c = 0;
		self->_3120[i]._3d = 0;
	}
}

extern "C" void func_ov128_020e44fc(Object343 *self)
{
	if (self->_3534 != 0) {
		return;
	}
	self->func_ov128_020e2760(0);
	self->func_ov128_020e2760(1);
	self->func_ov128_020e2760(2);
	self->_3520 = 2;
	self->_352e = 0x40;
	MIi_CpuClear16(0, (void *)Nitro::func_02061ee4(), 0x6000);
	self->_3537 = 0;
	self->func_ov128_020e4c74();
}

extern "C" void func_ov128_020e4640(Object343 *self)
{
	if (self->_3536 != 0) {
		s32 value2 = 0x80 - (self->_2520[self->_3536 - 1]._00 >> 12);
		s32 value3 = 0x20 - (self->_2520[self->_3536 - 1]._04 >> 12);
		if (value2 >= -6) {
			if (value2 <= 6) {
				if (value3 >= -6) {
					if (value3 <= 6) {
						if (self->_2520[self->_3536 - 1]._39 == 2) {
							self->_3536 = 0;
							MIi_CpuClear16(0, (void *)(Nitro::func_02061ee4()), 0x6000);
							return;
						}
						return;
					}
					return;
				}
				return;
			}
			return;
		}
		return;
	}
}
