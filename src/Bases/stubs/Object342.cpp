#include "Object342.hpp"

extern Object342::StateFunc1 data_ov128_0210614c[];
extern Object342::StateFunc1 data_ov128_0210618c[];
extern Object342::StateFunc1 data_ov128_021061b4[];
extern Object342::StateFunc1 data_ov128_021061dc[];

extern u16 data_ov128_020ffba4;
extern "C" bool func_ov130_021232a8(s32);

extern u8 data_0208b5e8[];
extern s32 data_ov127_020b3bf0[];
extern u8 data_ov128_020fb904[];
extern s32 data_ov128_020fb90c[];
extern u8 data_ov128_020fb914[];
extern s32 data_ov128_020fb91c[];
extern s32 data_ov128_020fb928[];
extern s32 data_ov128_02102e74[];
extern s32 data_ov128_02103178;
extern "C" bool func_020442b0(void *);
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" void func_ov127_0209a0c0(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b949c(s32);
extern "C" bool func_ov130_02123270(s32, s32);

extern "C" bool func_ov128_020b952c();
extern "C" bool func_ov128_020b9588();
extern "C" bool func_ov128_020bae54(s32);
extern "C" bool func_ov128_020baeb4(s32, s32);

void Object342::func_ov128_020ddd6c()
{
	func_ov128_020baeb4(func_ov128_020b952c(), 6);
}

extern "C" void func_ov128_020ddd88()
{
	func_ov128_020bae54(func_ov128_020b9588());
}

void Object342::func_ov128_020dcd48()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_2d18[i]._14 == 0) {
			this->_2d18[i]._14 = 1;
			this->_2d18[i]._15 = 1;
			this->_2d18[i]._00 = (data_ov128_020fb91c[i] << 12) - this->_3abc[0]._00;
			this->_2d18[i]._04 = -this->_3abc[0]._04;
			this->_2d18[i]._12 = 0;
			this->_2d18[i]._10 = 0;
			this->_2d18[i]._16 = 0;
		}
	}
}

void Object342::func_ov128_020dcde8(u32 arg0)
{
	this->_3abc[arg0]._00 = this->_3abc[arg0]._00 + this->_3abc[arg0]._08;
	this->_3abc[arg0]._04 = this->_3abc[arg0]._04 + this->_3abc[arg0]._0c;
	if (this->_3abc[arg0]._08 <= (-0x1000)) {
		this->_3abc[arg0]._08 += 0x40;
	}
	if (this->_3abc[arg0]._0c >= 0x3000) {
		this->_3abc[arg0]._0c += 0x100;
	}
	s32 value = this->_3abc[arg0]._04 >> 12;
	func_02023b94(this->_3abc[arg0]._00 >> 12, value);
	if (value >= 0x40) {
		this->_3abc[arg0]._10 = 0x258;
		this->_3abc[arg0]._13 = 0;
		data_0208b594 &= ~4;
		this->func_ov128_020dcdc0();
	}
}

void Object342::func_ov128_020dcee0(u32 arg0)
{
	this->_3abc[arg0]._00 = this->_3abc[arg0]._00 + this->_3abc[arg0]._08;
	if (this->_3abc[arg0]._08 <= (-0x2000)) {
		this->_3abc[arg0]._08 -= 0x100;
	}
	s32 value = this->_3abc[arg0]._00 >> 12;
	func_02023b94(value, this->_3abc[arg0]._04 >> 12);
	if (value <= -0x90) {
		this->_3abc[arg0]._0c = 0x800;
		this->_3abc[arg0]._13 = 3;
	}
}

void Object342::func_ov128_020dd21c()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_3a8c[i]._09 != 0) {
			func_ov127_0209a024(data_ov128_02102e74[this->_3a8c[i]._0a], this->_3a8c[i]._00 >> 12, this->_3a8c[i]._04 >> 12, -1, 1);
		}
	}
}

void Object342::func_ov128_020dd288()
{
	for (s32 i = 0; i < 4; i++) {
		this->_3a8c[i]._08 = 1;
		this->_3a8c[i]._09 = 1;
		this->_3a8c[i]._00 = data_ov128_020fb928[i] << 12;
		this->_3a8c[i]._04 = 0xa0000;
		this->_3a8c[i]._0a = 0;
	}
}

void Object342::func_ov128_020dd2e0()
{
	for (s32 i = 0; i < 4; i++) {
		this->_3a8c[i]._08 = 0;
		this->_3a8c[i]._09 = 0;
	}
}

