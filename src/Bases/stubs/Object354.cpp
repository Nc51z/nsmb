#include "Object354.hpp"

extern "C" s32 data_ov128_020fe41c;
extern "C" s32 data_ov128_020fe420;
extern "C" s32 data_ov128_02104384;
extern "C" s32 func_ov128_020b949c(s32);
extern "C" bool func_ov128_020b954c();
extern "C" s32 func_ov128_020ba26c(s32);

extern Object354::StateFunc data_ov128_02106410[];
extern Object354::StateFunc1 data_ov128_02106438[];
extern Object354::StateFunc1 data_ov128_02106460[];
extern Object354::StateFunc1 data_ov128_021064a0[];

extern s32 data_ov127_020b35a8[];
extern s32 data_ov127_020b45ac;
extern u8 data_ov128_020fbaf4[];
extern u8 data_ov128_020fbafc[];
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" bool func_ov127_02099ea8(s32, s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

extern u16 data_ov128_020fbb04[];
extern s32 data_ov128_02100dec[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);

void Object354::func_ov128_020e9108()
{
	if (this->_2adf != 0) {
		this->_2aa3 = 3;
	} else {
		this->_2aa3 = 4;
	}
	this->_2a8c = 0x80000;
	this->_2a90 = 0x100000;
	this->_2a98 = -0x1800;
	this->_2a9c = 0;
	this->_2aa4 = 0;
	this->_2aa1 = 8;
	this->_2aa2 = 1;
	this->_2adb = 0;
}

void Object354::func_ov128_020e9344()
{
}

void Object354::func_ov128_020e9b00()
{
	if (this->_2ae4 < 8) {
		this->_2ad8++;
		if (this->_2ad8 >= data_ov128_020fbb04[this->_2ae4]) {
			this->_2ae4++;
			this->_2ad8 = 0;
			if ((this->_2ae4 & 1) != 0) {
				func_02023b80(0, 0);
			} else {
				func_02023b80(0, 0x100);
			}
		}
		if (this->_2ae4 >= 8) {
			func_02023b80(0, 0);
		}
	}
}

void Object354::func_ov128_020e9be4()
{
}

void Object354::func_ov128_020ea608()
{
	if (this->_2adb != 0) {
		func_ov128_020b8cac(0x80, 0x60, this->_2ad4, 1, 0, 0x800, 0);
		func_ov127_02099fd0(data_ov128_02100dec[3], 0x80, 0x48, 0);
	}
}

extern "C" void func_ov128_020ec3bc()
{
	func_ov127_020996ac(8);
}

bool Object354::func_ov128_020ec4c4()
{
	this->func_ov128_020bb07c(0xe0, 0x14, 1);
	this->func_ov128_020ea1ac();
	this->func_ov128_020ea608();
	this->func_ov128_020ea78c();
	this->func_ov128_020ea490();
	this->func_ov128_020eaa20();
	this->func_ov128_020e9c20();
	this->func_ov128_020e9b98();
	this->func_ov128_020e9184();
	return true;
}

void Object354::func_ov128_020e9a70()
{
	this->_2aa0 = 1;
	this->_2a8c = 0x80000;
	this->_2a90 = 0x100000;
	this->_2a94 = 0;
	this->_2a98 = -0x1800;
	this->_2a9c = 0;
	this->_2a9e = 0;
	this->_2aa1 = 0;
	this->_2aa3 = 8;
	this->_2aa4 = 0;
	this->_2aa5 = 0;
	Nitro::func_02062310(0x4000050, 0, 0xc, 0xc, 0x10);
}

void Object354::func_ov128_020e916c()
{
	if (this->_2aa0 != 0) {
		this->_2aa5 = 1;
	}
}

void Object354::func_ov128_020e9aec()
{
	this->_2aa0 = 0;
	this->_2aa2 = 0;
}

void Object354::func_ov128_020e9b98()
{
	if (this->_2a89 != 0) {
		func_ov127_02099ea8(data_ov127_020b45ac, this->_2a80 >> 12, this->_2a84 >> 12, -1, -1);
	}
}

void Object354::func_ov128_020e9be8()
{
	this->_2a80 = 0x50000;
	this->_2a84 = 0x40000;
	this->_2a88 = 1;
	this->_2a89 = 1;
}

