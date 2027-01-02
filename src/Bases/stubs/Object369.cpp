#include "Object369.hpp"

extern "C" s32 data_ov129_0211bc44[];
extern "C" s32 func_ov127_02099ae0();
extern "C" s32 func_ov127_0209a2d8(s32, s32, s32, s32);
extern "C" s32 func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);

extern s32 data_ov129_02115900[];
extern "C" bool func_ov130_02123120(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov130_02123200(s32);
extern "C" bool func_ov130_021232a8(s32);

extern "C" bool func_ov129_020c0210(void *, s32);
extern "C" void func_ov129_020c022c(void *, u8, s32);
extern "C" void func_ov129_020c04c0(void *, s32, s32, s32);
extern "C" void func_ov129_020c05a0(void *, s32, s32, s32);
extern "C" void func_ov129_020c0610(void *, s32, s32, s32);
extern "C" void func_ov129_020c06dc(void *);

void Object369::func_ov129_020f1a1c()
{
	this->_1bb0 = 0;
	if ((data_020887f0 & 1) != 0) {
		this->_1bb4 = 0x800;
	} else {
		this->_1bb4 = -0x800;
	}
}

void Object369::func_ov129_020f4ca8()
{
	func_ov129_020c0610(&this->_1f78, 0x20000, 1, 0);
	func_ov129_020c0610(&this->_1f78, 0xb0000, 1, 1);
	func_ov129_020c04c0(&this->_1f78, 0x10000, 1, -1);
	func_ov129_020c05a0(&this->_1f78, 0x38000, 1, 0);
	func_ov129_020c05a0(&this->_1f78, 0xc8000, 1, 1);
	func_ov129_020c022c(&this->_1f78, 2, -1);
	func_ov129_020c0210(&this->_1f78, 2);
}

bool Object369::func_ov129_020f4d7c()
{
	func_ov129_020c06dc(&this->_1f78);
	this->func_ov129_020f1fb0();
	this->func_ov129_020f3234();
	this->func_ov129_020f3454();
	this->func_ov129_020f3f44();
	this->func_ov129_020f1e38();
	this->func_ov129_020f1294();
	this->func_ov129_020f0f04();
	this->func_ov129_020f0c48();
	this->func_ov129_020f2fe0();
	this->func_ov129_020f17e0();
	return true;
}

void Object369::func_ov129_020f0cdc()
{
	for (s32 i = 0; i < 0x28; i++) {
		if (this->_1bb8[i]._14 != 0) {
			this->_1bb8[i]._00 = this->_1bb8[i]._00 + this->_1bb8[i]._08;
			this->_1bb8[i]._04 = this->_1bb8[i]._04 + this->_1bb8[i]._0c;
			if (this->_1bb8[i]._17 == 0) {
				this->_1bb8[i]._0c += 0x300;
			} else {
				this->_1bb8[i]._0c -= 0x300;
			}
			if (this->_1bb8[i]._08 > 0) {
				this->_1bb8[i]._08 -= (this->_1bb8[i]._08 >> 8);
			} else if (this->_1bb8[i]._08 < 0) {
				this->_1bb8[i]._08 += (this->_1bb8[i]._08 >> 8);
			}
			this->_1bb8[i]._12++;
			if (this->_1bb8[i]._12 >= 2) {
				this->_1bb8[i]._12 = 0;
				this->_1bb8[i]._16++;
				if (this->_1bb8[i]._16 >= 0x14) {
					this->_1bb8[i]._15 = 0;
					this->_1bb8[i]._14 = 0;
				}
			}
		}
	}
}

void Object369::func_ov129_020f0db8()
{
	for (s32 i = 0; i < 0x28; i++) {
		this->_1bb8[i]._14 = 0;
		this->_1bb8[i]._15 = 0;
	}
}

void Object369::func_ov129_020f10a8()
{
	for (s32 i = 0; i < 0x40; i++) {
		this->_16b0[i]._10 = 0;
		this->_16b0[i]._11 = 0;
	}
}

void Object369::func_ov129_020f13c8()
{
	for (s32 i = 0; i < 0x40; i++) {
		this->_11b0[i]._10 = 0;
		this->_11b0[i]._12 = 0;
		this->_11b0[i]._11 = 0;
	}
}

void Object369::func_ov129_020f13f4(u32 arg0)
{
	if (this->_10e8[arg0]._10 != 0) {
		if (this->_10e8[arg0]._10 == 1) {
			if (this->_10e8[arg0]._08 != 0x1800) {
				this->_10e8[arg0]._08 += 0xe0;
				if (this->_10e8[arg0]._08 >= 0x1800) {
					this->_10e8[arg0]._08 = 0x1800;
					this->_10e8[arg0]._10 = 3;
				}
			}
		} else if (this->_10e8[arg0]._10 == 2 && this->_10e8[arg0]._08 != 0x1000) {
			this->_10e8[arg0]._08 -= 0xe0;
			if (this->_10e8[arg0]._08 <= 0x1000) {
				this->_10e8[arg0]._08 = 0x1000;
				this->_10e8[arg0]._10 = 3;
			}
		}
	}
}

void Object369::func_ov129_020f19b4()
{
	for (s32 i = 0; i < 0xa; i++) {
		this->_10e8[i]._0c = 0;
		this->_10e8[i]._0f = 0;
	}
}

void Object369::func_ov129_020f1c20(u32 arg0)
{
	this->_1008[arg0]._00 = this->_e50[this->_1008[arg0]._1b]._00;
	this->_1008[arg0]._04 = this->_e50[this->_1008[arg0]._1b]._04;
}

void Object369::func_ov129_020f1c68(u32 arg0)
{
	this->_1008[arg0]._00 = this->_e50[this->_1008[arg0]._1b]._00;
	this->_1008[arg0]._04 = this->_e50[this->_1008[arg0]._1b]._04;
	this->_1008[arg0]._19 = 1;
	this->_1008[arg0]._1a = 1;
}

void Object369::func_ov129_020f1cbc(u32 arg0, u32 arg1)
{
	if (arg1 != 0xff && this->_1008[arg1]._18 != 0 && arg0 == this->_1008[arg1]._1b && this->_1008[arg1]._1a == 1) {
		this->_1008[arg1]._1a = 2;
		this->_1008[arg1]._1b = 0xff;
		this->_1008[arg1]._14 = 0;
		this->_1008[arg1]._0c = this->_1008[arg1]._00;
		this->_1008[arg1]._10 = this->_1008[arg1]._04;
		if ((this->_1008[arg1]._04 >> 12) < -0x10) {
			this->_1008[arg1]._08 = -0x100;
			if ((data_020887f0 & 1) != 0) {
				func_ov130_021232a8(0xe5);
			} else {
				func_ov130_021232a8(0xe6);
			}
		} else {
			this->_1008[arg1]._08 = 0x100;
			if ((data_020887f0 & 1) != 0) {
				func_ov130_021232a8(0xe6);
			} else {
				func_ov130_021232a8(0xe5);
			}
		}
	}
}

void Object369::func_ov129_020f1f84()
{
	for (s32 i = 0; i < 8; i++) {
		this->_1008[i]._18 = 0;
		this->_1008[i]._19 = 0;
		this->_1008[i]._1a = 0;
	}
}

void Object369::func_ov129_020f20fc()
{
	this->_208b = 1;
	this->_208a = 1;
}

void Object369::func_ov129_020f2110()
{
	this->_2088 = 0x28;
	this->_2089 = 0;
	this->_208a = 0;
	this->_208b = 0;
}

void Object369::func_ov129_020f2130(u32 arg0)
{
	this->func_ov129_020f1dec(arg0, this->_e50[arg0]._28);
	this->_e50[arg0]._22 = 0;
	this->_e50[arg0]._23 = 0;
	this->_10e8[this->_e50[arg0]._29]._0c = 0;
	this->_10e8[this->_e50[arg0]._29]._0f = 0;
}

void Object369::func_ov129_020f225c(u32 arg0)
{
	s32 value = (u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 1) >> 15;
	this->_e50[arg0]._26 = value;
	if (value != 0) {
		this->_e50[arg0]._00 = -0x10000;
		this->_e50[arg0]._08 = 0x1000;
		if (this->_e50[arg0]._28 != 0xff) {
			func_ov130_021232a8(0xdc);
		}
	} else {
		this->_e50[arg0]._00 = 0x110000;
		this->_e50[arg0]._08 = -0x1000;
		if (this->_e50[arg0]._28 != 0xff) {
			func_ov130_021232a8(0xdd);
		}
	}
	this->_e50[arg0]._23 = 1;
	this->_e50[arg0]._25 = 1;
	this->_e50[arg0]._1e = ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 4) >> 15) << 12;
	if (this->_2088 >= 0x1e) {
		this->_e50[arg0]._20 = 0x80;
	} else {
		this->_e50[arg0]._20 = 0xc0;
	}
	this->_e50[arg0]._10 = 0x90000;
	bool value2 = this->func_ov129_020f193c(arg0);
	if (value2 != 0xff) {
		this->_e50[arg0]._29 = value2;
	}
}