void Object342::func_ov128_020ddda0()
{
	for (s32 i = 0; i < 0x1e; i++) {
		if (this->_2bb0[i]._0a != 0) {
			func_ov128_020b8ecc(this->_2bb0[i]._00 >> 12, this->_2bb0[i]._04 >> 12, this->_2bb0[i]._08, -1, -1, 0, 0);
		}
	}
}

void Object342::func_ov128_020de3ec()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_2d60[i]._18 != 0) {
			func_ov127_0209a024(data_ov127_020b3bf0[this->_2d60[i]._15], this->_2d60[i]._00 >> 12, this->_2d60[i]._04 >> 12, -1, 2);
		}
	}
}

void Object342::func_ov128_020de458(u32 arg0)
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_2d60[i]._17 != 0) {
			this->_2d60[i]._13 = 3;
			this->_2d60[i]._1a = 0;
			this->_2d60[i]._14 = (u8)arg0;
		}
	}
}

void Object342::func_ov128_020de498(u32 arg0)
{
	this->_2d60[arg0]._10++;
	if (this->_2d60[arg0]._10 >= data_ov128_020fb914[this->_2d60[arg0]._16]) {
		this->_2d60[arg0]._10 = 0;
		this->_2d60[arg0]._16++;
		if (this->_2d60[arg0]._16 >= 8) {
			this->_2d60[arg0]._16 = 0;
			this->_2d60[arg0]._1a++;
		}
		this->_2d60[arg0]._15 = data_ov128_020fb904[this->_2d60[arg0]._16];
	}
	if (this->_2d60[arg0]._14 != 0) {
		this->_2d60[arg0]._1a = 0;
	} else if (this->_2d60[arg0]._1a >= 2) {
		this->_2d60[arg0]._13 = 0;
		this->_2d60[arg0]._1a = 0;
	}
}

void Object342::func_ov128_020deaac()
{
	for (s32 i = 0; i < 2; i++) {
		this->_2d60[i]._17 = 1;
		this->_2d60[i]._18 = 0;
		this->_2d60[i]._13 = 0;
		this->_2d60[i]._14 = 0;
		this->_2d60[i]._15 = 0;
		this->_2d60[i]._10 = 0;
		this->_2d60[i]._00 = data_ov128_020fb90c[i] << 12;
		this->_2d60[i]._04 = 0x68000;
		this->_2d60[i]._08 = 0;
		this->_2d60[i]._0c = 0;
		this->_2d60[i]._19 = 0;
		this->_2d60[i]._1a = 0;
	}
}

void Object342::func_ov128_020defd8(u32 arg0)
{
	if (this->_2520[arg0]._35 == 0 && (this->_2520[arg0]._04 >> 12) >= -0xf2) {
		this->_2520[arg0]._35++;
		func_ov130_02123270(0x12b, this->_2520[arg0]._00);
	}
}

void Object342::func_ov128_020dfabc(u32 arg0)
{
	if (this->_2520[arg0]._30 == 0) {
		this->_2520[arg0]._30++;
		if (this->_3ae8 > 0xc) {
			this->_2520[arg0]._0c = ((((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 3) >> 15) << 7) + 0xb80) + ((this->_3ae8 - 0xc) << 7);
		} else {
			this->_2520[arg0]._0c = (this->_3ae8 * 0xa0) + ((((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 3) >> 15) << 7) + 0x400);
		}
	} else {
		this->_2520[arg0]._04 = this->_2520[arg0]._04 + this->_2520[arg0]._0c;
	}
	this->func_ov128_020defd8(arg0);
	this->func_ov128_020dfd08(arg0);
	this->func_ov128_020dec7c(arg0);
	this->func_ov128_020dec10(arg0);
	this->func_ov128_020deda4(arg0);
}

void Object342::func_ov128_020dfbf0(u32 arg0)
{
	if (this->_2520[arg0]._28 != 0) {
		this->_2520[arg0]._28--;
	} else {
		this->_2520[arg0]._2f = ((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 1) >> 15) + 1;
		this->_2520[arg0]._30 = 0;
		this->_2520[arg0]._2d = 1;
		this->_2520[arg0]._33 = 0;
		this->_2520[arg0]._24 = 0;
		this->_2520[arg0]._18 = 0;
		this->_2520[arg0]._10 = 0;
		this->_2520[arg0]._14 = 0;
		this->_2520[arg0]._20 = 0x1000;
		this->_2520[arg0]._35 = 0;
	}
}