void Object354::func_ov128_020e9c0c()
{
	this->_2a88 = 0;
	this->_2a89 = 0;
}

void Object354::func_ov128_020e9c98(u32 arg0)
{
	if (this->_2a60[arg0]._14 != 0) {
		this->_2a60[arg0]._14--;
	} else {
		this->_2a60[arg0]._19 = 0;
		this->_2a60[arg0]._1c = 0;
		this->func_ov128_020e9c0c();
		data_0208b594 |= 4;
		data_0208b590 |= 1;
		func_ov130_021232a8(0x179);
		this->_2aa8 = 2;
		this->func_ov128_020eb778();
		this->func_ov128_020e9a70();
		func_ov130_021232a8(0x178);
	}
}

void Object354::func_ov128_020e9d44(u32 arg0)
{
	if (this->_2a60[arg0]._1e == 0) {
		this->_2a60[arg0]._14++;
		this->_2a60[arg0]._04 = this->_2a60[arg0]._04 + this->_2a60[arg0]._0c;
		this->_2a84 = this->_2a84 + this->_2a60[arg0]._0c;
		if (this->_2a60[arg0]._0c >= 0x800) {
			this->_2a60[arg0]._0c -= 0x20;
		}
		if (this->_2a60[arg0]._14 >= 0x10) {
			this->_2a60[arg0]._14 = 0;
			this->_2a60[arg0]._1e++;
			this->_2a60[arg0]._0c = 0;
		}
	} else if (this->_2a60[arg0]._1e == 1) {
		this->_2a60[arg0]._14++;
		if (this->_2a60[arg0]._14 == 0x10) {
			this->_2a60[arg0]._0c = -0x1000;
		}
		this->_2a60[arg0]._04 = this->_2a60[arg0]._04 + this->_2a60[arg0]._0c;
		this->_2a84 = this->_2a84 + this->_2a60[arg0]._0c;
		if (this->_2a60[arg0]._0c <= (-0x800)) {
			this->_2a60[arg0]._0c += 0x20;
		}
		if (this->_2a60[arg0]._14 >= 0x20) {
			this->_2a60[arg0]._14 = 0x20;
			this->_2a60[arg0]._1e = 0;
			this->_2a60[arg0]._1a = 4;
		}
	}
}

void Object354::func_ov128_020e9ed0(u32 arg0)
{
	this->_2a60[arg0]._12++;
	if (this->_2a60[arg0]._12 >= 8) {
		this->_2a60[arg0]._12 = 0;
		this->_2a60[arg0]._1d++;
		if (this->_2a60[arg0]._1d < 8) {
			this->_2a60[arg0]._18 = data_ov128_020fbaf4[this->_2a60[arg0]._1d];
		} else {
			this->_2a60[arg0]._1d = 0;
			this->_2a60[arg0]._18 = 0;
			this->_2a60[arg0]._1a = 3;
			this->_2a60[arg0]._14 = 0;
			this->_2a60[arg0]._0c = 0x1000;
			func_ov130_021232a8(0x17c);
		}
	}
}

void Object354::func_ov128_020e9f6c(u32 arg0)
{
	this->_2a60[arg0]._12++;
	if (this->_2a60[arg0]._12 >= 8) {
		this->_2a60[arg0]._12 = 0;
		this->_2a60[arg0]._1d++;
		if (this->_2a60[arg0]._1d >= 8) {
			this->_2a60[arg0]._1d = 0;
		}
		this->_2a60[arg0]._18 = data_ov128_020fbafc[this->_2a60[arg0]._1d];
	}
	if ((this->_2a60[arg0]._00 >> 12) <= 0x80) {
		this->_2a60[arg0]._00 = 0x80000;
	} else {
		this->_2a60[arg0]._00 = this->_2a60[arg0]._00 + this->_2a60[arg0]._08;
		if (this->_2a60[arg0]._08 <= (-0x600)) {
			this->_2a60[arg0]._08 += 0x20;
		}
	}
	if (this->_2a60[arg0]._14 != 0) {
		this->_2a60[arg0]._14--;
	} else {
		func_ov130_021232a8(0x176);
		this->_2a60[arg0]._1a = 2;
		this->_2a60[arg0]._1d = 0;
		this->_2a60[arg0]._18 = 0;
		this->_2a60[arg0]._12 = 0;
		this->_2a60[arg0]._08 = 0;
	}
}

