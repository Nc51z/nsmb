#include "Object384.hpp"
#include "../../Minigame/ov129_020b8920.hpp"

extern "C" s32 data_ov129_02115804[];
extern "C" s32 data_ov129_021201a8[];
extern "C" s32 func_ov129_020b90e4(s32, s32, s32, s32, s32);
extern "C" s32 func_ov129_020e7b64(void *);

extern Object384::StateTest1 data_ov129_02121f4c[];
extern Object384::StateFunc1 data_ov129_02121f74[];
extern Object384::StateFunc1 data_ov129_02121fac[];

extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov130_02122d50();

extern s32 data_ov129_021157d4[];
extern s32 data_ov129_021157e4[];
extern s32 data_ov129_021157f4[];
extern s32 data_ov129_02115814[];
static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

extern s32 data_ov127_020b4974[];
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" bool func_ov130_02123178(s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

extern s32 data_ov129_0211bc44[];
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);

void Object384::func_ov129_020e770c()
{
}

void Object384::func_ov129_020e8454()
{
	if (this->_eac >= 2) {
		func_ov127_02099fd0(data_ov129_0211bc44[3], 0x80, 0x10, 0);
		func_ov129_020b8c9c(0x80, 0x28, this->_10a0, 1, 0, 0x800, 0, 0);
	}
}

void Object384::func_ov129_020ea76c()
{
	if (this->_10a6 != 0) {
		this->_10a6--;
	} else {
		this->func_ov129_020e8418();
		this->_eac = 1;
		this->func_ov129_020ea0f4();
	}
}

void Object384::func_ov129_020e7710()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_354[i]._00 != 0) {
			this->_354[i]._00--;
		}
	}
}

void Object384::func_ov129_020e7738(u32 arg0, u32 arg1, u32 arg2)
{
	this->_354[arg2]._04 = arg0;
	this->_354[arg2]._08 = arg1;
	this->_354[arg2]._00 = 0x40;
}

void Object384::func_ov129_020e7754()
{
	for (s32 i = 0; i < 4; i++) {
		this->_354[i]._00 = 0;
	}
}

void Object384::func_ov129_020e7eb4(u32 arg0)
{
	this->_2fc[arg0]._12++;
	if (this->_2fc[arg0]._12 == 0x1a) {
		func_ov130_021232a8(0x148);
	}
	this->_2fc[arg0]._00 = this->_2fc[arg0]._00 + this->_2fc[arg0]._08;
	s32 value = this->_2fc[arg0]._00 >> 12;
	if (arg0 == 0) {
		this->_2fc[arg0]._08 -= 0x140;
		if (value >= 0x80 && this->_2fc[arg0]._08 > 0) {
			this->_2fc[arg0]._00 = 0x80000;
			this->_2fc[arg0]._14 = 0;
			this->_2fc[arg0]._17 = 0;
		}
	} else {
		this->_2fc[arg0]._08 += 0x140;
		if (value <= 0x80 && this->_2fc[arg0]._08 < 0) {
			this->_2fc[arg0]._00 = 0x80000;
			this->_2fc[arg0]._14 = 0;
			this->_2fc[arg0]._17 = 0;
		}
	}
}

void Object384::func_ov129_020e80fc(u32 arg0)
{
	this->_2fc[arg0]._00 = this->_2fc[arg0]._00 + this->_2fc[arg0]._08;
	s32 value = this->_2fc[arg0]._00 >> 12;
	if (arg0 == 0) {
		this->_2fc[arg0]._08 -= 0x100;
		if (value >= 0x140) {
			this->_2fc[arg0]._00 = 0x140000;
			this->_2fc[arg0]._17++;
			this->_2fc[arg0]._10 = 0x10;
			this->_2fc[arg0]._08 = -0x6000;
		}
	} else {
		this->_2fc[arg0]._08 += 0x100;
		if (value <= -0x40) {
			this->_2fc[arg0]._00 = -0x40000;
			this->_2fc[arg0]._17++;
			this->_2fc[arg0]._10 = 0x10;
			this->_2fc[arg0]._08 = 0x6000;
		}
	}
	if (arg0 == 0) {
		this->_2fc[arg0]._0c = func_ov130_02123178(this->_2fc[arg0]._0c, 1, 0x147, 0);
	}
}