void Object342::func_ov128_020e0384()
{
	for (s32 i = 0; i < 0x30; i++) {
		this->_2d98[i]._34 = 0;
		this->_2d98[i]._36 = 0;
	}
}

void Object342::func_ov128_020e03ac()
{
	for (s32 i = 0; i < 0x30; i++) {
		if (this->_2d98[i]._36 != 0) {
			func_ov127_0209a0c0(data_ov128_02103178, this->_2d98[i]._00 >> 12, this->_2d98[i]._04 >> 12, -1, -1, 0x1000, 0);
		}
	}
}

void Object342::func_ov128_020e0490()
{
	if (this->_3af2 == 0) {
		this->_3af2++;
	}
}

void Object342::func_ov128_020e0c00(u32 arg0)
{
	this->_2d98[arg0]._34 = 0;
	this->_2d98[arg0]._36 = 0;
}

void Object342::func_ov128_020e0d18()
{
	this->_3ad0 = 0;
	for (s32 i = 0; i < 0x1e; i++) {
		this->_2bb0[i]._00 = 0;
		this->_2bb0[i]._04 = 0;
		this->_2bb0[i]._08 = 0;
		this->_2bb0[i]._0a = 0;
	}
	for (s32 i = 0; i < 3; i++) {
		this->_2d18[i]._14 = 0;
		this->_2d18[i]._15 = 0;
	}
	for (s32 i = 0; i < 2; i++) {
		this->_2d60[i]._00 = 0;
		this->_2d60[i]._04 = 0;
		this->_2d60[i]._08 = 0;
		this->_2d60[i]._0c = 0;
		this->_2d60[i]._10 = 0;
		this->_2d60[i]._15 = 0;
		this->_2d60[i]._13 = 0;
		this->_2d60[i]._12 = 0;
		this->_2d60[i]._17 = 0;
		this->_2d60[i]._18 = 0;
	}
	for (s32 i = 0; i < 0x30; i++) {
		this->_2d98[i]._00 = 0;
		this->_2d98[i]._04 = 0;
		this->_2d98[i]._18 = 0;
		this->_2d98[i]._1c = 0;
		this->_2d98[i]._20 = 0;
		this->_2d98[i]._24 = 0;
		this->_2d98[i]._30 = 0;
		this->_2d98[i]._32 = 0;
		this->_2d98[i]._34 = 0;
		this->_2d98[i]._35 = 0;
		this->_2d98[i]._36 = 0;
	}
	for (s32 i = 0; i < 0x1e; i++) {
		this->_2520[i]._2c = 0;
		this->_2520[i]._2d = 0;
		this->_2520[i]._2f = 0;
	}
	for (s32 i = 0; i < 0x1e; i++) {
		this->_3818[i]._0c = 0;
		this->_3818[i]._0e = 0;
	}
	this->_3a70[0]._16 = 0;
	this->_3a70[0]._18 = 0;
	this->_3a70[0]._17 = 0;
	this->_3ad8 = 0;
	this->_3ae2 = 0;
	this->_3ade = 0;
	this->_3af0 = 0;
	this->_3af1 = 0;
	this->_3af2 = 0;
	this->_3ae4 = 0;
	this->_3af4 = 0;
	this->_3ae6 = 0;
	this->_3ae8 = 0;
	this->_3aea = 0;
	this->_3ae0 = 0;
	func_ov128_020b949c(0);
	this->func_ov128_020dd2e0();
	this->func_ov128_020dd1f8();
	this->func_ov128_020dd18c();
}

void Object342::func_ov128_020dcdc0()
{
	for (s32 i = 0; i < 3; i++) {
		this->_2d18[i]._14 = 0;
		this->_2d18[i]._15 = 0;
	}
}

void Object342::func_ov128_020dcc94()
{
	for (s32 i = 0; i < 3; i++) {
		this->_2d18[i]._00 = (data_ov128_020fb91c[i] << 12) - this->_3abc[0]._00;
		this->_2d18[i]._04 = -this->_3abc[0]._04;
		if (this->_2d18[i]._16 != 0) {
			this->_2d18[i]._10 -= 0x40;
			s16 value = (s16)this->_2d18[i]._10;
			if (value <= (-0x1000)) {
				this->_2d18[i]._10 = 0xf000;
				this->_2d18[i]._16 = 0;
			}
		} else {
			this->_2d18[i]._10 += 0x40;
			s16 value = (s16)this->_2d18[i]._10;
			if (value >= 0x1000) {
				this->_2d18[i]._10 = 0x1000;
				this->_2d18[i]._16++;
			}
		}
	}
}

