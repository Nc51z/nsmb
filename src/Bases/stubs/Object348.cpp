#include "Object348.hpp"

extern u8 data_0208b5e8[];
extern s32 *data_ov128_02104384;
extern "C" bool func_020442b0(void *);

extern Object348::StateFunc1 data_ov128_02105c5c[];
extern Object348::StateFunc1 data_ov128_02105c74[];
extern Object348::StateFunc1 data_ov128_02105c94[];
extern Object348::StateFunc data_ov128_02105cbc[];

extern s32 data_ov127_020b3fa4[];
extern u16 data_ov128_020fb66c[];
extern "C" void func_ov127_0209a2d8(s32, s32, s32, s32);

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

void Object348::func_ov128_020ce980()
{
	this->_313c = 0;
	this->_313d = 0;
}

void Object348::func_ov128_020ce9bc()
{
	if (this->_315f == 0) {
		if (this->_3121 == 2) {
			this->_311c = 0x3c;
		} else {
			this->_311c = 0x3c;
			this->_3121 = 2;
			this->_3124 = 0;
			this->_311e = 0;
		}
	}
}

void Object348::func_ov128_020cee68()
{
	this->_3120 = 0;
	this->_3122 = 1;
}

void Object348::func_ov128_020ceff4()
{
	for (s32 i = 0; i < 0x20; i++) {
		if (this->_2c94[i]._15 != 0) {
			func_ov127_0209a2d8(data_ov127_020b3fa4[this->_2c94[i]._16], this->_2c94[i]._00 >> 12, this->_2c94[i]._04 >> 12, 0);
		}
	}
}

void Object348::func_ov128_020cf384()
{
	if (this->_2c93 != 0 && this->_2c88 != this->_2c8a) {
		this->_2c8c++;
		if (this->_2c8c >= 8) {
			this->_2c8c = 0;
			this->_2c8a++;
		}
	}
}

void Object348::func_ov128_020cf4f0(u32 arg0)
{
	this->_2980[arg0]._15 = 0;
}

void Object348::func_ov128_020cf504(u32 arg0)
{
	this->_2980[arg0]._04 = this->_2980[arg0]._04 + this->_2980[arg0]._0c;
	this->_2980[arg0]._0c += 0x400;
	if (this->_2980[arg0]._04 >= this->_2980[arg0]._08) {
		this->_2980[arg0]._04 = this->_2980[arg0]._08;
		this->_2980[arg0]._1a++;
		this->func_ov128_020ce9bc();
		if (this->_2980[arg0]._17 == this->_2980[arg0]._1a) {
			this->_2980[arg0]._14 = 2;
			this->_2980[arg0]._16 = 0;
			this->func_ov128_020ce398(arg0);
			this->func_ov128_020cefb4(arg0);
		} else {
			this->_2980[arg0]._0c = -0x3000;
			this->func_ov128_020cfa2c(arg0);
		}
	}
}

void Object348::func_ov128_020d0210(u32 arg0)
{
	if ((this->_2520[arg0]._00 >> 12) < 8) {
		this->_2520[arg0]._00 = 0x8000;
		this->_2520[arg0]._08 = -this->_2520[arg0]._08;
	} else if ((this->_2520[arg0]._00 >> 12) > 0xf8) {
		this->_2520[arg0]._00 = 0xf8000;
		this->_2520[arg0]._08 = -this->_2520[arg0]._08;
	}
}

void Object348::func_ov128_020d0338(u32 arg0)
{
	this->_2520[arg0]._12++;
	if (this->_2520[arg0]._12 >= data_ov128_020fb66c[this->_2520[arg0]._18]) {
		this->_2520[arg0]._18++;
		if (this->_2520[arg0]._18 >= 6) {
			this->_2520[arg0]._18 = 0;
		}
		this->_2520[arg0]._12 = 0;
	}
}

