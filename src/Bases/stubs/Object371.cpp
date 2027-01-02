#include "Object371.hpp"

class Unk_ov129_021104a8_View;
extern "C" bool func_0200e7ac(s32);
extern "C" s32 func_0200e7b8(s32);
extern "C" s32 func_0200e7c4(s32);
extern "C" bool func_ov129_020b91cc(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" s32 func_ov129_020c0160(void *, s32);
extern "C" bool func_ov129_020c033c(s32);
extern "C" s32 func_ov129_020c13b4(void *);
extern "C" s32 func_ov129_02111b78(void *);

extern "C" u8 data_0208b4c4;

extern Object371::StateFunc1 data_ov129_02122628[];
extern Object371::StateFunc1 data_ov129_02122668[];
extern Object371::StateFunc1 data_ov129_02122690[];

extern s32 data_ov127_020b35a8[];
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020c0428(s32, s32);

extern s32 data_ov127_020b45ac;
extern u16 data_ov129_021161bc[];
extern s32 data_ov129_021161f4[];
extern s32 data_ov129_0211bc44[];
extern s32 data_ov129_02120bcc;
extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_02099ea8(s32, s32, s32, s32, s32);
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

void Object371::func_ov129_021104f4()
{
	if (this->_aa8 != 0) {
		this->_aab++;
		if (this->_aab >= 6) {
			this->_aab = 0;
			this->_aac++;
			if (this->_aac >= 8) {
				this->_aac = 0;
			}
			this->_aaa = data_ov129_021161f4[this->_aac];
		}
	}
}

void Object371::func_ov129_02110550()
{
	this->_aa8 = 1;
	this->_aa9 = 1;
	this->_aa0 = ((((u32)((0x7fff & ((u32)Wifi::random() >> 16)) * 9) >> 15) << 4) + 0x40) << 12;
	this->_aa4 = ((((u32)((0x7fff & ((u32)Wifi::random() >> 16)) * 7) >> 15) << 4) + 0x30) << 12;
}

void Object371::func_ov129_021105bc()
{
	this->_aa8 = 0;
	this->_aa9 = 0;
	this->_aab = 0;
	this->_aac = 0;
	this->_aaa = 0;
}

void Object371::func_ov129_021107f8()
{
	if (this->_a9e != 0) {
		func_ov127_02099ea8(data_ov129_02120bcc, this->_a8c >> 12, this->_a90 >> 12, -1, -1);
	}
}

void Object371::func_ov129_02110b14()
{
	this->_a9c = 0;
	this->_a9e = 0;
	this->_a9d = 0;
}

void Object371::func_ov129_02110b28()
{
	this->_add = 0;
	this->_adc = 0;
}

void Object371::func_ov129_02110b38()
{
	this->_add = 1;
	this->_adc = 1;
}

void Object371::func_ov129_02110b48()
{
	if (this->_adc != 0) {
		func_ov129_020b8c9c(0x80, 0x60, this->_ace, 1, 0, 0x800, 0, 0);
		func_ov127_02099fd0(data_ov129_0211bc44[3], 0x80, 0x48, 0);
	}
}

void Object371::func_ov129_02110bb4()
{
	if (this->_add != 0) {
		this->_ad0++;
		if (this->_ad0 >= 0x3c) {
			this->_ad0 = 0;
			this->_ace--;
			if (this->_ace == 0) {
				this->_add = 0;
				func_ov130_021232a8(0x4a);
			} else if ((s16)this->_ace < 0xb) {
				if ((s16)this->_ace >= 7) {
					func_ov130_021232a8(0x49);
				} else if ((s16)this->_ace >= 4) {
					func_ov130_021232a8(0x48);
				} else {
					func_ov130_021232a8(0x47);
				}
			}
		}
	}
}

void Object371::func_ov129_02110cc8()
{
	if (this->_ad8 < 8) {
		this->_acc++;
		if (this->_acc >= data_ov129_021161bc[this->_ad8]) {
			this->_ad8++;
			this->_acc = 0;
			if ((this->_ad8 & 1) != 0) {
				func_02023b80(0, 0);
			} else {
				func_02023b80(0, 0x100);
			}
		}
		if (this->_ad8 >= 8) {
			func_02023b80(0, 0);
		}
	}
}

void Object371::func_ov129_02110d58()
{
	if (this->_a89 != 0) {
		func_ov127_02099ea8(data_ov127_020b45ac, this->_a80 >> 12, this->_a84 >> 12, -1, -1);
	}
}

void Object371::func_ov129_02110da0()
{
}

void Object371::func_ov129_02110da4()
{
	this->_a80 = 0x50000;
	this->_a84 = 0x40000;
	this->_a88 = 1;
	this->_a89 = 1;
}

void Object371::func_ov129_02110dc4()
{
	this->_a88 = 0;
	this->_a89 = 0;
}

void Object371::func_ov129_02111324()
{
	this->_a60 = 0xa0000;
	this->_a64 = 0x60000;
	this->_a7c = 1;
	this->_a79 = 1;
	this->_a7a = 0;
	this->_a78 = 0;
	this->_a70 = 0;
	this->_a72 = 0;
	this->_a74 = 0;
	this->_a7b = 0;
	this->_a7d = 0;
	this->_a7e = 0;
}

void Object371::func_ov129_0211136c()
{
	this->_a79 = 0;
	this->_a7c = 0;
}

void Object371::func_ov129_0211314c()
{
	this->_ab0 = 1;
}

extern "C" void func_ov129_021132ac()
{
	func_ov127_020996ac(8);
}

void Object371::func_ov129_02110c74()
{
	this->_add = 0;
	if (data_02088804 == 2) {
		this->_ace = 0x14;
	} else if (data_02088804 == 3) {
		this->_ace = 0xf;
	} else {
		this->_ace = 0xa;
	}
	this->_ad0 = 0;
}

void Object371::func_ov129_021113f0()
{
	for (s32 i = 0; i < 0x18; i++) {
		this->_820[i]._10 = 0;
		this->_820[i]._11 = 0;
	}
}

void Object371::func_ov129_02111454()
{
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_820[i]._10 != 0) {
			if (this->_820[i]._13 == 0) {
				if (this->_820[i]._0c != 0) {
					this->_820[i]._0c--;
					if ((s16)this->_820[i]._0c < 0) {
						this->_820[i]._0c = 0;
					}
				} else {
					func_ov130_021232a8(0x14b);
					this->_820[i]._08 = -0x400;
					this->_820[i]._0c = 0x10;
					this->_820[i]._13++;
					this->_820[i]._11 = 1;
				}
			} else if (this->_820[i]._13 == 1) {
				this->_820[i]._04 = this->_820[i]._04 + this->_820[i]._08;
				this->_820[i]._08 -= 0x80;
				if (this->_820[i]._0c != 0) {
					this->_820[i]._0c--;
					if ((s16)this->_820[i]._0c < 0) {
						this->_820[i]._0c = 0;
					}
				} else {
					this->_820[i]._0c = 0x18;
					this->_820[i]._13++;
					func_ov129_020c0428(this->_820[i]._14, 1);
				}
			}
		}
	}
}

