#include "Object371.hpp"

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

void Object371::func_ov129_021128a4(u32, u32)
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
