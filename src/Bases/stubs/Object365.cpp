#include "Object365.hpp"

extern u8 *data_02088854;
extern "C" bool func_ov129_020c03d4(s32, s32);

extern Object365::StateFunc1 data_ov129_02121e0c[];
extern Object365::StateFunc1 data_ov129_02121e2c[];
extern Object365::StateFunc1 data_ov129_02121e54[];
extern Object365::StateFunc data_ov129_02121e7c[];
extern "C" void func_ov129_020bc9f4(void *);
extern "C" void func_ov129_020c0afc(void *);

extern s32 data_ov127_020b3fa4[];
extern s32 data_ov127_020b6ef0[];
extern u16 data_ov129_02115680[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b91cc(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" bool func_ov129_020c033c(s32);
extern "C" bool func_ov129_020c0428(s32, s32);
extern "C" void func_ov129_020c0b14(void *);

extern "C" bool func_ov129_020b910c(void *, s32, s32);

extern "C" bool func_ov129_020dc130()
{
	return false;
}

void Object365::func_ov129_020dcae8()
{
	this->_ebb = 1;
	this->_eba = 1;
	this->_eac = 0;
	this->_eb0 = -0x4000;
}

void Object365::func_ov129_020dcb0c()
{
}

void Object365::func_ov129_020dcb64()
{
	this->_eb8 = 1;
	this->_eb9 = 1;
	this->_eba = 0;
	this->_ebb = 0;
	this->_eb4 = 0;
	this->_ea4 = 0x97000;
	this->_ea8 = -0x46000;
}

void Object365::func_ov129_020dcb9c()
{
	this->_eb8 = 0;
	this->_eb9 = 0;
}

void Object365::func_ov129_020dd070()
{
	this->_e9c = 1;
	this->_e9d = 0;
	this->_e9e = 1;
	this->_e98 = 0x28;
	this->_e9a = 0;
	this->_e9f = 0;
	this->_ea0 = 0;
	this->_e90 = 0x70000;
	this->_e94 = 0x8e000;
}

void Object365::func_ov129_020dd0b0()
{
	this->_e9c = 0;
	this->_e9e = 1;
}

void Object365::func_ov129_020dd0c4()
{
	if (this->_1080 == 5 && this->_1084 <= 0x80 && this->_1084 != 0) {
		func_ov129_020b910c(this, 0xe0, 0xa0);
	}
}

void Object365::func_ov129_020dddf4()
{
}

void Object365::func_ov129_020dea74()
{
}

void Object365::func_ov129_020dbed8(u32 arg0)
{
	this->_1060[arg0]._05 = 0;
}

void Object365::func_ov129_020dbf54()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_1060[i]._05 != 0 && i != data_020887f0) {
			func_ov127_02099dc8(data_ov127_020b6ef0[i], this->_1060[i]._00, this->_1060[i]._02, -1, -1);
		}
	}
}

void Object365::func_ov129_020dbffc()
{
	for (s32 i = 0; i < 4; i++) {
		this->_1060[i]._04 = 0;
		this->_1060[i]._05 = 0;
	}
}

void Object365::func_ov129_020dc118()
{
	this->_1097 = this->_0bc;
	this->_1098 = 0;
}

void Object365::func_ov129_020dcbac()
{
	this->_e9d = 4;
	this->_ea0 = 0;
	this->_e9a = 0;
	this->_1096 = 1;
}

void Object365::func_ov129_020dcbd4()
{
	if (this->_1096 == 0) {
		if (this->_e9d == 2) {
			this->_e98 = 0x3c;
		} else {
			this->_e98 = 0x3c;
			this->_e9d = 2;
			this->_ea0 = 0;
			this->_e9a = 0;
		}
	}
}

void Object365::func_ov129_020dd1f4(u32 arg0)
{
	this->_d10[arg0]._00 = this->_710[arg0]._00;
	this->_d10[arg0]._04 = this->_710[arg0]._04;
	this->_d10[arg0]._0a = this->_710[arg0]._17;
	this->_d10[arg0]._0e = this->_710[arg0]._1b;
	this->_d10[arg0]._0c = 1;
	this->_d10[arg0]._08 = 0x18;
}