void Object348::func_ov128_020d0478()
{
	for (s32 i = 0; i < 0x28; i++) {
		this->_2520[i]._00 = 0;
		this->_2520[i]._04 = 0;
		this->_2520[i]._08 = 0;
		this->_2520[i]._0c = 0;
		this->_2520[i]._10 = 0;
		this->_2520[i]._12 = 0;
		this->_2520[i]._14 = 0;
		this->_2520[i]._15 = 0;
		this->_2520[i]._16 = 0;
		this->_2520[i]._17 = 0;
		this->_2520[i]._18 = 0;
		this->_2520[i]._19 = 0;
		this->_2520[i]._1a = 0;
		this->_2520[i]._1b = 0;
	}
	for (s32 i = 0; i < 0x18; i++) {
		this->_2980[i]._00 = 0;
		this->_2980[i]._04 = 0;
		this->_2980[i]._14 = 0;
		this->_2980[i]._15 = 0;
		this->_2980[i]._16 = 0;
		this->_2980[i]._17 = 0;
		this->_2980[i]._18 = 0;
		this->_2980[i]._19 = 0;
	}
	this->_2c80 = 0;
	this->_2c84 = 0;
	this->_2c88 = 0;
	this->_2c8a = 0;
	this->_2c8c = 0;
	this->_2c93 = 0;
	for (s32 i = 0; i < 0x20; i++) {
		this->_2c94[i]._14 = 0;
		this->_2c94[i]._15 = 0;
	}
	for (s32 i = 0; i < 0x18; i++) {
		this->_2f94[i]._0c = 0;
		this->_2f94[i]._0d = 0;
	}
	this->_3144 = 0;
	this->_3148 = 0;
	this->_315c = 0;
	this->_315e = 0;
	this->_314c = 0;
	this->_315f = 0;
	this->func_ov128_020cee68();
	this->func_ov128_020ce980();
	this->_3160 = 0;
	this->_3156 = 0;
	this->_3158 = 0x10;
	this->_315a = 0;
}

void Object348::func_ov128_020cefb4(u32 arg0)
{
	this->_2f94[arg0]._00 = this->_2980[arg0]._00;
	this->_2f94[arg0]._04 = this->_2980[arg0]._04;
	this->_2f94[arg0]._0a = this->_2980[arg0]._17;
	this->_2f94[arg0]._0c = 1;
	this->_2f94[arg0]._08 = 0x18;
}

void Object348::func_ov128_020d01b8(u32 arg0)
{
	if (this->_2520[arg0]._10 != 0) {
		this->_2520[arg0]._10--;
		s32 value = (s16)this->_2520[arg0]._10;
		if ((s16)this->_2520[arg0]._10 < 0) {
			this->_2520[arg0]._10 = 0;
			value = 0;
		}
	} else {
		this->_2520[arg0]._15 = 1;
		this->_2520[arg0]._19 = 1;
	}
}

void Object348::func_ov128_020ce8ec()
{
	if (this->_313c != 0) {
		(this->*data_ov128_02105c74[this->_313f])(0);
	}
}

void Object348::func_ov128_020cedcc()
{
	if (this->_3120 != 0) {
		(this->*data_ov128_02105c94[this->_3121])(0);
	}
}

void Object348::func_ov128_020cf848()
{
	for (s32 i = 0; i < 0x18; i++) {
		(this->*data_ov128_02105c5c[this->_2980[i]._14])(i);
	}
}

bool Object348::func_ov128_020d0b7c(u32, u32)
{
	(this->*data_ov128_02105cbc[this->_3144])();
	this->func_ov128_020cedcc();
	this->func_ov128_020ce8ec();
	this->func_ov128_020cef58();
	this->func_ov128_020cf384();
	this->func_ov128_020ce324();
	return true;
}

void Object348::func_ov128_020d03b4()
{
	s32 value = 0;
	for (s32 i = 0; i < 0x28; i++) {
		this->_2520[i]._00 = ((((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 3) >> 15) << 5) + 0x10) << 12;
		this->_2520[i]._04 = -0xf0000;
		this->_2520[i]._17 = 1;
		this->_2520[i]._16 = 1;
		this->_2520[i]._10 = ((i & 0xf) << 3) + (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 4) >> 15) << 4);
		this->_2520[i]._14 = value + 3;
		value = (u8)(value + 1) >= 3 ? 0 : (u8)(value + 1);
	}
}

void Object348::func_ov128_020d06d4()
{
	if (this->_3148 != 0) {
		this->_3148--;
		if (this->_3148 < 0) {
			this->_3148 = 0;
		}
	} else {
		if ((data_ov128_02104384 != 0 ? data_ov128_02104384[39] : 0) != 0) {
			this->_315f = 0;
			this->func_ov128_020ce9bc();
		}
		this->_3148 = 0xc0;
		this->_3144 = 5;
		for (s32 i = 0; i < 0x18; i++) {
			s32 value = 0;
			if (this->_2980[i]._15 != 0) {
				this->_2980[i]._1b = 9;
				value = this->func_ov128_020ce444(i);
			}
		}
	}
}

void *Object348::create()
{
	return new Object348();
}

// 0x020ff0e0
ObjectProfile Object348_Profile = { Object348::create, 348, 348 };

Unk_ov128_020ce2b4::Unk_ov128_020ce2b4()
{
}

Unk_ov128_020ce280::Unk_ov128_020ce280()
{
}