s32 Object369::func_ov129_020f288c(u32 arg0)
{
	if (this->_e50[arg0]._28 != 0xff) {
		this->_e50[arg0]._18 = func_ov130_02123120(this->_e50[arg0]._18, 1, 0xde, 4, 0, 0, func_ov130_02123200(this->_e50[arg0]._00), 0);
	}
	this->_e50[arg0]._00 = this->_e50[arg0]._00 + this->_e50[arg0]._08;
	if ((this->_e50[arg0]._00 >> 12) < 0x110 && (this->_e50[arg0]._00 >> 12) > -0x10) {
		return -0x10;
	}
	this->_e50[arg0]._22 = 0;
	this->_e50[arg0]._23 = 0;
	this->_10e8[this->_e50[arg0]._29]._0c = 0;
	this->_10e8[this->_e50[arg0]._29]._0f = 0;
	this->func_ov129_020f1dec(arg0, this->_e50[arg0]._28);
}

void Object369::func_ov129_020f2c50(u32 arg0)
{
	s32 value = (u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 1) >> 15;
	this->_e50[arg0]._26 = value;
	if (value != 0) {
		this->_e50[arg0]._23 = 1;
		this->_e50[arg0]._00 = -0x10000;
		this->_e50[arg0]._08 = 0x400;
	} else {
		this->_e50[arg0]._23 = 1;
		this->_e50[arg0]._00 = 0x110000;
		this->_e50[arg0]._08 = -0x400;
	}
	this->_e50[arg0]._04 = data_ov129_02115900[((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 3) >> 15)] << 12;
	this->_e50[arg0]._27 = ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) * 3) >> 15) + 2;
	this->_e50[arg0]._25 = 1;
	bool value2 = this->func_ov129_020f193c(arg0);
	if (value2 != 0xff) {
		this->_e50[arg0]._29 = value2;
	}
}