void Object342::func_ov128_020dd590(u32 arg0)
{
	if (this->_3a70[arg0]._14 != 0) {
		this->_3a70[arg0]._14--;
		s32 value = (s16)this->_3a70[arg0]._14;
		if ((s16)this->_3a70[arg0]._14 < 0) {
			this->_3a70[arg0]._14 = 0;
			value = 0;
		}
	} else {
		this->_3a70[arg0]._18 = 2;
		this->_3a70[arg0]._1a--;
	}
}

void Object342::func_ov128_020dd884(u32 arg0)
{
	if (this->_3a70[arg0]._14 != 0) {
		this->_3a70[arg0]._14--;
		s32 value = (s16)this->_3a70[arg0]._14;
		if ((s16)this->_3a70[arg0]._14 < 0) {
			this->_3a70[arg0]._14 = 0;
			value = 0;
		}
	} else {
		func_ov130_021232a8(0x12f);
		this->_3a70[arg0]._18 = 1;
		s32 value = (u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 1) >> 15;
		this->_3a70[arg0]._19 = value;
		if (value != 0) {
			this->_3a70[arg0]._17 = 1;
			this->_3a70[arg0]._00 = -0x10000;
			this->_3a70[arg0]._08 = 0x400;
		} else {
			this->_3a70[arg0]._17 = 1;
			this->_3a70[arg0]._00 = 0x110000;
			this->_3a70[arg0]._08 = -0x400;
		}
		this->_3a70[arg0]._04 = -0xf8000;
		this->_3a70[arg0]._1a = ((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) * 3) >> 15) + 2;
		this->_3a70[arg0]._0c = 0x2000;
	}
}

void Object342::func_ov128_020dde0c()
{
	for (s32 i = 0; i < 0x1e; i++) {
		if (this->_2bb0[i]._0a != 0) {
			this->_2bb0[i]._0a--;
			if ((s16)this->_2bb0[i]._0a < 0) {
				this->_2bb0[i]._0a = 0;
			}
		}
	}
}

void Object342::func_ov128_020df048(u32 arg0)
{
	if (this->_2520[arg0]._28 != 0) {
		this->_2520[arg0]._28--;
		if (this->_2520[arg0]._28 == 0) {
			this->func_ov128_020ddc64(this->_2520[arg0]._00, this->_2520[arg0]._04, 2, data_ov128_020ffba4, 0);
			func_ov130_02123270(0x132, this->_2520[arg0]._00);
		}
	} else {
		this->_2520[arg0]._2c = 0;
		this->_2520[arg0]._2d = 0;
	}
}

bool Object342::func_ov128_020e0f2c()
{
	func_ov128_020ddd88();
	this->func_ov128_020ddd6c();
	this->func_ov128_020ddad4();
	this->func_ov128_020ddda0();
	this->func_ov128_020e03ac();
	this->func_ov128_020dd308();
	this->func_ov128_020deb24();
	this->func_ov128_020dd21c();
	this->func_ov128_020de3ec();
	this->func_ov128_020dcc0c();
	return true;
}

void Object342::func_ov128_020dd804(u32 arg0)
{
	this->_3a70[arg0]._04 += this->_3a70[arg0]._0c;
	if ((this->_3a70[arg0]._04 >> 12) >= -0xc0) {
		this->_3a70[arg0]._04 = -0xc0000;
		this->_3a70[arg0]._0c = 0;
	} else {
		this->_3a70[arg0]._0c -= 0x60;
	}
	this->func_ov128_020dd5fc(arg0);
}

void Object342::func_ov128_020dd9ac(u32, u32)
{
	if (this->_3a70[0]._16 != 0) {
		(this->*data_ov128_021061b4[this->_3a70[0]._18])(0);
		this->func_ov128_020dd358(0);
	}
}

void Object342::func_ov128_020dea3c(u32, u32)
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_2d60[i]._17 != 0) {
			(this->*data_ov128_0210614c[this->_2d60[i]._13])(i);
		}
	}
}