void Object354::func_ov128_020ea0c8(u32 arg0)
{
	this->_2a60[arg0]._1a = 1;
	this->_2a60[arg0]._14 = 0x40;
	this->_2a60[arg0]._08 = -0xb00;
}

void Object354::func_ov128_020ea198()
{
	this->_2a60[0]._19 = 0;
	this->_2a60[0]._1c = 0;
}

void Object354::func_ov128_020ea230()
{
	for (s32 i = 0; i < 0x10; i++) {
		this->_2920[i]._10 = 0;
		this->_2920[i]._11 = 0;
	}
}

void Object354::func_ov128_020ea29c()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_2920[i]._10 != 0) {
			if (this->_2920[i]._13 == 0) {
				if (this->_2920[i]._0c != 0) {
					this->_2920[i]._0c--;
					if ((s16)this->_2920[i]._0c < 0) {
						this->_2920[i]._0c = 0;
					}
				} else {
					func_ov130_021232a8(0x14b);
					this->_2920[i]._08 = -0x400;
					this->_2920[i]._0c = 0x10;
					this->_2920[i]._13++;
					this->_2920[i]._11 = 1;
				}
			} else if (this->_2920[i]._13 == 1) {
				this->_2920[i]._04 = this->_2920[i]._04 + this->_2920[i]._08;
				this->_2920[i]._08 -= 0x80;
				if (this->_2920[i]._0c != 0) {
					this->_2920[i]._0c--;
					if ((s16)this->_2920[i]._0c < 0) {
						this->_2920[i]._0c = 0;
					}
				} else {
					this->_2920[i]._0c = 0x18;
					this->_2920[i]._13++;
				}
			}
		}
	}
}

void Object354::func_ov128_020ea490()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_2820[i]._0e != 0) {
			func_ov127_02099dc8(data_ov127_020b35a8[this->_2820[i]._0c], this->_2820[i]._00 >> 12, this->_2820[i]._04 >> 12, -1, -1);
		}
	}
}

void Object354::func_ov128_020ea4f8()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_2820[i]._0d != 0) {
			this->_2820[i]._08++;
			if (this->_2820[i]._08 >= 4) {
				this->_2820[i]._08 = 0;
				this->_2820[i]._0c++;
				if (this->_2820[i]._0c >= 5) {
					this->_2820[i]._0c = 0;
					this->_2820[i]._0e = 0;
					this->_2820[i]._0d = 0;
				}
			}
		}
	}
}

void Object354::func_ov128_020eae54(u32 arg0)
{
	if (this->_2520[arg0]._1f != 0) {
		this->func_ov128_020eb6b4(arg0);
		this->func_ov128_020eb5b8(arg0);
	}
}

void Object354::func_ov128_020eb2d4(u32 arg0)
{
	if (this->_2aa8 == 4) {
		if (this->_2520[arg0]._0e != 0) {
			this->_2520[arg0]._0e--;
		} else {
			this->func_ov128_020ea594(arg0);
			this->_2520[arg0]._1a = 0;
			this->_2520[arg0]._17 = 0;
			if (this->_2ae6 == arg0) {
				func_ov130_021232a8(0x153);
			}
		}
	}
}

void Object354::func_ov128_020eb778()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_2520[i]._17 != 0 && this->_2520[i]._18 == 1) {
			this->_2520[i]._18 = 2;
		}
	}
}

void Object354::func_ov128_020eb8b4(u32 arg0)
{
	if (this->_2520[arg0]._18 < 6) {
		this->_2520[arg0]._10++;
		if (this->_2520[arg0]._10 >= 0xf) {
			this->_2520[arg0]._10 = 0;
			this->_2520[arg0]._1d++;
			if (this->_2520[arg0]._1d >= 3) {
				this->_2520[arg0]._1d = 0;
			}
		}
	}
}