class Unk_State348;
typedef void (Unk_State348::*Unk_State348Func)();
#define STATE(offset) (*(Unk_State348Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern MGSprite *data_ov127_020b44c8[];
extern "C" void func_ov128_020d0284(void *);

extern "C" void func_ov128_020ceb3c(u8 *self, s32 index)
{
	self += index * 20;
	FIELD(u8, 0x3123) = 0;
}

extern "C" void func_ov128_020d0a74(u8 *self)
{
	if (self[0xb3] == 0) {
		FIELD(u8, 0xb2) = 1;
		FIELD(u8, 0xb3) = 1;
		FIELD(u16, 0xb0) = 0;
	}
	func_ov128_020d0284(self);
	((Object348 *)self)->func_ov128_020cf848();
}

void Object348::func_ov128_020cea08()
{
	u8 *self = (u8 *)this;
	if (FIELD(u8, 0x3122) == 0) {
		return;
	}
	func_ov127_02099ea8((s32)data_ov127_020b44c8[FIELD(u8, 0x3123)], FIELD(s32, 0x3114) >> 12, FIELD(s32, 0x3118) >> 12, -1, -1);
}

struct Object348_Slot28 {
	u16 timer; // 0x00
	u8 _02[0x1a];
};

struct Object348_Slot20 {
	u16 timer; // 0x00
	u16 frame; // 0x02
	u8 _04;
	u8 active; // 0x05
	u8 _06[0xe];
};

struct Object348_View {
	u8 _0000[0x3134];
	s32 _3134; // 0x3134
	u8 _3138[0x2];
	Object348_Slot28 slots[1]; // 0x313a
};

struct Object348_View_311c {
	u8 _0000[0x311c];
	Object348_Slot20 slots[1]; // 0x311c
};

struct Object348_Shake {
	u8 _0000[0x3156];
	u16 timer; // 0x3156
};

extern "C" void func_02023b80(s32, s32);
extern "C" bool func_ov130_021232a8(s32);

void Object348::func_ov128_020ce324()
{
	Object348_Shake *self = (Object348_Shake *)this;
	if (self->timer == 0) {
		return;
	}
	self->timer--;
	s32 timer = self->timer;
	s32 offset;
	if (timer == 0) {
		offset = 0;
	} else {
		s32 shift;
		if (timer >= 48) {
			offset = 2;
			shift = 3;
		} else if (timer >= 32) {
			offset = 1;
			shift = 3;
		} else {
			offset = 1;
			shift = 2;
		}
		if (((timer >> shift) & 1) == 0) {
			offset = -offset;
		}
	}
	func_02023b80(0, offset);
}

extern "C" void func_ov128_020ce7b8(Object348 *self, s32 index)
{
	Object348_View *view = (Object348_View *)self;
	if (view->slots[index].timer != 0) {
		view->slots[index].timer--;
		return;
	}
	u8 *base = (u8 *)self + index * 28;
	base[0x313f] = 3;
	*(s32 *)(base + 0x3134) = 0;
	base[0x3140] = 1;
	base[0x3141] = 0;
	self->func_ov128_020d03b4();
}

extern "C" void func_ov128_020ced54(Object348_View_311c *self, s32 index)
{
	if (self->slots[index].timer != 0) {
		self->slots[index].timer--;
		if (self->slots[index].timer == 24) {
			func_ov130_021232a8(0x76);
		}
		return;
	}
	self->slots[index].active = 1;
	self->slots[index].frame = 0;
}

void Object348::func_ov128_020ceecc()
{
	if (*(s32 *)((u8 *)this + 0x3144) == 5 && *(s32 *)((u8 *)this + 0x3148) == 0) {
		return;
	}
	for (s32 i = 0; i < 24; i++) {
		if (this->_2f94[i]._0d != 0) {
			func_ov128_020b8ecc(this->_2f94[i]._00 >> 12, this->_2f94[i]._04 >> 12, this->_2f94[i]._0a, 0, -1, 0, 0);
		}
	}
}

struct Unk_ov128_020cef58_View {
	u8 _0000[0x2f94];
	Object348_2f94 slots[24]; // 0x2f94
};

void Object348::func_ov128_020cef58()
{
	Unk_ov128_020cef58_View *view = (Unk_ov128_020cef58_View *)this;
	for (s32 i = 0; i < 24; i++) {
		if (view->slots[i]._0c != 0) {
			if (view->slots[i]._08 != 0) {
				view->slots[i]._08--;
				if ((s16)view->slots[i]._08 <= 0) {
					view->slots[i]._0d = 1;
				}
			}
		}
	}
}