void Object384::func_ov129_020e8418()
{
	for (s32 i = 0; i < 2; i++) {
		this->_2fc[i]._14 = 1;
		this->_2fc[i]._16 = 0;
		this->_2fc[i]._10 = 0;
		this->_2fc[i]._12 = 0;
		this->_2fc[i]._15 = 0;
		this->_2fc[i]._17 = 0;
	}
}

void Object384::func_ov129_020e8598()
{
	if (this->_eac != 0) {
		for (s32 i = 0; i < 0x78; i++) {
			if (this->_130d[i] == 1) {
				func_ov127_02099dc8(data_ov127_020b4974[this->_1295[i]], this->_71c[i] >> 12, this->_8fc[i] >> 12, -1, 0);
			}
		}
	}
}

void Object384::func_ov129_020e86f0()
{
	if (this->_1098 != 0) {
		func_ov127_02099e54(data_ov127_020b4974[this->_1389], this->_109a, this->_109c, 0);
	}
}

void Object384::func_ov129_020e9160(u32 arg0)
{
	s32 value = this->_71c[arg0] >> 12;
	s32 value2 = this->_8fc[arg0] >> 12;
	if (value > 0x110) {
		this->_71c[arg0] = -0x10000;
	}
	if (value < -0x10) {
		this->_71c[arg0] = 0x110000;
	}
	if (value2 > 0xd0) {
		this->_8fc[arg0] = -0x10000;
	}
	if (value2 < -0x10) {
		this->_8fc[arg0] = 0xd0000;
	}
}

void Object384::func_ov129_020e91d0(u32 arg0)
{
	this->_adc[arg0] = 0;
	this->_cbc[arg0] = 0;
}

void Object384::func_ov129_020e8bd0(u32 arg0)
{
	if (this->_11a5[arg0] == 0) {
		this->_eb0[arg0] = ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 4) >> 15) << 12;
		this->_11a5[arg0]++;
	} else {
		this->_71c[arg0] = this->_71c[arg0] + fixedMul(_FixedSinCosTbl[(((this->_eb0[arg0] >> 4) << 1) + 1)], data_ov129_02115814[this->_1295[arg0]]);
		this->_8fc[arg0] = this->_8fc[arg0] + fixedMul(_FixedSinCosTbl[(this->_eb0[arg0] >> 4) * 2], data_ov129_02115814[this->_1295[arg0]]);
		this->func_ov129_020e9160(arg0);
	}
}

void Object384::func_ov129_020e8e2c(u32 arg0)
{
	if (this->_11a5[arg0] == 0) {
		this->_11a5[arg0]++;
		if (this->_111d[arg0 & 7] != 0) {
			this->_eb0[arg0] = 0x4000;
		} else {
			this->_eb0[arg0] = 0xc000;
		}
	} else {
		this->_71c[arg0] = this->_71c[arg0] + fixedMul(_FixedSinCosTbl[(((this->_eb0[arg0] >> 4) << 1) + 1)], data_ov129_021157f4[this->_1295[arg0]]);
		this->_8fc[arg0] = this->_8fc[arg0] + fixedMul(_FixedSinCosTbl[(this->_eb0[arg0] >> 4) * 2], data_ov129_021157f4[this->_1295[arg0]]);
		this->func_ov129_020e9160(arg0);
	}
}