void Object365::func_ov129_020dd240()
{
	for (s32 i = 0; i < 0x20; i++) {
		if (this->_a10[i]._15 != 0) {
			func_ov127_0209a024(data_ov127_020b3fa4[this->_a10[i]._12], this->_a10[i]._00 >> 12, this->_a10[i]._04 >> 12, -1, -1);
		}
	}
}

void Object365::func_ov129_020dd2a8()
{
	for (s32 i = 0; i < 0x20; i++) {
		if (this->_a10[i]._14 != 0) {
			this->_a10[i]._10++;
			if (this->_a10[i]._10 >= 4) {
				this->_a10[i]._10 = 0;
				this->_a10[i]._12++;
				if (this->_a10[i]._12 >= 6) {
					this->_a10[i]._15 = 0;
					this->_a10[i]._14 = 0;
				}
			}
		}
	}
}

void Object365::func_ov129_020dd470(u32 arg0)
{
	this->_710[arg0]._15 = 0;
}

void Object365::func_ov129_020dd480(u32 arg0)
{
	if (this->_710[arg0]._10 != 0) {
		this->_710[arg0]._10--;
	} else {
		this->_710[arg0]._14 = 4;
		this->_710[arg0]._16 = 0;
		this->_1098 = 2;
	}
}

void Object365::func_ov129_020dd4c8(u32 arg0)
{
	if (this->_710[arg0]._10 != 0) {
		this->_710[arg0]._10--;
	} else {
		this->_710[arg0]._14 = 4;
		this->_710[arg0]._16 = 0;
		this->func_ov129_020dd1f4(arg0);
		this->func_ov129_020dbd48(arg0);
	}
}

void Object365::func_ov129_020dd52c(u32 arg0)
{
	this->_710[arg0]._04 = this->_710[arg0]._04 + this->_710[arg0]._0c;
	this->_710[arg0]._0c += 0x400;
	if (this->_710[arg0]._04 >= this->_710[arg0]._08) {
		this->_710[arg0]._04 = this->_710[arg0]._08;
		this->_710[arg0]._1a++;
		func_ov129_020c0428(this->_710[arg0]._1b, 1);
		this->func_ov129_020dcbd4();
		if (this->_710[arg0]._17 == this->_710[arg0]._1a) {
			this->_710[arg0]._14 = 2;
			this->_710[arg0]._10 = 0x10;
			this->_1098 = 2;
		} else {
			this->_710[arg0]._0c = -0x3000;
			this->func_ov129_020ddab8(arg0);
		}
	}
}

void Object365::func_ov129_020de240(u32 arg0)
{
	if ((this->_210[arg0]._00 >> 12) < 8) {
		this->_210[arg0]._00 = 0x8000;
		this->_210[arg0]._08 = -this->_210[arg0]._08;
	} else if ((this->_210[arg0]._00 >> 12) > 0xf8) {
		this->_210[arg0]._00 = 0xf8000;
		this->_210[arg0]._08 = -this->_210[arg0]._08;
	}
}

void Object365::func_ov129_020de3c4(u32 arg0)
{
	this->_210[arg0]._12++;
	if (this->_210[arg0]._12 >= data_ov129_02115680[this->_210[arg0]._18]) {
		this->_210[arg0]._18++;
		if (this->_210[arg0]._18 >= 6) {
			this->_210[arg0]._18 = 0;
		}
		this->_210[arg0]._12 = 0;
	}
}

