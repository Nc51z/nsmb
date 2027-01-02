#include "Object370.hpp"

extern "C" s32 data_ov129_02120370[];
extern "C" s32 data_ov129_02120680[];
extern "C" s32 func_ov130_02122d50();

extern u8 *data_02088854;

extern Object370::StateFunc1 data_ov129_0212228c[];
extern Object370::StateFunc1 data_ov129_021222a4[];
extern Object370::StateFunc1 data_ov129_021222bc[];
extern Object370::StateFunc1 data_ov129_021222d4[];
extern Object370::StateFunc1 data_ov129_021222fc[];
extern Object370::StateTest1 data_ov129_02122334[];
extern "C" bool func_ov129_020b9200(s32);
extern "C" bool func_ov130_02123120(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov130_02123200(s32);

extern "C" bool func_ov129_020c0370(s32);
extern "C" void func_ov129_020c0428(s32, s32);
extern "C" void func_ov130_021232a8(s32);

extern s32 data_ov127_020b3bf0[];
extern s32 data_ov127_020b3c44[];
extern s32 data_ov129_02115964[];
extern s32 data_ov129_021159f0[];
extern s32 data_ov129_0211ea98[];
extern s32 data_ov129_02120854[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b90e4(s32, s32, s32, s32, s32);
extern "C" bool func_ov130_02123270(s32, s32);

extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b9144(s32);
extern "C" void func_ov129_020c06dc(void *);

void Object370::func_ov129_020f5444()
{
	if (this->_14c1 != 0) {
		func_ov129_020b8c9c(0x80, 0x60, this->_14be, 1, 0, 0x800, 0, 0);
	}
}

void Object370::func_ov129_020f7a9c()
{
	if (this->_14e4 != 0) {
		func_ov129_020b9144(this->_14de);
	}
}

bool Object370::func_ov129_020f91ec()
{
	this->func_ov129_020f5444();
	this->func_ov129_020f7a9c();
	if ((this->_14c4 - 2) <= 1) {
		func_ov129_020c06dc(&this->_0c0);
	}
	this->func_ov129_020f6328();
	this->func_ov129_020f619c();
	this->func_ov129_020f823c();
	this->func_ov129_020f65c8();
	this->func_ov129_020f55e8();
	return true;
}

void Object370::func_ov129_020f5498()
{
	if (this->_14c0 != 0) {
		this->_14bc++;
		if (this->_14be == 0) {
			if (this->_14bc >= 0x1e) {
				func_ov127_020996ac(0xd);
				this->_14c0 = 0;
				this->_14bc = 0;
			}
		} else if (this->_14bc >= 0x3c) {
			this->_14bc = 0;
			this->_14be--;
			if (this->_14be == 0) {
				func_ov130_021232bc(0x15);
				func_ov127_0209987c(0xd, 0x80, 0x60, 1, -1, 0x10);
				this->_14c1 = 0;
				this->_14de = 0x1e;
				this->_14e3 = 0;
				this->_14e4 = 1;
			} else {
				func_ov130_021232bc(0x16);
			}
		}
	}
}

void Object370::func_ov129_020f55d4()
{
	this->_14c0 = 0;
	this->_14c1 = 0;
}

void Object370::func_ov129_020f55e8()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_147c[i]._19 != 0) {
			func_ov127_0209a024(data_ov127_020b3bf0[this->_147c[i]._17], this->_147c[i]._00 >> 12, this->_147c[i]._04 >> 12, -1, 2);
		}
	}
}

void Object370::func_ov129_020f5654()
{
	for (s32 i = 0; i < 2; i++) {
		this->_147c[i]._1b = 1;
		this->_147c[i]._1d = 0xff;
		this->_147c[i]._1c = 0;
		this->_147c[i]._1e = 0;
	}
}

void Object370::func_ov129_020f6044(u32 arg0)
{
	this->_147c[arg0]._17 = 0x10;
	this->_147c[arg0]._18 = 0;
	this->_147c[arg0]._10 = 0;
	this->_147c[arg0]._19 = 1;
	this->_147c[arg0]._15 = 1;
}