void Object342::func_ov128_020dfc98(u32, u32)
{
	for (s32 i = 0; i < 0x1e; i++) {
		if (this->_2520[i]._2c != 0) {
			(this->*data_ov128_021061dc[this->_2520[i]._2f])(i);
		}
	}
}

void Object342::func_ov128_020e0420(u32, u32)
{
	for (s32 i = 0; i < 0x30; i++) {
		if (this->_2d98[i]._34 != 0) {
			(this->*data_ov128_0210618c[this->_2d98[i]._35])(i);
		}
	}
}

void Object342::func_ov128_020dda08()
{
	if (this->_3af4 == 0) {
		this->_3a70[0]._16 = 1;
		this->_3a70[0]._18 = 0;
		this->_3a70[0]._10 = 0;
		this->_3a70[0]._14 = (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) << 3) + 0x200;
		s32 value = 0;
		for (s32 i = 0; i < 4; i++) {
			if (this->_3a8c[i]._08 != 0) {
				value++;
			}
		}
		if (value == 1) {
			this->_3a70[0]._14 = (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) << 2) + 0x200;
		}
		this->_3af4++;
	}
}

void *Object342::create()
{
	return new Object342();
}

// 0x020ffbb0
ObjectProfile Object342_Profile = { Object342::create, 342, 342 };

Unk_ov128_020dcb94::Unk_ov128_020dcb94() : _04(0), _08(0)
{
}

extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);

extern u8 data_0208b594;
extern MGSprite *data_ov127_020b3f60[];

void Object342::func_ov128_020dd1f8()
{
	u8 *self = (u8 *)this;
	data_0208b594 &= ~4;
	self[0x3ace] = 0;
}

void Object342::func_ov128_020dd308()
{
	u8 *self = (u8 *)this;
	if (self[0x3a87] == 0) {
		return;
	}
	func_ov127_0209a024((s32)data_ov127_020b3f60[self[0x3a89]], *(s32 *)(self + 0x3a70) >> 12, *(s32 *)(self + 0x3a74) >> 12, -1, -1);
}

class Unk_State342;
typedef void (Unk_State342::*Unk_State342Func)();
#define STATE(offset) (*(Unk_State342Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State342::*Unk_State342IndexFunc)(s32);
extern Unk_State342IndexFunc data_ov128_0210616c[];

extern "C" void func_ov128_020dd134(u8 *self)
{
	if (FIELD(u8, 0x3ace) != 0) {
		(((Unk_State342 *)self)->*data_ov128_0210616c[FIELD(u8, 0x3acf)])(0);
	}
	((Object342 *)self)->func_ov128_020dcc94();
}

extern "C" void func_ov128_020ddfa8(s32 arg0, s32 x, s32 y, u32 color)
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

struct Object342_Sprite {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x8];
	u16 rotation; // 0x10
	u8 _12[0x3];
	u8 active; // 0x15
	u8 _16[0x2];
};

struct Object342_View_2d18 {
	u8 _0000[0x2d18];
	Object342_Sprite sprites[3]; // 0x2d18
};

struct Object342_Piece {
	s32 x; // 0x00
	s32 y; // 0x04
	u16 speed; // 0x08
	u16 angle; // 0x0a
	u8 active; // 0x0c
	u8 type; // 0x0d
	u8 visible; // 0x0e
	u8 kind; // 0x0f
	u8 size; // 0x10
	u8 _11[0x3];
};

struct Object342_View_3818 {
	u8 _0000[0x3818];
	Object342_Piece pieces[30]; // 0x3818
};

struct Object342_Card {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x24];
	u8 visible; // 0x2c
	u8 animated; // 0x2d
	u8 _2e;
	u8 state; // 0x2f
	u8 _30[0x8];
};

struct Object342_View_2520 {
	u8 _0000[0x2520];
	Object342_Card cards[1]; // 0x2520
};