void Object365::func_ov129_020de54c()
{
	for (s32 i = 0; i < 0x28; i++) {
		this->_210[i]._00 = 0;
		this->_210[i]._04 = 0;
		this->_210[i]._08 = 0;
		this->_210[i]._0c = 0;
		this->_210[i]._10 = 0;
		this->_210[i]._12 = 0;
		this->_210[i]._14 = 0;
		this->_210[i]._15 = 0;
		this->_210[i]._16 = 0;
		this->_210[i]._17 = 0;
		this->_210[i]._18 = 0;
		this->_210[i]._19 = 0;
		this->_210[i]._1a = 0;
		this->_210[i]._1b = 0;
	}
	for (s32 i = 0; i < 0x18; i++) {
		this->_710[i]._00 = 0;
		this->_710[i]._04 = 0;
		this->_710[i]._14 = 0;
		this->_710[i]._15 = 0;
		this->_710[i]._16 = 0;
		this->_710[i]._17 = 0;
		this->_710[i]._18 = 0;
		this->_710[i]._19 = 0;
	}
	for (s32 i = 0; i < 0x20; i++) {
		this->_a10[i]._14 = 0;
		this->_a10[i]._15 = 0;
	}
	for (s32 i = 0; i < 0x18; i++) {
		this->_d10[i]._0c = 0;
		this->_d10[i]._0d = 0;
	}
	this->_109c = 0;
	this->_109b = 0;
	this->_1080 = 0;
	this->_1084 = 0;
	this->_1096 = 0;
	this->func_ov129_020dd0b0();
	this->func_ov129_020dcb9c();
	this->func_ov129_020dc748();
	this->func_ov129_020dc4a8();
	this->func_ov129_020dc118();
	this->func_ov129_020dbffc();
	this->_1090 = 0;
	this->_1092 = 0x10;
	this->_1095 = 0;
	this->_1094 = 0;
	this->_1088 = 0;
	this->_108c = 0;
}

void Object365::func_ov129_020de688()
{
	if (this->_1084 != 0) {
		this->_1084--;
		for (s32 i = 0; i < 0x18; i++) {
			this->_710[i]._1c = 9;
			this->func_ov129_020dbdfc(i);
		}
		u8 value = data_020887f0;
		if (func_ov129_020bfab8(&this->_100)) {
			func_ov129_020b91cc(0xc);
		} else {
			func_ov129_020b91cc(func_ov129_020c033c(value) + 0xd);
		}
	}
}

void Object365::func_ov129_020de70c()
{
	if (this->_1084 != 0) {
		this->_1084--;
		if (this->_1084 < 0) {
			this->_1084 = 0;
		}
	} else {
		this->_1084 = 1;
		this->_1080 = 5;
		for (s32 i = 0; i < 0x18; i++) {
			if (this->_710[i]._15 != 0) {
				this->_710[i]._1c = 9;
				this->func_ov129_020dbdfc(i);
			}
		}
	}
}

void Object365::func_ov129_020dea78()
{
	this->func_ov129_020de54c();
	func_ov129_020c0b14(&this->_100);
	func_ov127_020996ac(0x2f);
	this->func_ov129_020dd958();
	this->func_ov129_020dd070();
	this->func_ov129_020dcb64();
	this->_1080 = 0;
}

void Object365::func_ov129_020dd19c()
{
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_d10[i]._0c != 0 && this->_d10[i]._08 != 0) {
			this->_d10[i]._08--;
			if ((s16)this->_d10[i]._08 <= 0) {
				this->_d10[i]._0d = 1;
			}
		}
	}
}

void Object365::func_ov129_020dcb10()
{
	if (this->_eb8 != 0) {
		(this->*data_ov129_02121e0c[this->_ebb])(0);
	}
}

void Object365::func_ov129_020dd01c()
{
	if (this->_e9c != 0) {
		(this->*data_ov129_02121e54[this->_e9d])(0);
	}
}

void Object365::func_ov129_020dd904()
{
	for (s32 i = 0; i < 0x18; i++) {
		(this->*data_ov129_02121e2c[this->_710[i]._14])(i);
	}
}

bool Object365::func_ov129_020deb2c()
{
	func_ov129_020bc9f4(&this->_1fc);
	(this->*data_ov129_02121e7c[this->_1080])();
	func_ov129_020c0afc(&this->_100);
	this->func_ov129_020dd01c();
	this->func_ov129_020dcb10();
	this->func_ov129_020dd19c();
	this->func_ov129_020dc5d4();
	this->func_ov129_020dc18c();
	this->func_ov129_020dc024();
	this->func_ov129_020dbcd4();
	return true;
}

void Object365::func_ov129_020dbfc4()
{
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0) {
			this->_1060[i]._04 = 1;
		}
	}
}