void Object370::func_ov129_020f60d8()
{
	for (s32 i = 0; i < 2; i++) {
		this->_147c[i]._14 = 1;
		this->_147c[i]._19 = 0;
		this->_147c[i]._15 = 0;
		this->_147c[i]._16 = 0;
		this->_147c[i]._17 = 0;
		this->_147c[i]._18 = 0;
		this->_147c[i]._1a = 0;
		this->_147c[i]._00 = data_ov129_02115964[i] << 12;
		this->_147c[i]._04 = 0x68000;
	}
}

void Object370::func_ov129_020f6140()
{
	for (s32 i = 0; i < 2; i++) {
		this->_147c[i]._14 = 0;
		this->_147c[i]._19 = 0;
		this->_147c[i]._1b = 0;
	}
}

void Object370::func_ov129_020f616c()
{
	this->_14cc = (u32)((0x7fff & ((u32)Wifi::random() >> 16)) * 3) >> 15;
}

void Object370::func_ov129_020f619c()
{
	for (s32 i = 0; i < 0x20; i++) {
		if (this->_10fc[i]._15 != 0) {
			func_ov129_020b8ef4(this->_10fc[i]._00 >> 12, this->_10fc[i]._04 >> 12, this->_10fc[i]._16, -1, -1, 0, data_ov129_021159f0[this->_10fc[i]._18]);
		}
	}
}

void Object370::func_ov129_020f6214()
{
	for (s32 i = 0; i < 0x20; i++) {
		if (this->_10fc[i]._14 != 0) {
			if (this->_10fc[i]._17 == 0) {
				this->_10fc[i]._04 = this->_10fc[i]._04 + this->_10fc[i]._08;
				this->_10fc[i]._08 -= 0x200;
				if (this->_10fc[i]._10 == 0x30) {
					this->_10fc[i]._17++;
				}
			}
			if (this->_10fc[i]._10 != 0) {
				this->_10fc[i]._10--;
			} else {
				this->_10fc[i]._15 = 0;
				this->_10fc[i]._14 = 0;
				this->_10fc[i]._10 = 0;
			}
		}
	}
}

void Object370::func_ov129_020f6328()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_f7c[i]._14 != 0) {
			func_ov127_0209a024(data_ov127_020b3c44[this->_f7c[i]._15], this->_f7c[i]._00 >> 12, this->_f7c[i]._04 >> 12, -1, -1);
		}
	}
}

void Object370::func_ov129_020f638c()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_f7c[i]._16 != 0) {
			this->_f7c[i]._10++;
			if (this->_f7c[i]._10 >= 8) {
				this->_f7c[i]._15++;
				if (this->_f7c[i]._15 >= 4) {
					this->_f7c[i]._16 = 0;
					this->_f7c[i]._15 = 0;
					this->_f7c[i]._14 = 0;
				}
			}
		}
	}
}

void Object370::func_ov129_020f65c8()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_e7c[i]._35 != 0) {
			s32 value = this->_e7c[i]._00 >> 12;
			s32 value2 = this->_e7c[i]._04 >> 12;
			if (i == data_020887f0 && this->_e7c[i]._3f == 0) {
				func_ov127_0209a024(data_ov129_0211ea98[i], value, value2 - 0x10, -1, -1);
				func_ov129_020b90e4(i, value, value2 - 0x20, -1, -1);
			}
			func_ov127_0209a024(data_ov129_02120854[i], value, value2, -1, -1);
		}
	}
}

void Object370::func_ov129_020f6688()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_e7c[i]._34 != 0) {
			this->_e7c[i]._36 = 6;
			this->_e7c[i]._32 = 0x88;
		}
	}
}

void Object370::func_ov129_020f66c8(u32 arg0)
{
	if (this->_e7c[arg0]._34 != 0) {
		this->_e7c[arg0]._30 = 0;
		this->_e7c[arg0]._10 = 0;
		this->_e7c[arg0]._32 = 0x40;
		this->_e7c[arg0]._36 = 4;
		this->_e7c[arg0]._3f = 1;
	}
}