void Object369::func_ov129_020f3208()
{
	for (s32 i = 0; i < 0xa; i++) {
		this->_e50[i]._22 = 0;
		this->_e50[i]._24 = 0;
		this->_e50[i]._25 = 0;
		this->_e50[i]._23 = 0;
	}
}

void Object369::func_ov129_020f3924(u32 arg0)
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_2086[i] != 0 && (arg0 + 1) == this->_2086[i]) {
			this->func_ov129_020f3978(arg0);
		}
	}
}

void Object369::func_ov129_020f3f1c()
{
	for (s32 i = 0; i < 0x30; i++) {
		this->_188[i]._38 = 0;
		this->_188[i]._3a = 0;
		this->_188[i]._3d = 0;
	}
}

void Object369::func_ov129_020f46a4(u32 arg0)
{
	this->_188[arg0]._38 = 0;
	this->_188[arg0]._3a = 0;
	this->_188[arg0]._3d = 0;
}

void Object369::func_ov129_020f4bc0()
{
	this->_2074 = 0;
	for (s32 i = 0; i < 0xa; i++) {
		this->_0c0[i]._00 = 0;
		this->_0c0[i]._04 = 0;
		this->_0c0[i]._0c = 0;
		this->_0c0[i]._0e = 0;
	}
	for (s32 i = 0; i < 0x30; i++) {
		this->_188[i]._00 = 0;
		this->_188[i]._04 = 0;
		this->_188[i]._18 = 0;
		this->_188[i]._1c = 0;
		this->_188[i]._20 = 0;
		this->_188[i]._24 = 0;
		this->_188[i]._34 = 0;
		this->_188[i]._36 = 0;
		this->_188[i]._38 = 0;
		this->_188[i]._39 = 0;
		this->_188[i]._3a = 0;
	}
	for (s32 i = 0; i < 0xa; i++) {
		this->_d88[i]._0c = 0;
		this->_d88[i]._0e = 0;
	}
	this->func_ov129_020f3208();
	this->func_ov129_020f1f84();
	this->func_ov129_020f19b4();
	this->func_ov129_020f13c8();
	this->func_ov129_020f10a8();
	this->func_ov129_020f0db8();
	this->_207c = 0;
	this->_2084 = 0;
	this->_2082 = 0;
}