void Object354::func_ov128_020ebe10()
{
	for (s32 i = 0; i < 0x10; i++) {
		this->_2520[i]._00 = 0;
		this->_2520[i]._04 = 0;
		this->_2520[i]._0e = 0;
		this->_2520[i]._10 = 0;
		this->_2520[i]._12 = 0;
		this->_2520[i]._17 = 0;
		this->_2520[i]._18 = 0;
		this->_2520[i]._19 = 0;
		this->_2520[i]._1a = 0;
		this->_2520[i]._1b = 0;
		this->_2520[i]._1c = 0;
		this->_2520[i]._1d = 0;
		this->_2520[i]._1e = 0;
		this->_2520[i]._16 = 0;
	}
	for (s32 i = 0; i < 0x10; i++) {
		this->_2760[i]._00 = 0;
		this->_2760[i]._04 = 0;
		this->_2760[i]._08 = 0;
		this->_2760[i]._09 = 0;
		this->_2760[i]._0a = 0;
	}
	for (s32 i = 0; i < 0x10; i++) {
		this->_2820[i]._0d = 0;
		this->_2820[i]._0e = 0;
	}
	this->_2aac = 0;
	this->_2ab0 = 0;
	this->_2ab4 = 0;
	this->_2ab8 = 0;
	this->_2abc = 0;
	this->_2ac0 = 0;
	this->_2ad0 = 0;
	this->_2acc = 0;
	this->_2ace = 0;
	this->_2add = 0;
	this->_2adf = 0;
	this->_2ae0 = 0;
	this->_2ad4 = 0;
	this->_2ada = 0;
	this->_2adb = 0;
	this->_2adc = 0;
	this->_2ae1 = 0;
	this->func_ov128_020ea198();
	this->func_ov128_020e9c0c();
	this->_2ad8 = 0;
	this->_2ae4 = 0;
	this->func_ov128_020e9aec();
	this->_2ac8 = 0;
	this->_2ae6 = 0xff;
	this->_2ae7 = 0;
}

void Object354::func_ov128_020ec258()
{
	this->_2aa8 = 1;
}