void Object371::func_ov129_02111644()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_720[i]._0e != 0) {
			func_ov127_02099dc8(data_ov127_020b35a8[this->_720[i]._0c], this->_720[i]._00 >> 12, this->_720[i]._04 >> 12, -1, -1);
		}
	}
}

void Object371::func_ov129_021116a8()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_720[i]._0d != 0) {
			this->_720[i]._08++;
			if (this->_720[i]._08 >= 4) {
				this->_720[i]._08 = 0;
				this->_720[i]._0c++;
				if (this->_720[i]._0c >= 5) {
					this->_720[i]._0c = 0;
					this->_720[i]._0e = 0;
					this->_720[i]._0d = 0;
				}
			}
		}
	}
}

void Object371::func_ov129_02111eb0(u32 arg0)
{
	if (this->_2a0[arg0]._1f != 0) {
		this->func_ov129_02112668(arg0);
		this->func_ov129_02112590(arg0);
	}
}

void Object371::func_ov129_021122d8(u32 arg0)
{
	if (this->_ab0 == 4) {
		if (this->_2a0[arg0]._0e != 0) {
			this->_2a0[arg0]._0e--;
		} else {
			this->func_ov129_0211171c(arg0);
			this->_2a0[arg0]._1a = 0;
			this->_2a0[arg0]._17 = 0;
			if (this->_ada == arg0) {
				func_ov130_021232a8(0x153);
			}
		}
	}
}