extern Object369::Func data_ov129_021221fc[];
extern Object369::Func data_ov129_0212224c[];
extern Object369::Func data_ov129_0212226c[];
extern u8 data_020887f0;

void Object369::func_ov129_020f1700(u32 arg0)
{
	this->func_ov129_020f13f4(arg0);
	u32 index = this->_10e8[arg0]._0e;
	this->_10e8[arg0]._00 = this->_e50[index]._00;
	if (data_020887f0 != 0) {
		this->_10e8[arg0]._04 = this->_e50[index]._04 - 0x18000;
	} else {
		this->_10e8[arg0]._04 = this->_e50[index]._04 + 0x18000;
	}
	this->func_ov129_020f14a4(arg0);
}

void Object369::func_ov129_020f1770(u32 arg0)
{
	this->func_ov129_020f13f4(arg0);
	u32 index = this->_10e8[arg0]._0e;
	this->_10e8[arg0]._00 = this->_e50[index]._00;
	if (data_020887f0 != 0) {
		this->_10e8[arg0]._04 = this->_e50[index]._04 - 0x18000;
	} else {
		this->_10e8[arg0]._04 = this->_e50[index]._04 + 0x18000;
	}
	this->func_ov129_020f14a4(arg0);
}

void Object369::func_ov129_020f19dc()
{
	this->_1bb0 += this->_1bb4;
	s32 x = this->_1bb0 >> 12;
	G2_SetBG0Offset(x, 0);
	G2S_SetBG0Offset(x, 0);
}

void Object369::func_ov129_020f1dec(u32 arg0, u32 index)
{
	if (index == 0xff) {
		return;
	}
	if (this->_1008[index]._18 != 0) {
		if (arg0 == this->_1008[index]._1b) {
			this->_1008[index]._18 = 0;
			this->_1008[index]._19 = 0;
		}
	}
}

void Object369::func_ov129_020f1eb8()
{
	for (s32 i = 0; i < 8; i++) {
		if (this->_1008[i]._18 != 0) {
			(this->*data_ov129_021221fc[this->_1008[i]._1a])(i);
		}
	}
}

u8 Object369::func_ov129_020f1f28(u8 type)
{
	for (s32 i = 0; i < 8; i++) {
		if (this->_1008[i]._18 == 0) {
			this->_1008[i]._18 = 1;
			this->_1008[i]._19 = 0;
			this->_1008[i]._1a = 0;
			this->_1008[i]._1b = type;
			return i;
		}
	}
	return 0xff;
}

void Object369::func_ov129_020f2994(u32 index)
{
	if (this->_e50[index]._1c != 0) {
		this->_e50[index]._1c--;
		if ((s16)this->_e50[index]._1c < 0) {
			this->_e50[index]._1c = 0;
		}
	} else {
		this->_e50[index]._25 = 1;
		this->_e50[index]._27--;
	}
}

void Object369::func_ov129_020f2d38(u32 index)
{
	(this->*data_ov129_0212224c[this->_e50[index]._25])(index);
}

void Object369::func_ov129_020f2d80(u32 index)
{
	s32 value = (((Wifi::random() >> 16) & 0x7fff) * 3 >> 15) + 1;
	if (this->_e50[index]._28 != 0xff && value == 1) {
		value = (((Wifi::random() >> 16) & 0x7fff) * 2 >> 15) + 2;
	}
	this->_e50[index]._24 = value;
}