void Object384::func_ov129_020e8f4c(u32 arg0)
{
	if (this->_11a5[arg0] == 0) {
		this->_eb0[arg0] = this->_1090[this->_1295[arg0]];
		this->_11a5[arg0]++;
	} else {
		this->_71c[arg0] = this->_71c[arg0] + fixedMul(_FixedSinCosTbl[(((this->_eb0[arg0] >> 4) << 1) + 1)], data_ov129_021157e4[this->_1295[arg0]]);
		this->_8fc[arg0] = this->_8fc[arg0] + fixedMul(_FixedSinCosTbl[(this->_eb0[arg0] >> 4) * 2], data_ov129_021157e4[this->_1295[arg0]]);
		this->func_ov129_020e9160(arg0);
	}
}

void Object384::func_ov129_020e9060(u32 arg0)
{
	if (this->_11a5[arg0] == 0) {
		this->_eb0[arg0] = 0x6000;
		this->_11a5[arg0]++;
	} else {
		this->_71c[arg0] = this->_71c[arg0] + fixedMul(_FixedSinCosTbl[(((this->_eb0[arg0] >> 4) << 1) + 1)], data_ov129_021157d4[this->_1295[arg0]]);
		this->_8fc[arg0] = this->_8fc[arg0] + fixedMul(_FixedSinCosTbl[(this->_eb0[arg0] >> 4) * 2], data_ov129_021157d4[this->_1295[arg0]]);
		this->func_ov129_020e9160(arg0);
	}
}

void Object384::func_ov129_020e7f9c(u32 arg0)
{
	this->_2fc[arg0]._12++;
	if (this->_2fc[arg0]._12 == 0x35) {
		func_ov130_021232a8(0x148);
	}
	if (arg0 == 0 && this->_2fc[arg0]._12 <= 0x35) {
		this->_2fc[arg0]._0c = func_ov130_02123178(this->_2fc[arg0]._0c, 1, 0x147, 0);
	}
	if (this->_2fc[arg0]._10 != 0) {
		this->_2fc[arg0]._10--;
		s32 value = (s16)this->_2fc[arg0]._10;
		if ((s16)this->_2fc[arg0]._10 < 0) {
			this->_2fc[arg0]._10 = 0;
			value = 0;
		}
	} else {
		this->_2fc[arg0]._00 += this->_2fc[arg0]._08;
		s32 value = this->_2fc[arg0]._00 >> 12;
		if (arg0 == 0) {
			this->_2fc[arg0]._08 += 0x140;
			if (value <= 0x80) {
				this->_2fc[arg0]._00 = 0x80000;
				this->_2fc[arg0]._14 = 0;
				this->_2fc[arg0]._17 = 0;
				func_ov127_020996ac(0x2f);
			}
		} else {
			this->_2fc[arg0]._08 -= 0x140;
			if (value >= 0x80) {
				this->_2fc[arg0]._00 = 0x80000;
				this->_2fc[arg0]._14 = 0;
				this->_2fc[arg0]._17 = 0;
				func_ov127_020996ac(0x2f);
			}
		}
	}
}

void Object384::func_ov129_020e84c4()
{
	if (this->_10a0 != 0) {
		this->_112b++;
		if (this->_112b >= 0x3c) {
			this->_112b = 0;
			this->_10a0--;
			if ((s16)this->_10a0 <= 0) {
				this->_10a0 = 0;
			}
			if ((s16)this->_10a0 < 0xb) {
				if ((s16)this->_10a0 >= 7) {
					func_ov130_021232a8(0x49);
				} else if ((s16)this->_10a0 >= 4) {
					func_ov130_021232a8(0x48);
				} else if ((s16)this->_10a0 >= 1) {
					func_ov130_021232a8(0x47);
				}
			}
		}
	} else {
		func_ov130_02122d50();
		func_ov130_021232a8(0x4a);
		func_ov130_021232a8((this->_1389 << 3) + 0x50);
		func_ov130_021232bc(9);
		this->func_ov129_020e9290(0);
	}
}