void Object365::func_ov129_020dc5d4()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_ec0[i]._10 != 0) {
			if (this->_ec0[i]._12 == 0) {
				this->_ec0[i]._0c--;
				if ((s16)this->_ec0[i]._0c <= 0) {
					this->_ec0[i]._0c = 0x30;
					this->_ec0[i]._12++;
				}
			} else if (this->_ec0[i]._12 == 1) {
				this->_ec0[i]._0c--;
				if ((s16)this->_ec0[i]._0c <= 0) {
					this->_ec0[i]._0c = 0;
					this->_ec0[i]._12++;
				}
			} else {
				s32 value3;
				if (this->_ec0[i]._14 != 0) {
					this->_ec0[i]._15++;
					s32 value2 = this->_ec0[i]._15;
					if (this->_ec0[i]._15 >= 8) {
						this->_ec0[i]._14--;
						bool value = func_ov129_020c03d4(this->_ec0[i]._13, 1);
						this->_ec0[i]._15 = 0;
						value2 = value;
					}
					value3 = value2;
				} else {
					this->_ec0[i]._10 = 0;
					this->_ec0[i]._11 = 0;
					value3 = 0;
				}
			}
		}
	}
}

void Object365::func_ov129_020dc748()
{
	for (s32 i = 0; i < 0x10; i++) {
		this->_ec0[i]._10 = 0;
		this->_ec0[i]._11 = 0;
	}
}

void *Object365::create()
{
	return new Object365();
}

// 0x02119ba0
ObjectProfile Object365_Profile = { Object365::create, 365, 365 };

Unk_ov129_020dbc48::Unk_ov129_020dbc48()
{
}

class Unk_State365;
typedef void (Unk_State365::*Unk_State365Func)();
#define STATE(offset) (*(Unk_State365Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern u8 data_020887f0;
extern u8 data_0208b590;
extern "C" void func_ov129_020de288(void *);

struct Unk_ov129_020dc138_View {
	u8 _0000[0x1044];
	struct {
		u8 active;
		u8 _1[0x7];
	} slots[4]; // 0x1044
};

struct Unk_ov129_020dcd94_View {
	u8 _000[0xe8c];
	struct {
		u8 _00[0x13];
		u8 _13;
	} items[1]; // 0xe8c
};

extern "C" void func_ov129_020dc138(u8 *self)
{
	u8 player = data_020887f0;
	Unk_ov129_020dc138_View *view = (Unk_ov129_020dc138_View *)self;
	if (view->slots[player].active == 0) {
		return;
	}
	if (player != FIELD(u8, 0x1097)) {
		data_0208b590 &= ~1;
	} else {
		data_0208b590 |= 1;
	}
}

extern "C" void func_ov129_020dcd94(u8 *self, s32 index)
{
	((Unk_ov129_020dcd94_View *)self)->items[index]._13 = 0;
}

extern "C" void func_ov129_020dea5c(u8 *self)
{
	func_ov129_020de288(self);
	((Object365 *)self)->func_ov129_020dd904();
}

void Object365::func_ov129_020dc4a8()
{
	u8 *self = (u8 *)this;
	for (s32 i = 0; i < 4; i++) {
		self[0x1044 + i * 8] = 0;
		self[0x1045 + i * 8] = 0;
		data_0208b590 &= ~1;
	}
	self[0x109a] = 0;
}

struct Object365_Timer {
	u16 time; // 0x00
	u8 _02[0x3];
	u8 _05; // 0x05
	u8 _06[0x3];
	u8 _09; // 0x09
	u8 _0a[0x16];
};

struct Object365_View_220 {
	u8 _000[0x220];
	Object365_Timer timers[1]; // 0x220
};

extern "C" void func_ov129_020de1e4(Object365_View_220 *self, s32 index)
{
	if (self->timers[index].time != 0) {
		self->timers[index].time--;
		if ((s16)self->timers[index].time < 0) {
			self->timers[index].time = 0;
		}
		return;
	}
	self->timers[index]._05 = 1;
	self->timers[index]._09 = 1;
}