void Object369::func_ov129_020f336c(s32 x, s32 y, u8 arg2, s32 arg3)
{
	for (s32 i = 0; i < 10; i++) {
		if (this->_d88[i]._0c == 0) {
			this->_d88[i]._00 = x;
			this->_d88[i]._04 = y;
			this->_d88[i]._0c = 1;
			this->_d88[i]._0e = 1;
			this->_d88[i]._08 = 0;
			this->_d88[i]._0d = 0;
			this->_d88[i]._0f = arg2;
			this->_d88[i]._0a = arg3;
			return;
		}
	}
}

void Object369::func_ov129_020f3fd8()
{
	for (s32 i = 0; i < 48; i++) {
		if (this->_188[i]._38 != 0) {
			(this->*data_ov129_0212226c[this->_188[i]._39])(i);
		}
	}
}

void Object369::func_ov129_020f4d54()
{
	this->_2074 = 0;
	*(u32 *)((u8 *)this + 0x64) = 0;
	if (*(u32 *)((u8 *)this + 0x64) > 0x270e) {
		*(u32 *)((u8 *)this + 0x64) = 0x270e;
	}
}

void *Object369::create()
{
	return new Object369();
}

// 0x0211a948
ObjectProfile Object369_Profile = { Object369::create, 369, 369 };

Unk_ov129_020f0ab8::Unk_ov129_020f0ab8() : _04(0), _08(0)
{
}

class Unk_State369;
typedef void (Unk_State369::*Unk_State369Func)();
#define STATE(offset) (*(Unk_State369Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State369::*Unk_State369IndexFunc)(s32);
extern Unk_State369IndexFunc data_ov129_0212222c[];
extern "C" void func_ov129_020f2df0(void *, s32);

struct Unk_Item369_e72 {
	u8 _000[0xe72];
	struct {
		u8 active; // 0x0
		u8 _1[0x1];
		u8 state; // 0x2
		u8 _3[0x29];
	} items[10]; // 0xe72
};

extern "C" void func_ov129_020f3064(u8 *self)
{
	for (s32 i = 0; i < 10; i++) {
		if (((Unk_Item369_e72 *)self)->items[i].active != 0) {
			(((Unk_State369 *)self)->*data_ov129_0212222c[((Unk_Item369_e72 *)self)->items[i].state])(i);
		}
		func_ov129_020f2df0(self, i);
	}
}

class Unk_State369;
typedef void (Unk_State369::*Unk_State369Func)();
#define STATE(offset) (*(Unk_State369Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State369::*Unk_State369VoidFunc)();
extern Unk_State369IndexFunc data_ov129_021221d4[];

struct Unk_ov129_020f18c0_View {
	u8 _000[0x10f4];
	struct {
		u8 active; // 0x00
		u8 state; // 0x01
		u8 _2;
		u8 drawn; // 0x03
		u8 _4[0x10];
	} items[10]; // 0x10f4
};

extern "C" void func_ov129_020f18c0(u8 *self)
{
	Unk_ov129_020f18c0_View *view = (Unk_ov129_020f18c0_View *)self;
	for (s32 i = 0; i < 10; i++) {
		if (view->items[i].active != 0) {
			(((Unk_State369 *)self)->*data_ov129_021221d4[view->items[i].state])(i);
			if (view->items[i].drawn == 0) {
				view->items[i].drawn = 1;
			}
		}
	}
}

struct Object369_Effect {
	s32 timer; // 0x00
	u8 active; // 0x04
	u8 _05; // 0x05
	u8 type; // 0x06
	u8 _07; // 0x07
	u8 _08; // 0x08
	u8 _09[0xb];
};

struct Object369_View_10f0 {
	u8 _0000[0x10f0];
	Object369_Effect effects[10]; // 0x10f0
};

struct Object369_Ball {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x11];
	u8 active; // 0x19
	u8 _1a[0x2];
};

struct Object369_View_1008 {
	u8 _0000[0x1008];
	Object369_Ball balls[8]; // 0x1008
};