void Object354::func_ov128_020eb420(u32 arg0)
{
	this->func_ov128_020eae54(arg0);
	this->func_ov128_020ead40(arg0);
	this->func_ov128_020eab90(arg0);
	if (_FixedSinCosTbl[(((this->_2520[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2520[arg0]._1e = 1;
	} else {
		this->_2520[arg0]._1e = 0;
	}
}

void Object354::func_ov128_020eb49c(u32 arg0)
{
	this->func_ov128_020eb6b4(arg0);
	this->func_ov128_020eb5b8(arg0);
	if (_FixedSinCosTbl[(((this->_2520[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2520[arg0]._1e = 1;
	} else {
		this->_2520[arg0]._1e = 0;
	}
	this->_2520[arg0]._0e++;
	if (this->_2520[arg0]._0e >= 4) {
		this->_2520[arg0]._16++;
		this->_2520[arg0]._0e = 0;
		if (arg0 == 0) {
			Nitro::func_02062310(0x4001050, 0, 1, 0x10 - this->_2520[arg0]._16, 0x10);
		}
		if (this->_2520[arg0]._16 >= 0x10) {
			this->_2520[arg0]._16 = 0;
			this->_2520[arg0]._18 = 3;
			this->_2520[arg0]._1b = 1;
		}
	}
}

void Object354::func_ov128_020eb7b0(u32 arg0)
{
	this->_2520[arg0]._0e = 0;
	this->func_ov128_020eb6b4(arg0);
	this->func_ov128_020eb5b8(arg0);
	if (_FixedSinCosTbl[(((this->_2520[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2520[arg0]._1e = 1;
	} else {
		this->_2520[arg0]._1e = 0;
	}
}

void Object354::func_ov128_020ea674()
{
	if (this->_2adc != 0 && this->_2ad4 != 0) {
		this->_2ada++;
		if (this->_2ada >= 0x3c) {
			this->_2ada = 0;
			this->_2ad4--;
			if ((s16)this->_2ad4 < 0) {
				this->_2ad4 = 0;
			}
			if (this->_2ad4 != 0) {
				func_ov130_021232a8(0x41);
			} else {
				func_ov130_021232a8(0x40);
			}
		}
		if (this->_2ad4 == 0) {
			this->_2ad4 = 0;
			this->_2ada = 0;
		}
	}
}

void Object354::func_ov128_020ea718()
{
	if (this->_2ae0 != 0 && this->_2adc == 0) {
		if ((u32)this->_064 >= 0xf) {
			this->_2ad4 = 2;
		} else {
			this->_2ad4 = 3;
		}
		this->_2ada = 0;
		this->_2adb = 1;
		this->_2adc = 1;
		func_ov130_021232a8(0x41);
	}
}

void Object354::func_ov128_020eb0dc(u32 arg0)
{
	if (this->_2520[arg0]._14 != 0) {
		this->_2520[arg0]._14--;
		if (this->_2520[arg0]._14 == 0 && this->_2520[arg0]._21 != 0) {
			func_ov130_021232a8(0x174);
		}
	}
	this->_2520[arg0]._10++;
	if (this->_2520[arg0]._10 >= 0xf) {
		this->_2520[arg0]._10 = 0;
		this->_2520[arg0]._1d++;
		if (this->_2520[arg0]._1d >= 6) {
			this->_2520[arg0]._1d = 3;
		}
	}
	this->func_ov128_020eb6b4(arg0);
	this->func_ov128_020eb5b8(arg0);
	if (_FixedSinCosTbl[(((this->_2520[arg0]._0c >> 4) << 1) + 1)] >= 0) {
		this->_2520[arg0]._1e = 1;
	} else {
		this->_2520[arg0]._1e = 0;
	}
	if (this->_2520[arg0]._16 < 0x10) {
		this->_2520[arg0]._0e++;
		if (this->_2520[arg0]._0e >= 4) {
			this->_2520[arg0]._16++;
			this->_2520[arg0]._1b = 0;
			this->_2520[arg0]._0e = 0;
			if (arg0 == this->_2ae2) {
				Nitro::func_02062310(0x4001050, 0, 1, this->_2520[arg0]._16, 0x10);
			}
			if (this->_2520[arg0]._16 >= 0x10) {
				this->_2520[arg0]._12 = 0x80;
				this->_2520[arg0]._0e = 0;
				this->_2520[arg0]._16 = 0;
				this->_2520[arg0]._18 = 7;
			}
		}
	}
}

void Object354::func_ov128_020e9a18()
{
	if (this->_2aa0 != 0) {
		(this->*data_ov128_021064a0[this->_2aa1])(0);
	}
}

void Object354::func_ov128_020ea0f4()
{
	if (this->_2a60[0]._1c != 0) {
		(this->*data_ov128_02106438[this->_2a60[0]._1a])(0);
	}
}

void Object354::func_ov128_020eb940()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_2520[i]._17 != 0) {
			(this->*data_ov128_02106460[this->_2520[i]._18])(i);
			this->func_ov128_020eb8b4(i);
		}
	}
}

bool Object354::func_ov128_020ec524(u32, u32)
{
	(this->*data_ov128_02106410[this->_2aa8])();
	this->func_ov128_020ea808();
	return true;
}

s32 Object354::func_ov128_020ea258()
{
	s32 value = 0;
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_2920[i]._10 != 0) {
			value = this->_2920[i]._13 != 2 ? (value + 1) : value;
		}
	}
	return value != 0 ? 1 : 0;
}

void *Object354::create()
{
	return new Object354();
}

// 0x021005f0
ObjectProfile Object354_Profile = { Object354::create, 354, 354 };

void Object354::func_ov128_020ea808()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_2760[i]._09 != 0) {
			if (this->_2760[i]._08 != 0) {
				this->_2760[i]._08--;
				if ((s32)this->_2760[i]._08 < 0) {
					this->_2760[i]._08 = 0;
				}
			} else {
				this->_2760[i]._09 = 0;
				this->_2760[i]._0a = 0;
			}
		}
	}
}

// small leaf helpers

extern "C" void func_ov128_020ea14c(u8 *self)
{
	*(s32 *)(self + 0x2a60) = 0xa0000;
	*(s32 *)(self + 0x2a64) = 0x60000;
	*(u8 *)(self + 0x2a7c) = 1;
	*(u8 *)(self + 0x2a79) = 1;
	*(u8 *)(self + 0x2a7a) = 0;
	*(u8 *)(self + 0x2a78) = 0;
	*(u16 *)(self + 0x2a70) = 0;
	*(u16 *)(self + 0x2a72) = 0;
	*(u16 *)(self + 0x2a74) = 0;
	*(u8 *)(self + 0x2a7b) = 0;
	*(u8 *)(self + 0x2a7d) = 0;
	*(u8 *)(self + 0x2a7e) = 0;
}

extern "C" void func_ov128_020ea3ac(void *, s32);

extern "C" void func_ov128_020ea444(u8 *self)
{
	for (s32 i = 0; i < 16; i++) {
		if (self[0x2537 + i * 36] != 0 && self[0x2538 + i * 36] == 5) {
			func_ov128_020ea3ac(self, i);
		}
	}
}

struct Object354_Entry {
	u8 _00[0x8];
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _10[0x5];
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17[0x5];
};

struct Object354_View_2a8c {
	u8 _0000[0x2a8c];
	Object354_Entry entries[1]; // 0x2a8c
};

struct Object354_View_2ad6 {
	u8 _0000[0x2ad6];
	u16 timer; // 0x2ad6
};

extern s32 data_ov128_0210245c[];
extern s32 data_ov128_02101590[];
extern s32 data_ov128_02103088[];
extern s32 data_ov127_020b2e34;
extern MGSprite *data_ov127_020b45e0[];
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov128_020ebc34(Object354 *);
extern "C" void func_ov128_020ea958(Object354 *);
extern "C" void func_ov128_020ea8e0(Object354 *);

extern "C" void func_ov128_020e9348(Object354_View_2a8c *self, u32 index)
{
	self->entries[index]._08 = 0;
	self->entries[index]._0c = 0;
	self->entries[index]._16 = 0;
	void *file = FS::loadExtFile(0xd909);
	Nitro::func_02067258(file, (void *)0x6400000);
	self->entries[index]._15 = 7;
	FS::unloadFile(file);
}

extern "C" void func_ov128_020ec238(Object354 *self)
{
	self->func_ov128_020ea0f4();
	self->func_ov128_020e9be4();
	self->func_ov128_020eb940();
}

void Object354::func_ov128_020e9184()
{
	if (this->_2aa2 != 0) {
		s32 x = this->_2a8c >> 12;
		s32 y = this->_2a90 >> 12;
		s32 index = this->_2aa3;
		if (this->_2aa4 != 0) {
			index += 4;
		}
		func_ov127_02099ea8(this->_2aa1 == 8 ? data_ov128_0210245c[index] : data_ov128_02101590[index], x, y, -1, -1);
	}
}

void Object354::func_ov128_020e9c20()
{
	if (*((u8 *)this + 0x2a79) == 0) {
		return;
	}
	func_ov130_02125c28(0, data_ov127_020b45e0[this->_2a60[0]._18], this->_2a60[0]._00 >> 12,
	    this->_2a60[0]._04 >> 12, -1, 0, 0x1000, 0x1000, *(u16 *)((u8 *)this + 0x2a70), -1);
}

void Object354::func_ov128_020ea1ac()
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_2920[i]._11 != 0) {
			s32 y = this->_2920[i]._04 >> 12;
			s32 x = this->_2920[i]._00 >> 12;
			if (y <= 8) {
				y = 8;
			}
			if (y >= 184) {
				y = 184;
			}
			func_ov127_02099e54(data_ov128_02103088[this->_2920[i]._12 + 1], x, y, 0);
		}
	}
}

void Object354::func_ov128_020ea594(u32 index)
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_2820[i]._0d == 0) {
			this->_2820[i]._00 = this->_2520[index]._00;
			this->_2820[i]._04 = this->_2520[index]._04;
			this->_2820[i]._08 = 0;
			this->_2820[i]._0c = 0;
			this->_2820[i]._0d = 1;
			this->_2820[i]._0e = 1;
			return;
		}
	}
}

void Object354::func_ov128_020ea78c()
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_2760[i]._0a != 0) {
			s32 y = this->_2760[i]._04 >> 12;
			s32 x = this->_2760[i]._00 >> 12;
			if (y <= 8) {
				y = 8;
			}
			if (y >= 184) {
				y = 184;
			}
			func_ov127_02099dc8(data_ov127_020b2e34, x, y, -1, -1);
		}
	}
}