void Object371::func_ov129_0211270c()
{
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_2a0[i]._17 != 0 && this->_2a0[i]._18 == 1) {
			this->_2a0[i]._18 = 2;
		}
	}
}

void Object371::func_ov129_021127b4(u32 arg0)
{
	this->_2a0[arg0]._1a = 1;
	this->_2a0[arg0]._0e = 0x60;
	this->_2a0[arg0]._19 = 0;
	this->_2a0[arg0]._18 = 1;
	this->_2a0[arg0]._08 = 0xc00;
	if (this->_2a0[arg0]._1f != 0) {
		if (this->_2a0[arg0]._1f == 8) {
			this->_2a0[arg0]._08 -= 0x200;
		} else {
			this->_2a0[arg0]._08 += ((this->_2a0[arg0]._1f - 1) << 9);
		}
	}
}

void Object371::func_ov129_02112824(u32 arg0)
{
	if (this->_2a0[arg0]._18 < 6) {
		this->_2a0[arg0]._10++;
		if (this->_2a0[arg0]._10 >= 0xf) {
			this->_2a0[arg0]._10 = 0;
			this->_2a0[arg0]._1d++;
			if (this->_2a0[arg0]._1d >= 3) {
				this->_2a0[arg0]._1d = 0;
			}
		}
	}
}