struct Object369_Coin {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x5];
	u8 frame; // 0x0d
	u8 active; // 0x0e
	u8 _0f[0x5];
};

struct Object369_View_d88 {
	u8 _000[0xd88];
	Object369_Coin coins[10]; // 0xd88
};

extern u8 data_020887f0;
extern s32 data_ov129_02120904;
extern s32 data_ov127_020b3160[];
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" void MIi_CpuClear16(u32, void *, u32);
extern "C" void func_ov129_020c0160(void *, s32);
extern "C" void func_ov130_02122d50();

u8 Object369::func_ov129_020f193c(u32 type)
{
	Object369_View_10f0 *self = (Object369_View_10f0 *)this;
	u8 result = 255;
	for (s32 i = 0; i < 10; i++) {
		if (self->effects[i].active == 0) {
			self->effects[i].active = 1;
			self->effects[i].type = type;
			self->effects[i].timer = 0x1800;
			self->effects[i]._05 = 0;
			self->effects[i]._08 = 0;
			self->effects[i]._07 = 0;
			result = i;
			break;
		}
	}
	return result;
}

void Object369::func_ov129_020f1e38()
{
	Object369_View_1008 *self = (Object369_View_1008 *)this;
	for (s32 i = 0; i < 8; i++) {
		if (self->balls[i].active != 0) {
			s32 x = self->balls[i].x >> 12;
			s32 y = self->balls[i].y >> 12;
			if (data_020887f0 != 0) {
				y = -(y + 32);
				x = 256 - x;
			}
			func_ov127_0209a024(data_ov129_02120904, x, y, -1, -1);
		}
	}
}

void Object369::func_ov129_020f3234()
{
	Object369_View_d88 *self = (Object369_View_d88 *)this;
	for (s32 i = 0; i < 10; i++) {
		if (self->coins[i].active != 0) {
			s32 x = self->coins[i].x >> 12;
			s32 y = self->coins[i].y >> 12;
			u8 frame = self->coins[i].frame;
			if (data_020887f0 != 0) {
				y = -(y + 32);
				x = 256 - x;
			}
			func_ov127_0209a024(data_ov127_020b3160[frame], x, y, -1, -1);
		}
	}
}

extern "C" void func_ov129_020f33d4(Object369 *self)
{
	u8 *base = (u8 *)self;
	if (base[0x2088] != 0) {
		return;
	}
	if (*(s32 *)(base + 0x2074) != 1) {
		return;
	}
	*(s32 *)(base + 0x2074) = 2;
	*(u16 *)(base + 0x207c) = 64;
	MIi_CpuClear16(0, (void *)Nitro::func_02061f2c(), 0x6000);
	MIi_CpuClear16(0, (void *)Nitro::func_02061ee4(), 0x6000);
	self->func_ov129_020f3f1c();
	func_ov129_020c0160(base + 0x1f78, 0xc0000);
	func_ov130_02122d50();
}

void Object369::func_ov129_020f1fb0()
{
	if (this->_208a != 0) {
		s32 value = ((this->_1f78._04.y >> 12) - 0xb8) - func_ov127_02099ae0();
		func_ov127_0209a2d8(data_ov129_0211bc44[3], 0x80, value, 0);
		func_ov129_020b8ef4(0x80, value + 0x10, this->_2088, -1, 0, 0, 0);
		return;
	}
}

extern "C" void func_ov129_020f2034(Object369 *self)
{
	if (self->_208b != 0) {
		self->_2089++;
		if ((u32)self->_2089 >= 0x3c) {
			self->_2089 = 0;
			self->_2088--;
			if ((s32)self->_2088 <= 0) {
				self->_2088 = 0;
				self->_208b = 0;
			}
			s32 value = self->_2088;
			if (value < 0xb) {
				if (value >= 7) {
					func_ov130_021232a8(0x45);
					return;
				}
				if (value >= 4) {
					func_ov130_021232a8(0x44);
					return;
				}
				if (value >= 1) {
					func_ov130_021232a8(0x43);
					return;
				}
				func_ov130_021232a8(0x46);
				return;
			}
			return;
		}
		return;
	}
}