extern "C" void func_ov128_020ea870(Object354 *self, u32 index)
{
	for (s32 i = 0; i < 16; i++) {
		if (self->_2760[i]._09 == 0) {
			self->_2760[i]._09 = 1;
			self->_2760[i]._0a = 1;
			self->_2760[i]._00 = self->_2520[index]._00;
			self->_2760[i]._04 = self->_2520[index]._04 - 0x18000;
			self->_2760[i]._08 = 96;
			return;
		}
	}
}

extern "C" void func_ov128_020ea8e0(Object354 *self)
{
	if (self->_2ae0 != 0) {
		return;
	}
	s32 count = 0;
	for (s32 i = 0; i < 16; i++) {
		if (self->_2520[i]._17 != 0) {
			if (self->_2520[i]._18 <= 2) {
				count++;
				break;
			}
		}
	}
	if (count == 0) {
		func_ov127_020996ac(13);
		self->_2ae0++;
	}
}

extern "C" void func_ov128_020eb82c(Object354 *self, u32 index)
{
	self->_2520[index]._1a = 1;
	self->_2520[index]._0e = 0x60;
	self->_2520[index]._19 = 0;
	self->_2520[index]._18 = 1;
	*(s32 *)((u8 *)self + 0x2528 + index * 0x24) = 0xc00;
	u8 level = self->_2520[index]._1f;
	if (level == 0) {
		return;
	}
	if (level == 8) {
		*(s32 *)((u8 *)self + 0x2528 + index * 0x24) -= 0x200;
	} else {
		*(s32 *)((u8 *)self + 0x2528 + index * 0x24) += (level - 1) << 9;
	}
}