void Object370::func_ov129_020f79ac()
{
	for (s32 i = 0; i < 4; i++) {
		this->_e7c[i]._34 = 0;
		this->_e7c[i]._35 = 0;
	}
}

bool Object370::func_ov129_020f81b4(u32 arg0)
{
	this->_1bc[arg0]._39 = 4;
	this->_1bc[arg0]._0c = (-this->_1bc[arg0]._0c) >> 2;
	this->_1bc[arg0]._08 = 0;
	this->_1bc[arg0]._36 = 0;
	this->_1bc[arg0]._3d = 0;
	this->_1bc[arg0]._04 = 0xa8000;
	return func_ov130_02123270(0x13a, this->_1bc[arg0]._00);
}

void Object370::func_ov129_020f8218()
{
	for (s32 i = 0; i < 0x30; i++) {
		this->_1bc[i]._3a = 0;
		this->_1bc[i]._38 = 0;
	}
}

void Object370::func_ov129_020f8bec(u32 arg0)
{
	this->_1bc[arg0]._04 = this->_1bc[arg0]._04 + this->_1bc[arg0]._0c;
	s32 value = this->_1bc[arg0]._0c;
	this->_1bc[arg0]._0c = value + 0x200;
	if (value < 0 && this->_1bc[arg0]._0c >= 0) {
		this->_1bc[arg0]._30 = 0;
		if ((this->_1bc[arg0]._00 >> 12) > 0x80) {
			this->_1bc[arg0]._3e = 1;
			this->_1bc[arg0]._3c = 5;
			this->_1bc[arg0]._08 = 0x1000;
		} else if ((this->_1bc[arg0]._00 >> 12) < 0x80) {
			this->_1bc[arg0]._3e = 0;
			this->_1bc[arg0]._3c = 1;
			this->_1bc[arg0]._08 = -0x1000;
		} else if (((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 1) >> 15) != 0) {
			this->_1bc[arg0]._3e = 1;
			this->_1bc[arg0]._3c = 5;
			this->_1bc[arg0]._08 = 0x1000;
		} else {
			this->_1bc[arg0]._3e = 0;
			this->_1bc[arg0]._3c = 1;
			this->_1bc[arg0]._08 = -0x1000;
		}
	}
	if ((this->_1bc[arg0]._04 >> 12) >= 0xa8) {
		this->_1bc[arg0]._04 = 0xa8000;
		this->_1bc[arg0]._39 = 5;
	}
}

void Object370::func_ov129_020f8e04(u32 arg0)
{
	this->_1bc[arg0]._38 = 0;
	this->_1bc[arg0]._3a = 0;
}

void Object370::func_ov129_020f6a34(u32 arg0)
{
	if (this->_e7c[arg0]._32 != 0) {
		this->_e7c[arg0]._32--;
		s32 value = (s16)this->_e7c[arg0]._32;
		if ((s16)this->_e7c[arg0]._32 < 0) {
			this->_e7c[arg0]._32 = 0;
			value = 0;
		}
	} else if (this->_e7c[arg0]._39 != 0) {
		this->_e7c[arg0]._39--;
		this->_e7c[arg0]._32 = 0x30;
		this->func_ov129_020f805c(this->_e7c[arg0]._00 >> 12, this->_e7c[arg0]._04 >> 12, this->_e7c[arg0]._39 & 1, (u8)arg0);
	}
}

void Object370::func_ov129_020f7acc()
{
	if (this->_14e4 != 0) {
		this->_14e3++;
		if (this->_14e3 >= 0x3c) {
			this->_14e3 = 0;
			this->_14de--;
			if ((s16)this->_14de < 0x1e && (s16)this->_14de < 0xa) {
				if ((s16)this->_14de >= 6) {
					func_ov130_021232a8(0x45);
				} else if ((s16)this->_14de >= 3) {
					func_ov130_021232a8(0x44);
				} else if ((s16)this->_14de >= 0) {
					func_ov130_021232a8(0x43);
				} else {
					func_ov130_021232a8(0x46);
				}
			}
			if (this->_14de == 0) {
				this->_14e3++;
			}
			if ((s16)this->_14de < 0) {
				this->_14de = 0;
				this->_14e4 = 0;
			}
		}
	}
}