void Object371::func_ov129_0211240c(u32 arg0)
{
	this->func_ov129_02111eb0(arg0);
	this->func_ov129_02111df4(arg0);
	this->func_ov129_02111c24(arg0);
	if (_FixedSinCosTbl[(((this->_2a0[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2a0[arg0]._1e = 1;
	} else {
		this->_2a0[arg0]._1e = 0;
	}
}

void Object371::func_ov129_02112480(u32 arg0)
{
	this->func_ov129_02112668(arg0);
	this->func_ov129_02112590(arg0);
	if (_FixedSinCosTbl[(((this->_2a0[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2a0[arg0]._1e = 1;
	} else {
		this->_2a0[arg0]._1e = 0;
	}
	this->_2a0[arg0]._0e++;
	if (this->_2a0[arg0]._0e >= 4) {
		this->_2a0[arg0]._16++;
		this->_2a0[arg0]._0e = 0;
		if (arg0 == 0) {
			Nitro::func_02062310(0x4001050, 0, 1, 0x10 - this->_2a0[arg0]._16, 0x10);
		}
		if (this->_2a0[arg0]._16 >= 0x10) {
			this->_2a0[arg0]._16 = 0;
			this->_2a0[arg0]._18 = 3;
			this->_2a0[arg0]._1b = 1;
		}
	}
}

void Object371::func_ov129_02112740(u32 arg0)
{
	this->_2a0[arg0]._0e = 0;
	this->func_ov129_02112668(arg0);
	this->func_ov129_02112590(arg0);
	if (_FixedSinCosTbl[(((this->_2a0[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2a0[arg0]._1e = 1;
	} else {
		this->_2a0[arg0]._1e = 0;
	}
}

void Object371::func_ov129_02112108(u32 arg0)
{
	if (this->_2a0[arg0]._14 != 0) {
		this->_2a0[arg0]._14--;
		if (this->_2a0[arg0]._14 == 0 && this->_2a0[arg0]._21 != 0) {
			func_ov130_021232a8(0x174);
		}
	}
	this->_2a0[arg0]._10++;
	if (this->_2a0[arg0]._10 >= 0xf) {
		this->_2a0[arg0]._10 = 0;
		this->_2a0[arg0]._1d++;
		if (this->_2a0[arg0]._1d >= 6) {
			this->_2a0[arg0]._1d = 3;
		}
	}
	this->func_ov129_02112668(arg0);
	this->func_ov129_02112590(arg0);
	if (_FixedSinCosTbl[(((this->_2a0[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2a0[arg0]._1e = 1;
	} else {
		this->_2a0[arg0]._1e = 0;
	}
	if (this->_2a0[arg0]._16 < 0x10) {
		this->_2a0[arg0]._0e++;
		if (this->_2a0[arg0]._0e >= 4) {
			this->_2a0[arg0]._16++;
			this->_2a0[arg0]._1b = 0;
			this->_2a0[arg0]._0e = 0;
			if (arg0 == this->_ad6) {
				Nitro::func_02062310(0x4001050, 0, 1, this->_2a0[arg0]._16, 0x10);
			}
			if (this->_2a0[arg0]._16 >= 0x10) {
				this->_2a0[arg0]._12 = 0x80;
				this->_2a0[arg0]._0e = 0;
				this->_2a0[arg0]._16 = 0;
				this->_2a0[arg0]._18 = 7;
			}
		}
	}
}

void Object371::func_ov129_021117f0()
{
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_600[i]._09 != 0) {
			if (this->_600[i]._08 != 0) {
				this->_600[i]._08--;
				if ((s32)this->_600[i]._08 < 0) {
					this->_600[i]._08 = 0;
				}
			} else {
				this->_600[i]._09 = 0;
				this->_600[i]._0a = 0;
			}
		}
	}
}

void Object371::func_ov129_02110840()
{
	if (this->_a9c != 0) {
		(this->*data_ov129_02122628[this->_a9d])(0);
	}
}

void Object371::func_ov129_021112d0()
{
	if (this->_a7c != 0) {
		(this->*data_ov129_02122668[this->_a7a])(0);
	}
}

void Object371::func_ov129_021128a4()
{
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_2a0[i]._17 != 0) {
			(this->*data_ov129_02122690[this->_2a0[i]._18])(i);
			this->func_ov129_02112824(i);
		}
	}
}

s32 Object371::func_ov129_02111414()
{
	s32 value = 0;
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_820[i]._10 != 0) {
			value = this->_820[i]._13 != 2 ? (value + 1) : value;
		}
	}
	return value != 0 ? 1 : 0;
}

void *Object371::create()
{
	return new Object371();
}

// 0x0211b988
ObjectProfile Object371_Profile = { Object371::create, 371, 371 };

Unk_ov129_021103d8::Unk_ov129_021103d8()
{
}

Unk_ov129_021103ec::Unk_ov129_021103ec()
{
}

Unk_ov129_02110400::Unk_ov129_02110400()
{
}

struct Unk_ov129_021104a8_Player {
	s32 x; // 0x00
	s32 y; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13;
};

struct Unk_ov129_021104a8_View {
	u8 _000[0x2a0];
	Object371_2a0 _2a0[24]; // 0x2a0
	Object371_600 _600[24]; // 0x600
	Object371_720 _720[16]; // 0x720
	u8 _820[0x26c];
	Unk_ov129_021104a8_Player players[4]; // 0xa8c
	u8 _adc[0x4];
};

struct Unk_ov129_021112a8_Slot {
	s32 _00; // 0x00
	u8 _04[0x8];
	u16 _0c; // 0x0c
	u8 _0e[0x4];
	u8 _12; // 0x12
	u8 _13[0xd];
};

struct Unk_ov129_021112a8_View {
	u8 _000[0xa68];
	Unk_ov129_021112a8_Slot slots[4]; // 0xa68
};

typedef void (Object371::*Unk_ov129_02113370_State)();

extern MGSprite *data_ov129_02120bf0[];
extern Unk_ov129_02113370_State data_ov129_02122640[];

extern "C" void func_ov129_02111568(void *, s32);
extern "C" void func_ov129_02112d08(void *);
extern "C" void func_ov129_0211291c(void *);
extern "C" void func_ov129_0211137c(void *);
extern "C" void func_ov129_02111778(void *);
extern "C" void func_ov129_02111a90(void *);
extern MGSprite *data_ov127_020b45e0[];

extern "C" void func_ov129_02110dd4(void *);
extern "C" void func_ov129_020c06dc(void *);
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020bd2a8(void *);
extern "C" void func_ov129_020bd48c(void *);
extern "C" void func_ov129_020c16fc(void *);

extern "C" void func_ov129_021104a8(Unk_ov129_021104a8_View *self)
{
	if (self->players[1]._11 == 0) {
		return;
	}
	func_ov127_02099ea8((s32)data_ov129_02120bf0[self->players[1]._12], self->players[1].x >> 12, self->players[1].y >> 12, -1, -1);
}

extern "C" void func_ov129_021105d8(Object371 *self)
{
	((Unk_ov129_021104a8_View *)self)->players[0]._12 = 0;
	((Unk_ov129_021104a8_View *)self)->players[0]._10 = 0;
	self->func_ov129_021105bc();
	REG_DISPCNT &= ~0xe000;
}

extern "C" void func_ov129_02110608(Unk_ov129_021104a8_View *self, s32 index)
{
	self->players[index]._12 = 0;
	self->players[index]._10 = 0;
	REG_DISPCNT &= ~0xe000;
}

extern "C" void func_ov129_021107e0(Unk_ov129_021104a8_View *self, s32 index)
{
	self->players[index]._12 = 1;
	self->players[index]._11 = 1;
}

extern "C" void func_ov129_021112a8(Unk_ov129_021112a8_View *self, s32 index)
{
	self->slots[index]._12 = 1;
	self->slots[index]._0c = 64;
	self->slots[index]._00 = -0xb00;
}

extern "C" void func_ov129_021115fc(Unk_ov129_021104a8_View *self)
{
	for (s32 i = 0; i < 24; i++) {
		if (self->_2a0[i]._17 != 0 && self->_2a0[i]._18 == 5) {
			func_ov129_02111568(self, i);
		}
	}
}

extern "C" void func_ov129_02111848(Unk_ov129_021104a8_View *self, s32 index)
{
	for (s32 i = 0; i < 24; i++) {
		if (self->_600[i]._09 == 0) {
			self->_600[i]._09 = 1;
			self->_600[i]._0a = 1;
			self->_600[i]._00 = self->_2a0[index]._00;
			self->_600[i]._04 = self->_2a0[index]._04 - 0x18000;
			self->_600[i]._08 = 96;
			return;
		}
	}
}

extern "C" void func_ov129_021132bc(Object371 *self)
{
	func_ov129_02112d08(self);
	self->func_ov129_02111324();
	self->func_ov129_02110da4();
	func_ov129_0211291c(self);
	MI_CpuFill16(G2S_GetBG1ScrPtr(), 0x1111, 0x6000);
	*(s32 *)((u8 *)self + 0xab0) = 0;
	func_ov127_020996ac(47);
}

extern "C" bool func_ov129_0211330c(Object371 *self)
{
	self->func_ov129_021107f8();
	func_ov129_0211137c(self);
	self->func_ov129_02110b48();
	func_ov129_020c06dc((u8 *)self + 0xc0);
	func_ov129_020bd2a8((u8 *)self + 0x1bc);
	func_ov129_021104a8((Unk_ov129_021104a8_View *)self);
	func_ov129_02111778(self);
	self->func_ov129_02111644();
	func_ov129_02111a90(self);
	func_ov129_02110dd4(self);
	self->func_ov129_02110d58();
	return true;
}

extern "C" bool func_ov129_02113370(Object371 *self)
{
	(self->*data_ov129_02122640[*(s32 *)((u8 *)self + 0xab0)])();
	func_ov129_020c0afc((u8 *)self + 0xc0);
	func_ov129_020bd48c((u8 *)self + 0x1bc);
	func_ov129_020c16fc((u8 *)self + 0x1fc);
	self->func_ov129_021117f0();
	return true;
}

void Object371::func_ov129_0211171c(u32 index)
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_720[i]._0d == 0) {
			this->_720[i]._00 = this->_2a0[index]._00;
			this->_720[i]._04 = this->_2a0[index]._04;
			this->_720[i]._08 = 0;
			this->_720[i]._0c = 0;
			this->_720[i]._0d = 1;
			this->_720[i]._0e = 1;
			return;
		}
	}
}

struct Unk_ov129_02111568_Source {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x18];
	u8 _20; // 0x20
	u8 _21;
	u8 _22; // 0x22
	u8 _23;
};

struct Unk_ov129_02111568_Dest {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x4];
	s32 _0c; // 0x0c
	u8 active; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _15[0x3];
};

struct Unk_ov129_02111568_View {
	u8 _000[0x2a0];
	Unk_ov129_02111568_Source sources[24]; // 0x2a0
	u8 _600[0x220];
	Unk_ov129_02111568_Dest dests[24]; // 0x820
};

extern "C" void func_ov129_02111568(void *ptr, s32 index)
{
	Unk_ov129_02111568_View *self = (Unk_ov129_02111568_View *)ptr;
	for (s32 i = 0; i < 24; i++) {
		if (self->dests[i].active == 0) {
			self->dests[i].active = 1;
			self->dests[i]._11 = 0;
			self->dests[i].x = self->sources[index].x;
			self->dests[i].y = self->sources[index].y - 0x10000;
			self->dests[i]._0c = self->sources[index]._20 * 30 + 16;
			self->dests[i]._13 = 0;
			self->dests[i]._12 = self->sources[index]._20;
			self->dests[i]._14 = self->sources[index]._22;
			return;
		}
	}
}

extern "C" void func_ov129_02110dd4(void *self)
{
	u8 *bytes = (u8 *)self;
	if (bytes[0xa79] == 0) {
		return;
	}
	func_ov130_02125c28(0, data_ov127_020b45e0[bytes[0xa78]], *(s32 *)(bytes + 0xa60) >> 12, *(s32 *)(bytes + 0xa64) >> 12, -1, 0, 0x1000, 0x1000, *(u16 *)(bytes + 0xa70), -1);
}

struct Unk_ov129_021110b0_View {
	u8 _000[0xa68];
	struct {
		u8 _00[0x4];
		s32 _04; // 0xa6c
		u8 _08[0x2];
		u16 timer; // 0xa72
		u16 _0c; // 0xa74
		u8 _0e[0x2];
		u8 frame; // 0xa78
		u8 _11;
		u8 state; // 0xa7a
		u8 _13[0x2];
		u8 step; // 0xa7d
		u8 _16[0xa];
	} slots[2]; // 0xa68
};

extern u8 data_ov129_021161ac[];

extern "C" void func_ov129_021110b0(Unk_ov129_021110b0_View *self, s32 index)
{
	if (++self->slots[index].timer < 8) {
		return;
	}
	self->slots[index].timer = 0;
	self->slots[index].step++;
	if (self->slots[index].step < 8) {
		self->slots[index].frame = data_ov129_021161ac[self->slots[index].step];
		return;
	}
	self->slots[index].step = 0;
	self->slots[index].frame = 0;
	self->slots[index].state = 3;
	self->slots[index]._0c = 0;
	self->slots[index]._04 = 0x1000;
	func_ov130_021232a8(0x17c);
}

extern MGSprite *data_ov127_020b2e34[];
extern "C" void func_ov129_02112b6c(void *);
extern "C" void func_ov129_021118ac(void *);
extern "C" void func_ov129_02111920(void *);

extern "C" void func_ov129_021130ec(Object371 *self)
{
	self->func_ov129_02110bb4();
	func_ov129_02112b6c(self);
	self->func_ov129_021128a4();
	func_ov129_021118ac(self);
	self->func_ov129_021104f4();
	self->func_ov129_02110840();
	func_ov129_02111920(self);
}

extern "C" void func_ov129_0211312c(Object371 *self)
{
	self->func_ov129_021112d0();
	self->func_ov129_02110da0();
	self->func_ov129_021128a4();
}

extern "C" void func_ov129_02111778(void *self)
{
	Unk_ov129_021104a8_View *view = (Unk_ov129_021104a8_View *)self;
	for (s32 i = 0; i < 24; i++) {
		if (view->_600[i]._0a != 0) {
			s32 y = view->_600[i]._04 >> 12;
			s32 x = view->_600[i]._00;
			if (y <= 8) {
				y = 8;
			}
			if (y >= 184) {
				y = 184;
			}
			func_ov127_02099dc8((s32)data_ov127_020b2e34[0], x >> 12, y, -1, -1);
		}
	}
}

extern "C" void func_ov129_020b90e4(s32, s32, s32, s32, s32);

extern "C" void func_ov129_0211137c(void *self)
{
	Unk_ov129_02111568_View *view = (Unk_ov129_02111568_View *)self;
	for (s32 i = 0; i < 24; i++) {
		if (view->dests[i]._11 != 0) {
			s32 y = view->dests[i].y >> 12;
			s32 x = view->dests[i].x;
			if (y <= 8) {
				y = 8;
			}
			if (y >= 184) {
				y = 184;
			}
			func_ov129_020b90e4(view->dests[i]._14, x >> 12, y, 0, -1);
		}
	}
}

extern "C" void func_ov129_021118ac(void *ptr)
{
	u8 *self = (u8 *)ptr;
	if (self[0xad4] != 0) {
		return;
	}
	s32 count = 0;
	Unk_ov129_021104a8_View *view = (Unk_ov129_021104a8_View *)self;
	for (s32 i = 0; i < 24; i++) {
		if (view->_2a0[i]._17 != 0 && view->_2a0[i]._18 <= 2) {
			count++;
			break;
		}
	}
	if (count != 0) {
		return;
	}
	func_ov127_020996ac(13);
	((Object371 *)self)->func_ov129_02110b38();
	self[0xad4]++;
}

extern "C" void func_ov129_02112c50(Object371 *self)
{
	bool value = data_020887f0;
	if (data_0208b4c8[value].pressed != 0 && self->_ad2 == 0) {
		s32 value2 = data_0208b4c4;
		self->_ab4 = data_0208b4c8[value2].x;
		self->_ab8 = data_0208b4c8[value2].y;
		self->_abc = self->_ab4;
		self->_ac0 = self->_ab8;
		self->_ad2++;
	}
	if (data_0208b4c8[value].pressed == 0) {
		self->_ad2 = 0;
	}
	if (self->_ad2 != 0) {
		s32 value3 = data_0208b4c4;
		self->_ab4 = data_0208b4c8[value3].x;
		self->_ab8 = data_0208b4c8[value3].y;
		return;
	}
}

extern "C" void func_ov129_02112e48(Object371 *self)
{
	self->func_ov129_02110840();
	self->func_ov129_021128a4();
	self->func_ov129_021116a8();
	s32 value = self->_ac8;
	if (value != 0) {
		self->_ac8 = value - 1;
		if ((s16)self->_ac8 <= 0) {
			self->_ac8 = 0;
			if (self->_ace != 0) {
				self->_064++;
				if ((u32)self->_064 > 0x270e) {
					self->_064 = 0x270e;
				}
				func_ov129_020b91cc(4);
				return;
			}
			func_ov129_020c13b4((u8 *)self + 0x1fc);
			func_ov129_020c0160(&self->_c0, 0x28000);
			self->func_ov129_02110b28();
			self->_aca = 0;
			return;
		}
		return;
	}
	self->_aca++;
	s32 value2 = self->_aca;
	if ((u32)value2 > 0x20) {
		if ((u32)value2 >= 0x80) {
			self->_aca = 0x80;
		}
		if (self->_ade == 0) {
			s32 value3 = data_020887f0;
			if (func_ov129_020bfab8(&self->_c0)) {
				func_ov129_020b91cc(0xc);
			} else {
				func_ov129_020b91cc(func_ov129_020c033c(value3) + 0xd);
			}
			self->_ade++;
			return;
		}
		return;
	}
}

extern "C" void func_ov129_02112f88(Object371 *self)
{
	self->func_ov129_02110840();
	func_ov129_02112b6c(self);
	s32 value = self->_ac8;
	if (value != 0) {
		self->_ac8 = value - 1;
		if ((s16)self->_ac8 <= 0) {
			if (self->_ad3 != 0) {
				func_ov129_021115fc((Unk_ov129_021104a8_View *)self);
				self->_aca = 0x60;
				return;
			}
			func_ov129_021115fc((Unk_ov129_021104a8_View *)self);
			func_ov129_02111b78(self);
			self->_aca = 0x60;
			return;
		}
		return;
	}
	self->func_ov129_02111454();
	self->func_ov129_021128a4();
	if (self->func_ov129_02111414() == 0) {
		if (self->_aca != 0) {
			self->func_ov129_02110cc8();
			self->_aca--;
			if ((s16)self->_aca <= 0) {
				self->_aca = 0;
				func_0200e7c4(0);
				return;
			}
			return;
		}
		if (func_0200e7ac(0)) {
			func_0200e7b8(0);
			self->func_ov129_021113f0();
			self->_ab0 = 4;
			self->_ac8 = 0x60;
			*(volatile s32 *)0x4001000 = (*(volatile s32 *)0x4001000) & ~0xe000;
			data_0208b590 &= ~1;
			func_ov130_021232a8(0x17a);
			if (self->_ad3 != 0) {
				func_ov130_021232a8(0x175);
				return;
			}
			return;
		}
		return;
	}
}
