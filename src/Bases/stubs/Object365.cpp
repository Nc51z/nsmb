#include "Object365.hpp"

extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" s32 func_ov129_020c031c(u8 *, s32);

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

struct Object365_Shake {
	u8 _0000[0x1090];
	u16 timer; // 0x1090
};

struct Object365_Offset {
	u16 x; // 0x00
	u16 y; // 0x02
	u8 _04;
	u8 _05; // 0x05
	u8 _06[0x2];
};

struct Object365_View_1060 {
	u8 _0000[0x1060];
	Object365_Offset offsets[6]; // 0x1060
	u8 _1090[0x7];
	u8 level; // 0x1097
};


struct Object365_Spark {
	s32 x; // 0x00
	s32 y; // 0x04
	s32 speed; // 0x08
	u8 _0c[0x4];
	u8 active; // 0x10
	u8 visible; // 0x11
	u8 _12; // 0x12
	u8 kind; // 0x13
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16[0x2];
};

struct Object365_View_ec0 {
	u8 _000[0xec0];
	Object365_Spark sparks[16]; // 0xec0
};

struct Object365_Slot {
	u16 timer; // 0x00
	u8 _02[0x1a];
};

struct Object365_View_eb6 {
	u8 _000[0xeb6];
	Object365_Slot slots[1]; // 0xeb6
};

struct Object365_Ghost {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 active; // 0x08
	u8 _09; // 0x09
	u8 _0a[0x6];
	s32 _10; // 0x10
	u16 _14; // 0x14
	u16 _16; // 0x16
};

struct Object365_View_a1c {
	u8 _000[0xa10];
	Object365_Ghost ghosts[32]; // 0xa10
};

struct Object365_Point {
	s32 x; // 0x00
	u8 _04[0x1c];
};

struct Object365_View_710 {
	u8 _000[0x710];
	Object365_Point points[1]; // 0x710
};


extern "C" void func_ov129_020de44c(Object365 *);
extern "C" void func_ov129_020bc9b0(void *);
extern "C" void func_ov129_020c06dc(void *);
extern "C" void func_ov129_020ddb80(Object365 *);
extern "C" void func_ov129_020dc4ec(Object365 *);
extern "C" void func_ov129_020dcc20(Object365 *);
extern "C" void func_ov129_020dc76c(Object365 *);
extern "C" void func_ov129_020dd110(Object365 *);
extern "C" void func_ov129_020dd370(Object365 *);
extern s32 data_ov129_02115720[];
extern "C" void func_02023b80(s32, s32);

void Object365::func_ov129_020dbcd4()
{
	Object365_Shake *self = (Object365_Shake *)this;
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

extern "C" void func_ov129_020dbeec(Object365_View_1060 *self, s32 index)
{
	self->offsets[index]._05 = 1;
	self->offsets[index].x = data_0208b4c8[self->level].x;
	self->offsets[index].y = data_0208b4c8[self->level].y;
	self->offsets[index].y -= 24;
}

extern "C" void func_ov129_020dc6cc(u8 *self, s32 x, s32 y, u8 kind)
{
	for (s32 i = 0; i < 16; i++) {
		if ((self + i * 24)[0xed0] == 0) {
			u8 *spark = self + i * 24;
			spark[0xed0] = 1;
			spark[0xed1] = 1;
			*(s32 *)(spark + 0xec0) = x;
			*(s32 *)(spark + 0xec4) = y;
			*(s32 *)(spark + 0xec8) = -0x1000;
			spark[0xed3] = kind;
			*(u16 *)(spark + 0xecc) = 16;
			spark[0xed2] = 0;
			spark[0xed4] = 2;
			spark[0xed5] = 0;
			return;
		}
	}
}

extern "C" void func_ov129_020dc9f4(Object365_View_eb6 *self, s32 index)
{
	if (self->slots[index].timer != 0) {
		self->slots[index].timer--;
		return;
	}
	u8 *base = (u8 *)self + index * 28;
	base[0xebb] = 3;
	*(s32 *)(base + 0xeb0) = 0;
	base[0xebc] = 1;
	base[0xebd] = 0;
	func_ov129_020de44c((Object365 *)self);
}

extern "C" void func_ov129_020dd30c(u8 *self, s32 index)
{
	for (s32 i = 0; i < 32; i++) {
		if ((self + i * 24)[0xa24] == 0) {
			u8 *ghost = self + i * 24;
			ghost[0xa24] = 1;
			ghost[0xa25] = 1;
			*(s32 *)(ghost + 0xa10) = *(s32 *)(self + index * 32 + 0x710);
			*(s32 *)(ghost + 0xa14) = *(s32 *)(self + index * 32 + 0x714);
			*(u16 *)(ghost + 0xa20) = 0;
			*(u16 *)(ghost + 0xa22) = 0;
			return;
		}
	}
}

extern "C" bool func_ov129_020deabc(Object365 *self)
{
	func_ov129_020bc9b0((u8 *)self + 0x1fc);
	func_ov129_020c06dc((u8 *)self + 0x100);
	self->func_ov129_020dd0c4();
	func_ov129_020dc138((u8 *)self);
	func_ov129_020ddb80(self);
	func_ov129_020dc4ec(self);
	func_ov129_020dcc20(self);
	func_ov129_020dc76c(self);
	self->func_ov129_020dd240();
	func_ov129_020dd110(self);
	self->func_ov129_020dbf54();
	func_ov129_020dd370(self);
	return true;
}

struct Object365_Drop {
	s32 x;     // 0x00
	s32 y;     // 0x04
	s32 speedX; // 0x08
	s32 speedY; // 0x0c
	u8 _pad_10[0x4];
	u8 type;  // 0x14
	u8 state; // 0x15
	u8 _16;   // 0x16
	u8 _pad_17[0x4];
	u8 column; // 0x1b
	u8 _pad_1c[0x4];
};

struct Object365_Drops {
	u8 _pad_000[0x210];
	Object365_Drop drops[40];   // 0x210
	Object365_Drop columns[1];  // 0x710
};

extern "C" void func_ov129_020dddf8(Object365_Drops *self, s32 index)
{
	self->drops[index].y += self->drops[index].speedY;
	self->drops[index].speedY += 0x400;
	s32 limit = data_ov129_02115720[self->drops[index].type];
	if ((self->drops[index].y >> 12) > limit) {
		self->drops[index].x = self->columns[self->drops[index].column].x;
		self->drops[index].y = limit << 12;
		self->drops[index].speedY = 0;
		self->drops[index].speedX = 0;
		self->drops[index].state = 4;
		self->drops[index]._16 = 0;
	}
}

void Object365::func_ov129_020dc024()
{
	if (this->_1080 == 2) {
		if (this->_1098 == 1) {
			this->_1099 = 0;
		}
		if (this->_1098 == 2) {
			s32 value2;
			s32 value = this->_1099;
			if ((u32)value < 0x20) {
				this->_1099 = value + 1;
				return;
			}
			this->_1098 = 0;
			this->func_ov129_020dbed8(this->_1097);
			do {
				this->_1097++;
				if ((u32)this->_1097 >= 4) {
					this->_1097 = 0;
				}
				value2 = this->_1097;
			} while (((*(u8 *)(data_02088854 + value2)) & 2) == 0);
			func_ov129_020c031c((u8 *)(&this->_100), value2);
			func_ov127_0209987c(this->_1097 + 0x1c, 0x80, 0x50, 0, -1, 4);
			return;
		}
		return;
	}
}