void Object370::func_ov129_020f8e1c(u32 arg0)
{
	this->_1bc[arg0]._00 += this->_1bc[arg0]._08;
	this->_1bc[arg0]._04 += this->_1bc[arg0]._0c;
	this->_1bc[arg0]._24 += 0x10;
	this->_1bc[arg0]._0c += this->_1bc[arg0]._24;
	if (this->_1bc[arg0]._0c >= 0x8000) {
		this->_1bc[arg0]._0c = 0x8000;
	}
	s32 value3 = arg0 * 0x44;
	if (this->_1bc[arg0]._36 != 0) {
		this->_1bc[arg0]._36--;
		s32 value2 = arg0 * 0x44;
		if (this->_1bc[arg0]._36 == 0x20) {
			func_ov129_020c0428(this->_1bc[arg0]._3f & 3, 1);
			u8 value = this->_1bc[arg0]._3f;
			this->func_ov129_020f62a8(this->_1bc[arg0]._00, this->_1bc[arg0]._04, func_ov129_020c0370(value), value);
			value2 = value;
		}
		value3 = value2;
	}
	if ((this->_1bc[arg0]._04 >> 12) >= 0xa8) {
		this->func_ov129_020f81b4(arg0);
	}
}

void Object370::func_ov129_020f91ac()
{
	this->_14c4 = 0;
	this->_064 = 0;
	if ((u32)this->_064 > 0x270e) {
		this->_064 = 0x270e;
	}
	func_ov127_020996ac(0x2f);
	this->func_ov129_020f90c4();
}

void Object370::func_ov129_020f90c4()
{
	this->_14c4 = 0;
	for (s32 i = 0; i < 0x30; i++) {
		this->_1bc[i]._00 = 0;
		this->_1bc[i]._04 = 0;
		this->_1bc[i]._18 = 0;
		this->_1bc[i]._1c = 0;
		this->_1bc[i]._20 = 0;
		this->_1bc[i]._24 = 0;
		this->_1bc[i]._34 = 0;
		this->_1bc[i]._36 = 0;
		this->_1bc[i]._38 = 0;
		this->_1bc[i]._39 = 0;
		this->_1bc[i]._3a = 0;
	}
	for (s32 i = 0; i < 0x10; i++) {
		this->_f7c[i]._16 = 0;
		this->_f7c[i]._14 = 0;
	}
	this->_14d8 = 0;
	this->_14dc = 0;
	this->_14e1 = 0;
	this->_14e2 = 0;
	this->_14e3 = 0;
	this->_14e4 = 0;
	this->_14da = 0;
	this->func_ov129_020f79ac();
	this->func_ov129_020f6140();
	this->func_ov129_020f55d4();
	for (s32 i = 0; i < 0x7f; i++) {
		this->_14ea[i] = 0xff;
		this->_1569[i] = 0xff;
		this->_15e8[i] = 0xff;
		this->_1667[i] = 0xff;
	}
}

void Object370::func_ov129_020f6074(u32, u32)
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_147c[i]._14 != 0) {
			(this->*data_ov129_021222d4[this->_147c[i]._15])(i);
		}
	}
}

void Object370::func_ov129_020f6f88(u32 arg0, u32)
{
	(this->*data_ov129_021222a4[this->_e7c[arg0]._3b])(arg0);
	this->_e7c[arg0]._02c = func_ov130_02123120(this->_e7c[arg0]._02c, 1, 0x136, 4, 0, 0, func_ov130_02123200(this->_e7c[arg0]._00), 0);
}