void Object384::func_ov129_020e8618()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_1bc[i]._10 != 0) {
			if (this->_1bc[i]._12 == 0) {
				u16 value = this->_1bc[i]._0c;
				s32 value3 = value;
				if (value != 0) {
					this->_1bc[i]._0c = value - 1;
					if ((s16)this->_1bc[i]._0c < 0) {
						this->_1bc[i]._0c = 0;
					}
					s32 value2 = this->_1bc[i]._04;
					this->_1bc[i]._04 = value2 + this->_1bc[i]._08;
					this->_1bc[i]._08 += 0x100;
					value3 = value2;
				} else {
					this->_1bc[i]._0c = 0x40;
					this->_1bc[i]._12++;
				}
			} else {
				u16 value = this->_1bc[i]._0c;
				s32 value3 = value;
				if (value != 0) {
					this->_1bc[i]._0c = value - 1;
					s16 value2 = (s16)this->_1bc[i]._0c;
					if (value2 < 0) {
						this->_1bc[i]._0c = 0;
					}
					value3 = value2;
				} else {
					this->_1bc[i]._0c = 0;
					this->_1bc[i]._10 = 0;
					this->_1bc[i]._11 = 0;
				}
			}
		}
	}
}

void Object384::func_ov129_020ea7a4()
{
	if (this->_1388 != 0) {
		this->_064++;
		if ((u32)this->_064 > 0x270e) {
			this->_064 = 0x270e;
		}
	}
	func_ov127_020996ac(0x2f);
	this->func_ov129_020ea35c();
	this->func_ov129_020ea264();
	this->_eac = 0;
	this->_10a6 = 2;
	data_0208b594 |= 4;
	data_0208b590 &= ~4;
}

void Object384::func_ov129_020e7c90()
{
	if (this->_33c != 0) {
		if (this->_33d == 0) {
			this->_330 += this->_334;
			this->_334 -= 0x100;
			if (this->_33b != 0) {
				this->_33b--;
				s32 value = this->_33b;
				if ((s32)this->_33b < 0) {
					this->_33b = 0;
					value = 0;
				}
			} else {
				this->_33b = 0x40;
				this->_33d++;
			}
		} else if (this->_33d == 1) {
			if (this->_33b != 0) {
				this->_33b--;
				s32 value = this->_33b;
				if ((s32)this->_33b < 0) {
					this->_33b = 0;
					value = 0;
				}
			} else {
				this->_33f = 0;
				this->_33d++;
			}
		} else if (this->_33e != 0) {
			this->_33b++;
			if (this->_33b >= 4) {
				func_ov130_021232a8(0x14b);
				this->_33b = 0;
				this->_33e--;
				this->_10a0++;
				if (this->_10a0 >= 0x32) {
					this->_10a0 = 0x32;
					this->_112b = 0;
				}
			}
		} else {
			this->_33c = 0;
		}
	}
}

void Object384::func_ov129_020e8734(u32 arg0)
{
	this->_fa0[arg0]--;
	s32 value = (s16)this->_fa0[arg0];
	if ((s16)this->_fa0[arg0] < 0) {
		this->_fa0[arg0] = 0;
		value = 0;
	}
	if (((this->_fa0[arg0] >> 2) & 1) != 0) {
		this->_130d[arg0] = 0;
	} else {
		this->_130d[arg0] = 1;
	}
	if (this->_fa0[arg0] == 0) {
		this->_112d[arg0] = 0;
		this->_130d[arg0] = 1;
	}
}

void Unk_ov129_020e73a0::func_ov129_020e750c(Vec2_32 *arg0, u32 arg1)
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

void Unk_ov129_020e73a0::func_ov129_020e76c8(Vec2_32 *arg0, u32 arg1)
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

void Object384::func_ov129_020e7b10()
{
	if (this->_350 != 0) {
		(this->*data_ov129_02121f74[this->_351])(0);
	}
}

void Object384::func_ov129_020e8214(u32 arg0)
{
	(this->*data_ov129_02121f4c[this->_2fc[arg0]._17])(arg0);
}

void Object384::func_ov129_020e922c()
{
	for (s32 i = 0; i < 0x78; i++) {
		if (this->_121d[i] != 0) {
			(this->*data_ov129_02121fac[this->_112d[i]])(i);
		}
	}
}