extern MGSprite *data_ov128_02104358;
extern s32 data_ov127_020b3160[];
extern s32 data_ov128_02101268[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" void MIi_CpuClear16(u32, void *, u32);
void func_ov130_02125c28(s32, MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, s32 scaleX, s32 scaleY, s32 rotation, s32);

void Object342::func_ov128_020dcc0c()
{
	Object342_View_2d18 *self = (Object342_View_2d18 *)this;
	for (s32 i = 0; i < 3; i++) {
		if (self->sprites[i].active != 0) {
			func_ov130_02125c28(0, data_ov128_02104358, self->sprites[i].x >> 12, self->sprites[i].y >> 12, -1, -1, 0x1000, 0x1000,
			    self->sprites[i].rotation, -1);
		}
	}
}

void Object342::func_ov128_020dd18c()
{
	u8 *self = (u8 *)this;
	self[0x3ace] = 1;
	*(s32 *)(self + 0x3abc) = 0x100000;
	*(s32 *)(self + 0x3ac0) = 0x40000;
	*(s32 *)(self + 0x3ac4) = 0;
	*(s32 *)(self + 0x3ac8) = 0;
	self[0x3acf] = 0;
	*(u16 *)(self + 0x3acc) = 0;
	s32 y = *(s32 *)(self + 0x3ac0) >> 12;
	s32 x = *(s32 *)(self + 0x3abc) >> 12;
	*(volatile u32 *)0x4000018 = (x & 0x1ff) | ((y << 16) & 0x1ff0000);
}

void Object342::func_ov128_020ddad4()
{
	Object342_View_3818 *self = (Object342_View_3818 *)this;
	for (s32 i = 0; i < 30; i++) {
		if (self->pieces[i].visible != 0) {
			s32 x = self->pieces[i].x >> 12;
			s32 y = self->pieces[i].y >> 12;
			u8 type = self->pieces[i].type;
			if (self->pieces[i].kind != 2) {
				func_ov127_0209a024(data_ov128_02101268[type], x, y, -1, -1);
			} else {
				func_ov127_0209a024(data_ov127_020b3160[type], x, y, -1, -1);
			}
		}
	}
}

void Object342::func_ov128_020ddc64(u32 x, u32 y, u32 kind, u32 angle, u32 size)
{
	Object342_View_3818 *self = (Object342_View_3818 *)this;
	for (s32 i = 0; i < 30; i++) {
		if (self->pieces[i].active == 0) {
			self->pieces[i].x = x;
			self->pieces[i].y = y;
			self->pieces[i].active = 1;
			self->pieces[i].visible = 1;
			self->pieces[i].speed = 0;
			self->pieces[i].type = 0;
			self->pieces[i].kind = kind;
			self->pieces[i].angle = angle;
			self->pieces[i].size = size;
			return;
		}
	}
}

extern "C" void func_ov128_020ddcdc(Object342 *self)
{
	u8 *base = (u8 *)self;
	s32 count = 0;
	for (s32 i = 0; i < 4; i++) {
		if ((base + i * 12)[0x3a94] != 0) {
			count++;
			break;
		}
	}
	if (count != 0) {
		return;
	}
	*(s32 *)(base + 0x3ad0) = 2;
	*(u16 *)(base + 0x3ad8) = 64;
	MIi_CpuClear16(0, (void *)Nitro::func_02061ee4(), 0x6000);
	base[0x3af0] = 0;
	self->func_ov128_020e0384();
	self->func_ov128_020de458(1);
}

void Object342::func_ov128_020dec10(u32 index)
{
	Object342_View_2520 *self = (Object342_View_2520 *)this;
	if (self->cards[index].state == 5) {
		return;
	}
	s32 x = self->cards[index].x >> 12;
	s32 y = self->cards[index].y >> 12;
	s32 count = 0;
	if (y >= 208) {
		count++;
	}
	if (x >= 288 || x <= -32) {
		count++;
	}
	if (count != 0) {
		self->cards[index].visible = 0;
		self->cards[index].animated = 0;
	}
}

struct Object342_View_64 {
	u8 _00[0x64];
	u32 score; // 0x64
};

extern "C" void func_ov128_020e0ec4(Object342 *self, s32 value)
{
	*(s32 *)((u8 *)self + 0x3ad0) = 0;
	Object342_View_64 *view = (Object342_View_64 *)self;
	if (value == 9) {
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
	self->func_ov128_020dd1f8();
	self->func_ov128_020dd18c();
}

extern "C" void func_ov128_020ddefc(Object342 *self)
{
	if (self->_3aef != 0) {
		s32 value2 = 0x80 - (self->_2d98[self->_3aef - 1]._00 >> 12);
		s32 value3 = 0x20 - (self->_2d98[self->_3aef - 1]._04 >> 12);
		if (value2 >= -6) {
			if (value2 <= 6) {
				if (value3 >= -6) {
					if (value3 <= 6) {
						if (self->_2d98[self->_3aef - 1]._35 == 2) {
							self->_3aef = 0;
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