void Object370::func_ov129_020f7464(u32 arg0, u32)
{
	(this->*data_ov129_0212228c[this->_e7c[arg0]._3b])(arg0);
	this->_e7c[arg0]._02c = func_ov130_02123120(this->_e7c[arg0]._02c, 1, 0x136, 4, 0, 0, func_ov130_02123200(this->_e7c[arg0]._00), 0);
}

void Object370::func_ov129_020f7790(u32 arg0, u32)
{
	(this->*data_ov129_021222bc[this->_e7c[arg0]._3b])(arg0);
	this->_e7c[arg0]._02c = func_ov130_02123120(this->_e7c[arg0]._02c, 1, 0x136, 4, 0, 0, func_ov130_02123200(this->_e7c[arg0]._00), 0);
}

void Object370::func_ov129_020f7894()
{
	for (s32 i = 0; i < 4; i++) {
		bool value = func_ov129_020b9200(i);
		s32 value2 = 0;
		if (this->_e7c[value]._34 != 0) {
			(this->*data_ov129_021222fc[this->_e7c[value]._36])(value);
			value2 = this->func_ov129_020f6704(value);
		}
	}
}

void Object370::func_ov129_020f8350(u32, u32)
{
	for (s32 i = 0; i < 0x30; i++) {
		s32 value = 0;
		if (this->_1bc[i]._38 != 0) {
			value = (this->*data_ov129_02122334[this->_1bc[i]._39])(i);
		}
	}
}

void Object370::func_ov129_020f7914()
{
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0) {
			this->_e7c[i]._34 = 1;
			this->_e7c[i]._36 = 0;
			this->_e7c[i]._3b = 0;
			this->_e7c[i]._32 = 0x10;
			this->_e7c[i]._02c = 0;
			this->_e7c[i]._014 = 0;
			this->_e7c[i]._018 = 0;
			this->_e7c[i]._03c = 0;
			this->_e7c[i]._03d = 0;
			this->_e7c[i]._03e = 0;
			this->_e7c[i]._3f = 0;
		}
	}
	for (s32 i = 0; i < 4; i++) {
		this->_14e6[i] = 0;
	}
}

void *Object370::create()
{
	return new Object370();
}

// 0x0211ab44
ObjectProfile Object370_Profile = { Object370::create, 370, 370 };

// small wrappers
extern "C" void data_ov010_021232bc(s32, s32, s32, s32);
extern "C" void func_ov129_020f55a0(u8 *self);

extern "C" void func_ov129_020f55a0(u8 *self)
{
	*(u8 *)(self + 0x14c0) = 1;
	*(u8 *)(self + 0x14c1) = 1;
	*(u16 *)(self + 0x14be) = 3;
	*(u16 *)(self + 0x14bc) = 0;
	data_ov010_021232bc(0x16, 0, (s32)(self + 0x1400), 1);
}

class Unk_State370;
typedef void (Unk_State370::*Unk_State370Func)();
#define STATE(offset) (*(Unk_State370Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

struct Unk_ov129_020f63f0_Item {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u8 _12; // 0x12
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 active; // 0x16
	u8 _17;
};

struct Unk_ov129_020f63f0_View {
	u8 _000[0xf7c];
	Unk_ov129_020f63f0_Item items[16]; // 0xf7c
};

extern "C" void func_ov129_020f63f0(Unk_ov129_020f63f0_View *self, s32 x, s32 y)
{
	for (s32 i = 0; i < 16; i++) {
		if (self->items[i].active == 0) {
			self->items[i]._00 = x;
			self->items[i]._04 = y;
			self->items[i].active = 1;
			self->items[i]._10 = 0;
			self->items[i]._08 = 0;
			self->items[i]._0c = 0;
			self->items[i]._14 = 1;
			self->items[i]._15 = 0;
			return;
		}
	}
}

struct Unk_ov129_020f7ba8_Item {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x31];
	u8 state; // 0x39
	u8 _3a[0xa];
};

struct Unk_ov129_020f7ba8_View {
	u8 _000[0x1bc];
	Unk_ov129_020f7ba8_Item items[1]; // 0x1bc
	u8 _200[0x14e0 - 0x200];
	u8 _14e0; // 0x14e0
};