void *Object384::create()
{
	return new Object384();
}

// 0x0211a2ac
ObjectProfile Object384_Profile = { Object384::create, 384, 384 };

Unk_ov129_020e717c::Unk_ov129_020e717c()
{
}

Unk_ov129_020e71b8::Unk_ov129_020e71b8()
{
}

Unk_ov129_020e71f0::Unk_ov129_020e71f0()
{
}

Unk_ov129_020e7228::Unk_ov129_020e7228()
{
}

Unk_ov129_020ead58::~Unk_ov129_020ead58()
{
}

Unk_ov129_020ead20::~Unk_ov129_020ead20()
{
}

class Unk_State384;
typedef void (Unk_State384::*Unk_State384Func)();
#define STATE(offset) (*(Unk_State384Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern volatile s32 data_ov130_0213acf4;
extern s32 data_ov130_0213acf8;
extern u8 data_ov130_0213ad34[][0x300];
extern s32 data_ov130_02139600;
extern u8 *data_ov129_0211a250[];
extern "C" void func_ov129_020e84c4(void *);
extern "C" void func_ov129_020e933c(void *);
extern "C" void func_ov129_020e9bf0(void *);
extern "C" bool func_ov129_020e83a0(void *self);

extern "C" void func_ov129_020e78a0()
{
	data_ov130_0213acf4 = data_ov130_0213acf8;
	Nitro::func_02066eac(data_ov130_0213ad34[data_ov130_0213acf4], (void *)0x4000040, 4);
}

struct Unk_ov129_020e7afc_View {
	u8 _000[0x340];
	struct {
		u8 _00[0xc];
		s32 _0c;
		u8 _10[0x4];
	} items[1]; // 0x340
};

extern "C" void func_ov129_020e7afc(u8 *self, s32 index)
{
	((Unk_ov129_020e7afc_View *)self)->items[index]._0c = 0x1000;
}

extern "C" void func_ov129_020e91e4(u8 *self, s32 index)
{
	u16 step = FIELD(u16, 0x10a2);
	self[index + 0x130d] = 1;
	self[index + 0x11a5] = 0;
	self[index + 0x112d] = data_ov129_0211a250[data_ov130_02139600][step] + 1;
}

extern "C" void func_ov129_020ea6f0(u8 *self)
{
	func_ov129_020e84c4(self);
	if (FIELD(u16, 0x10a0) != 0) {
		((Object384 *)self)->func_ov129_020e922c();
		func_ov129_020e933c(self);
		((Object384 *)self)->func_ov129_020e8618();
		((Object384 *)self)->func_ov129_020e7710();
	}
}

extern "C" void func_ov129_020ea730(u8 *self)
{
	func_ov129_020e9bf0(self);
	if (func_ov129_020e83a0(self)) {
		if (FIELD(u8, 0x1385) != 0) {
			FIELD(s32, 0xeac) = 2;
			FIELD(u8, 0x1387) = 0;
		}
	}
}

class Unk_State384;
typedef void (Unk_State384::*Unk_State384Func)();
#define STATE(offset) (*(Unk_State384Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_02043f10(Vec2_32 *, Vec2_32 *, s32, s32);
extern "C" void func_ov129_020c03d4(s32, s32);
extern "C" void func_ov129_020c0428(s32, s32);
extern "C" void func_ov129_020c029c(s32, s32);
extern "C" void func_ov129_020e78e4(void *, s32);

extern "C" void func_ov129_020e74b8(u8 *self)
{
	if (func_0204354c(&FIELD(s16, 0x10), 0, 1)) {
		func_ov129_020c03d4(FIELD(s16, 0x20), 1);
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		FIELD(s32, 0x14) = 0;
	}
	func_02043f10((Vec2_32 *)(self + 4), (Vec2_32 *)(self + 0x24), 0x800, 0x1000);
}