extern "C" void func_ov128_020ec1ac(Object354 *self)
{
	Object354_View_2ad6 *view = (Object354_View_2ad6 *)self;
	if (view->timer != 0) {
		view->timer--;
		if (view->timer == 0) {
			func_ov127_020996ac(14);
			if (*((u8 *)self + 0xb3) == 0) {
				*((u8 *)self + 0xb2) = 1;
				*((u8 *)self + 0xb3) = 1;
				*(u16 *)((u8 *)self + 0xb0) = 0;
			}
		}
	}
	self->func_ov128_020ea674();
	func_ov128_020ebc34(self);
	self->func_ov128_020eb940();
	func_ov128_020ea8e0(self);
	self->func_ov128_020ea718();
	self->func_ov128_020e9a18();
	func_ov128_020ea958(self);
}

extern "C" void func_ov128_020ebf58(Object354 *self)
{
	self->func_ov128_020e9a18();
	self->func_ov128_020eb940();
	self->func_ov128_020ea4f8();
	s32 value = self->_2acc;
	if (value != 0) {
		self->_2acc = value - 1;
		if ((s16)self->_2acc <= 0) {
			self->_2acc = 0;
			if (self->_2adf != 0) {
				s32 value6;
				func_ov128_020ba26c(0);
				u32 value2 = data_ov128_02104384;
				if (value2 != 0) {
					s32 value3 = *(s32 *)(value2 + 0xa8);
					if (value3 < 0x270f) {
						*(s32 *)(value2 + 0xa8) = value3 + 1;
					}
					s32 value4 = *(s32 *)(value2 + 0xa8);
					if (value4 > (*(s32 *)(value2 + 0xac))) {
						*(s32 *)(value2 + 0xac) = value4;
					}
				}
				s32 value5 = data_ov128_02104384;
				if (value5 != 0) {
					value6 = *(s32 *)(value5 + 0xa8);
				} else {
					value6 = 0;
				}
				func_ov128_020b949c(value6);
			} else {
				if (func_ov128_020b954c()) {
					self->_2adb = 0;
				}
				data_ov128_020fe420 = 0x80;
				data_ov128_020fe41c = -0x80;
				func_ov128_020ba26c(0x12);
			}
			self->blinking = 0;
			return;
		}
		return;
	}
}