extern "C" void func_ov129_020f7ba8(Unk_ov129_020f7ba8_View *self)
{
	if (self->_14e0 == 0) {
		return;
	}
	s32 index = self->_14e0 - 1;
	s32 x = 128 - (self->items[index].x >> 12);
	s32 y = 32 - (self->items[index].y >> 12);
	if (x < -6 || x > 6 || y < -6 || y > 6) {
		return;
	}
	if (self->items[index].state != 2) {
		return;
	}
	self->_14e0 = 0;
	MI_CpuFill16(G2S_GetBG1ScrPtr(), 0, 0x6000);
}

struct Unk_ov129_020f7824_View {
	u8 _000[0xe80];
	struct {
		u8 _00[0x2e];
		u16 timer; // 0x2e
		u8 _30[0x2];
		u8 _32; // 0x32
		u8 _33[0x4];
		u8 _37; // 0x37
		u8 _38[0x8];
	} items[1]; // 0xe80
};

extern "C" void func_ov129_020f7824(Unk_ov129_020f7824_View *self, s32 index)
{
	if (self->items[index].timer != 0) {
		self->items[index].timer--;
		if ((s16)self->items[index].timer < 0) {
			self->items[index].timer = 0;
		}
	} else {
		self->items[index]._32 = *(s32 *)((u8 *)self + 0x14cc) + 1;
		self->items[index]._37 = 0;
	}
}

struct Unk_ov129_020f6eec_Item {
	s32 x; // 0x00
	s32 y; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	s32 _1c; // 0x1c
	s32 _20; // 0x20
	s32 _24; // 0x24
	s32 _28; // 0x28
	u8 _2c[0x9];
	u8 _35; // 0x35
	u8 _36; // 0x36
	u8 _37; // 0x37
	u8 _38; // 0x38
	u8 _39[0x2];
	u8 _3b; // 0x3b
	u8 _3c[0x4];
};

struct Unk_ov129_020f6eec_View {
	u8 _000[0xe7c];
	Unk_ov129_020f6eec_Item items[1]; // 0xe7c
};

extern s32 *data_ov129_0211aae0[];
extern s32 *data_ov129_0211aaf4[];
extern s32 *data_ov129_0211ab08[];
extern s32 *data_ov129_0211ab1c[];
extern s32 *data_ov129_0211ab30[];
extern s32 *data_ov129_0211ab58[];

extern "C" void func_ov129_020f6eec(Unk_ov129_020f6eec_View *self, s32 index)
{
	u8 count = data_02088804;
	self->items[index]._3b = 1;
	self->items[index]._35 = 1;
	s32 *table = data_ov129_0211ab58[count];
	self->items[index].x = table[index] << 12;
	self->items[index]._08 = table[count + index];
	self->items[index].y = data_ov129_0211ab08[count][index] << 12;
	self->items[index]._14 = 0x58000;
	self->items[index]._18 = 0x48000;
	self->items[index]._24 = table[count * 2 + index];
	self->items[index]._28 = table[count * 3 + index];
	self->items[index]._0c = 0x1800;
}

extern "C" void func_ov129_020f73f0(Unk_ov129_020f6eec_View *self, s32 index)
{
	u8 count = data_02088804;
	self->items[index]._3b = 1;
	self->items[index]._35 = 1;
	s32 *table = data_ov129_0211ab1c[count];
	self->items[index].x = table[index] << 12;
	self->items[index]._08 = table[count + index];
	self->items[index].y = data_ov129_0211ab30[count][index] << 12;
	self->items[index]._38 = table[count * 2 + index];
	self->items[index]._0c = 0x1800;
}

extern "C" void func_ov129_020f7710(Unk_ov129_020f6eec_View *self, s32 index)
{
	u8 count = data_02088804;
	self->items[index]._3b = 1;
	self->items[index]._35 = 1;
	s32 *table = data_ov129_0211aae0[count];
	self->items[index].x = table[index] << 12;
	self->items[index]._08 = table[count + index];
	self->items[index].y = data_ov129_0211aaf4[count][index] << 12;
	self->items[index]._14 = 0x58000;
	self->items[index]._18 = 0x58000;
	self->items[index]._24 = table[count * 2 + index];
	self->items[index]._0c = 0x1800;
}