extern "C" void func_ov129_020e7668(u8 *self)
{
	if (func_0204354c(&FIELD(s16, 0x10), 0, 1)) {
		func_ov129_020c0428(FIELD(s16, 0x20), 1);
		func_ov129_020c029c(FIELD(s16, 0x20), 3);
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		FIELD(s32, 0x14) = 0;
	}
	func_02043f10((Vec2_32 *)(self + 4), (Vec2_32 *)(self + 0x24), 0x800, 0x1000);
}

struct Unk_ov129_020e7a98_View {
	u8 _000[0x348];
	struct {
		s32 y; // 0x00
		u8 _04[0x5];
		u8 step; // 0x09
		u8 _0a[0xa];
	} items[1]; // 0x348
};

extern "C" void func_ov129_020e7a98(Unk_ov129_020e7a98_View *self, s32 index)
{
	self->items[index].y += 0x2000;
	func_ov129_020e78e4(self, index);
	if ((self->items[index].y >> 12) >= 160) {
		self->items[index].step++;
		data_0208b594 &= ~4;
	}
}

extern "C" void func_ov129_020bf8f0(void *);
extern "C" void func_ov129_020e7dcc(void *);
extern "C" void func_ov129_020c06dc(void *);

extern "C" bool func_ov129_020ea834(u8 *self)
{
	((Object384 *)self)->func_ov129_020e770c();
	func_ov129_020bf8f0(self + 0x504);
	func_ov129_020bf8f0(self + 0x610);
	func_ov129_020e7dcc(self);
	func_ov129_020c06dc(self + 0xc0);
	((Object384 *)self)->func_ov129_020e86f0();
	((Object384 *)self)->func_ov129_020e8454();
	((Object384 *)self)->func_ov129_020e8598();
	return true;
}

class Unk_State384;
typedef void (Unk_State384::*Unk_State384Func)();
#define STATE(offset) (*(Unk_State384Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State384::*Unk_State384IndexFunc)(s32);
extern Unk_State384IndexFunc data_ov129_02121f5c[];
extern Unk_State384Func data_ov129_02121f8c[];
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020bf920(void *);

struct Unk_ov129_020e83a0_View {
	u8 _000[0x310];
	struct {
		u8 active; // 0x00
		u8 _01;
		u8 state; // 0x02
		u8 _03[0x15];
	} items[2]; // 0x310
};

extern "C" bool func_ov129_020e83a0(void *self)
{
	s32 count = 0;
	for (s32 i = 0; i < 2; i++) {
		if (((Unk_ov129_020e83a0_View *)self)->items[i].active != 0) {
			(((Unk_State384 *)self)->*data_ov129_02121f5c[((Unk_ov129_020e83a0_View *)self)->items[i].state])(i);
			count++;
		}
	}
	return count == 0;
}

extern "C" bool func_ov129_020ea888(u8 *self)
{
	(((Unk_State384 *)self)->*data_ov129_02121f8c[FIELD(s32, 0xeac)])();
	func_ov129_020c0afc(self + 0xc0);
	func_ov129_020bf920(self + 0x504);
	func_ov129_020bf920(self + 0x610);
	return true;
}

extern u8 data_027e0000[];

extern "C" void func_ov129_020e7800()
{
	*(vu32 *)((u32)&data_027e0000 + 0x3ff8) |= 2;
	s32 line = *(vu16 *)0x4000006 + 1;
	if (line >= 192) {
		func_ov129_020e78a0();
		return;
	}
	if (line > 192) {
		return;
	}
	if (*(vu16 *)0x4000004 & 2) {
		Nitro::func_02066eac(&data_ov130_0213ad34[data_ov130_0213acf4][line * 4], (void *)0x4000040, 4);
	}
}

extern "C" void func_ov129_020e73a0(Unk_ov129_020e73a0 *self)
{
	u16 value6;
	s32 value = self->_008 >> 12;
	s32 value2 = (self->_02c - 0x30000) >> 12;
	if (self->_020 != data_020887f0) {
		func_ov127_02099e54(data_ov129_0211bc44[30], value, value2, 0);
	}
	s32 value3 = self->_008;
	s32 value4 = self->_00c >> 12;
	if (value4 >= 0xf0) {
		value4 = 0xf0;
	}
	s32 value5 = value3 >> 12;
	value5 = value5 >= 0xf0 ? 0xf0 : value5;
	if (value5 <= 0x10) {
		value5 = 0x10;
	}
	func_ov129_020b90e4(self->_020, value5, value4 - 8, -1, -1);
	func_ov127_02099e54(data_ov129_0211bc44[self->_020 + 0xe], value5 - 8, value4 + 8, 0);
	switch (self->_020) {
	case 0:
		value6 = 0x14;
		break;
	case 1:
		value6 = 0x50;
		break;
	case 2:
		value6 = 0;
		break;
	case 3:
		value6 = 0x28;
		break;
	default:
		value6 = 0x3c;
		break;
	}
	func_ov127_02099e54(data_ov129_021201a8[value6 + 1], value5 + 8, value4 + 8, 0);
}

extern "C" void func_ov129_020e7550(Unk_ov129_020e73a0 *self)
{
	u16 value6;
	s32 value = self->_008 >> 12;
	s32 value2 = (self->_02c + 0x10000) >> 12;
	if (self->_020 != data_020887f0) {
		func_ov127_02099e54(data_ov129_0211bc44[30], value, value2, 0);
	}
	s32 value3 = self->_008;
	s32 value4 = self->_00c >> 12;
	if (value4 <= 8) {
		value4 = 8;
	}
	s32 value5 = value3 >> 12;
	if (value5 >= 0xf8) {
		value5 = 0xf8;
	}
	value5 = value5 <= 8 ? 8 : value5;
	func_ov129_020b90e4(self->_020, value5, value4, -1, -1);
	func_ov127_02099e54(data_ov129_0211bc44[self->_020 + 8], value5 - 8, value4 + 0x10, 0);
	switch (self->_020) {
	case 0:
		value6 = 0x14;
		break;
	case 1:
		value6 = 0x50;
		break;
	case 2:
		value6 = 0;
		break;
	case 3:
		value6 = 0x28;
		break;
	default:
		value6 = 0x3c;
		break;
	}
	func_ov127_02099e54(data_ov129_021201a8[value6 + 1], value5 + 8, value4 + 0x10, 0);
}

extern "C" void func_ov129_020e8cf0(Object384 *self, s32 arg0)
{
	s32 value = self->_11a5[arg0];
	if (value == 0) {
		s32 value2 = arg0;
		self->_11a5[arg0] = value + 1;
		s32 i = 0;
		if (arg0 >= 8) {
			do {
				value2 -= 8;
				i++;
			} while (value2 >= 8);
		}
		if (self->_111d[i + 8] != 0) {
			self->_eb0[arg0] = 0x8000;
		} else {
			self->_eb0[arg0] = 0;
		}
		return;
	}
	self->_71c[arg0] = self->_71c[arg0] + fixedMul(_FixedSinCosTbl[((self->_eb0[arg0] >> 4) << 1) + 1], data_ov129_02115804[self->_1295[arg0]]);
	self->_8fc[arg0] = self->_8fc[arg0] + fixedMul(_FixedSinCosTbl[(self->_eb0[arg0] >> 4) * 2], data_ov129_02115804[self->_1295[arg0]]);
	self->func_ov129_020e9160(arg0);
}

void Object384::func_ov129_020e9290(u32 arg0)
{
	this->_109a = this->_71c[this->_1386 - 1] >> 12;
	this->_109c = this->_8fc[this->_1386 - 1] >> 12;
	this->_1098 = 1;
	this->_eac = 3;
	this->_109e = 0x80;
	s32 value = this->_064;
	while (value >= 5) {
		value -= 5;
	}
	if (value != 4) {
		this->_109e += 8;
	}
	if (arg0 == 0) {
		this->_109e = 0x80;
	}
	this->_1388 = arg0;
	func_ov129_020e7b64(this);
	this->_351 = 1;
}