extern "C" void func_ov129_020f74f8(Unk_ov129_020f6eec_View *self, s32 index)
{
	self->items[index].x = _FixedMul(_FixedCos(self->items[index]._24), self->items[index]._14) + 0x80000;
	s32 height = _FixedMul(_FixedSin(self->items[index]._24), self->items[index]._18);
	self->items[index].y = (height >> 1) + (height >> 2) - 0x80000;
	self->items[index]._24 += self->items[index]._08;
	self->items[index]._24 &= 0xffff;
}

extern "C" void func_ov129_020f7c50(s32 arg0, s32 x, s32 y, u32 color)
{
	for (s32 i = 0; i < 2; i++) {
		for (s32 j = 0; j < 2; j++) {
			s32 px = x - 1 + j;
			s32 py = y - 1 + i;
			u8 *tiles = (u8 *)Nitro::func_02061ee4();
			u32 *tile = (u32 *)(tiles + ((py >> 3) * 32 + (px >> 3)) * 32);
			tile[py & 7] |= color << ((px & 7) * 4);
		}
	}
}

void Object370::func_ov129_020f62a8(u32 arg0, u32 arg1, u32 arg2, u32 arg3)
{
	for (s32 i = 0; i < 32; i++) {
		if (this->_10fc[i]._14 == 0) {
			this->_10fc[i]._14 = 1;
			this->_10fc[i]._15 = 1;
			this->_10fc[i]._00 = arg0;
			this->_10fc[i]._04 = arg1 + 0x48000;
			this->_10fc[i]._0c = 0;
			this->_10fc[i]._08 = 0;
			this->_10fc[i]._16 = arg2;
			this->_10fc[i]._17 = 0;
			this->_10fc[i]._10 = 0x40;
			this->_10fc[i]._18 = arg3;
			return;
		}
	}
}

extern "C" void func_ov129_020f79d0(Object370 *self)
{
	if (self->_14c0 == 0) {
		if (self->_14de == 0) {
			if (self->_14e3 == 0) {
				for (s32 i = 0; i < 4; i++) {
					self->func_ov129_020f66c8(i);
				}
				func_ov130_02122d50();
				self->_14c4 = 2;
				self->_14d8 = 0x40;
				s32 value = data_02088804;
				if (value >= 3) {
					self->_14d8 = self->_14d8 + ((value - 2) << 6);
				}
				MIi_CpuClear16(0, (void *)(Nitro::func_02061ee4()), 0x6000);
				self->_14e1 = 0;
				self->func_ov129_020f8218();
				return;
			}
			return;
		}
		return;
	}
}

void Object370::func_ov129_020f823c()
{
	for (s32 i = 0; i < 0x30; i++) {
		if (this->_1bc[i]._3a != 0) {
			s32 value2 = this->_1bc[i]._00 >> 12;
			s32 value3 = this->_1bc[i]._04 >> 12;
			if (this->_1bc[i]._3c != 0) {
				s32 value4 = this->_1bc[i]._40;
				s32 value5 = this->_1bc[i]._3c - 1;
				if (value4 != 0) {
					value5 += ((value4 & 3) << 3);
				}
				func_ov127_0209a024(data_ov129_02120680[value5], value2, value3, -1, -1);
			} else {
				s32 value6 = data_ov129_02120370[this->_1bc[i]._40 & 3];
				s32 value7 = this->_1bc[i]._30;
				func_ov130_02125c28(0, (MGSprite *)value6, value2, value3 + 0xe0, -1, -1, 0x1000, 0x1000, value7, -1);
				s32 value8 = this->_1bc[i]._30;
				func_ov130_02125c28(1, (MGSprite *)value6, value2, value3, -1, -1, 0x1000, 0x1000, value8, -1);
			}
		}
	}
}
