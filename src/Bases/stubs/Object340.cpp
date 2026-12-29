#include "Object340.hpp"

extern Object340::StateTest data_ov128_02105fb4[];
extern Object340::StateFunc data_ov128_02105fd4[];
extern Object340::StateFunc1 data_ov128_02105ffc[];
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov128_020bfce0();

extern "C" bool func_ov127_0209e7d0(void *);

extern s32 data_ov128_020fb864[];
extern s32 data_ov128_020fb874[];
extern s32 data_ov128_020fb894[];
extern s32 data_ov128_020fb8d4[];
extern u16 data_ov128_020ff750[];
extern s16 data_ov128_02104844;
extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov127_0209e81c(void *);
extern "C" bool func_ov128_020bee78(s32);

extern "C" bool func_ov128_020b914c(s32, s32);

extern "C" void func_ov127_0209dc5c(void *);
extern "C" void func_ov127_0209e8bc(void *);
extern "C" bool func_ov128_020b8ff0(void *, s32, s32);
extern "C" bool func_ov128_020bfadc(s32);
extern "C" void func_ov128_020bfb64();

void Object340::func_ov128_020d9454()
{
	if (this->_33b3 != 0) {
		this->func_ov128_020bb07c(0xe0, 0x14, 1);
	}
}

void Object340::func_ov128_020d9488()
{
	if (this->_3376 != 0) {
		func_ov128_020b8ff0(this, 0xe0, 0xa0);
	}
}

void Object340::func_ov128_020d955c()
{
}

void Object340::func_ov128_020d9c18()
{
}

void Object340::func_ov128_020d9de8()
{
}

void Object340::func_ov128_020daf80(u32 arg0, u32 arg1)
{
	this->func_ov128_020d9a00();
	this->func_ov128_020d9850();
	this->func_ov128_020d97c0();
}

void Object340::func_ov128_020db0a8()
{
	func_ov128_020bfadc(this->_33b1);
}

bool Object340::func_ov128_020db184()
{
	func_ov127_0209dc5c(&this->_2520);
	this->func_ov128_020bafe4(0xc, 0xc, 0);
	func_ov128_020bfb64();
	this->func_ov128_020d9454();
	this->func_ov128_020d9488();
	this->func_ov128_020d995c();
	func_ov127_0209e8bc(&this->_2ddc);
	return true;
}

void Object340::func_ov128_020d97c0()
{
	if (this->_33ad >= this->_338e) {
		this->_3388 = 0x40;
		this->_3378 = 3;
		this->_337c = 0;
		func_ov128_020b914c(this->time + 9, this->_0a8 + 1);
	}
	if (this->_33b0 >= this->_33b1) {
		this->_3388 = 0x40;
		this->_3378 = 3;
		this->_337c = 0;
		func_ov128_020b914c(this->time, this->_0a8 - 1);
	}
}

void Object340::func_ov128_020d9514()
{
	this->_3374 = 1;
	this->_3376 = 1;
	this->_3368 = 0xec000;
	this->_336c = 0xa8000;
	this->_3370 = 0;
	this->_3375 = 0;
}

void Object340::func_ov128_020d9548()
{
	this->_3374 = 0;
	this->_3376 = 0;
}

void Object340::func_ov128_020d9b90(u32 arg0)
{
	this->_314c[arg0]._0e++;
	if (this->_314c[arg0]._0e >= (u8)data_ov128_020ff750[this->_314c[arg0]._15]) {
		this->_314c[arg0]._0e = 0;
		this->_314c[arg0]._15--;
		if (this->_314c[arg0]._15 == 0) {
			this->_314c[arg0]._14 = 2;
		}
	}
}

void Object340::func_ov128_020d9c1c(u32 arg0)
{
	this->_314c[arg0]._0e++;
	if (this->_314c[arg0]._0e >= (u8)data_ov128_020ff750[this->_314c[arg0]._15]) {
		this->_314c[arg0]._0e = 0;
		this->_314c[arg0]._15++;
		if (this->_314c[arg0]._15 > 4) {
			this->_314c[arg0]._15 = 4;
			this->_314c[arg0]._14 = 4;
		}
	}
}

void Object340::func_ov128_020da198()
{
	if (this->_3386 != 0) {
		this->_3386--;
		if (this->_3386 == 0 && this->_33ad >= this->_338e) {
			func_ov128_020bee78(9);
		}
	} else if (data_ov128_02104844 == 1) {
		this->_3386 = 0;
		this->_337c = 2;
	}
}

void Object340::func_ov128_020da6bc()
{
	if (this->_338a >= 4) {
		this->_314c[((this->_338e << 1) - 1) - this->_338c]._13 = 1;
		this->_338c++;
		if (this->_338c >= data_ov128_020fb894[this->_33b2]) {
			this->_337c = 5;
		}
	}
}

void Object340::func_ov128_020da728()
{
	if (this->_338a >= 3) {
		this->_314c[((this->_338e << 1) - 1) - this->_338c]._13 = 1;
		this->_338c++;
		if (this->_338c >= data_ov128_020fb8d4[this->_33b2]) {
			if (this->_33b2 == 1) {
				this->_337c = 5;
			} else {
				this->_337c = 4;
			}
		}
	}
}

void Object340::func_ov128_020da7a4()
{
	if (this->_338a >= 2) {
		this->_314c[((this->_338e << 1) - 1) - this->_338c]._13 = 1;
		this->_338c++;
		if (this->_338c >= data_ov128_020fb874[this->_33b2]) {
			this->_337c = 3;
			if (this->_33b2 == 0) {
				this->_337c = 5;
			}
		}
	}
}

void Object340::func_ov128_020da824()
{
	if (this->_338a >= 1) {
		this->_314c[((this->_338e << 1) - 1) - this->_338c]._13 = 1;
		this->_338c++;
		if (this->_338c >= data_ov128_020fb864[this->_33b2]) {
			this->_337c = 2;
		}
	}
}

void Object340::func_ov128_020dadf0()
{
	for (s32 i = 0; i < 0x14; i++) {
		this->_314c[i]._00 = 0;
		this->_314c[i]._04 = 0;
		this->_314c[i]._08 = 0;
		this->_314c[i]._0c = 0;
		this->_314c[i]._0e = 0;
		this->_314c[i]._10 = 0;
		this->_314c[i]._11 = 0;
		this->_314c[i]._12 = 0;
		this->_314c[i]._13 = 0;
		this->_314c[i]._14 = 0;
		this->_314c[i]._15 = 0;
		this->_314c[i]._16 = 0;
	}
	for (s32 i = 0; i < 3; i++) {
		this->_332c[i]._00 = 0;
		this->_332c[i]._04 = 0;
		this->_332c[i]._08 = 0;
		this->_332c[i]._0e = 0;
		this->_332c[i]._0c = 0;
		this->_332c[i]._10 = 0;
		this->_332c[i]._11 = 0;
		this->_332c[i]._12 = 0;
	}
	this->_3374 = 0;
	this->_3376 = 0;
	this->_3375 = 0;
	this->_3378 = 0;
	this->_337c = 0;
	this->_3384 = 0;
	this->_3386 = 0;
	this->_3388 = 0;
	this->_33ad = 0;
	this->_33ae = 0;
	this->_33af = 0;
	this->_33b0 = 0;
	for (s32 i = 0; i < 2; i++) {
		this->_3392[i] = 0;
		this->_3394[i] = 0;
	}
	for (s32 i = 0; i < 0xb; i++) {
		this->_3396[i] = 0;
	}
	this->_33b3 = 1;
	this->_33b4 = 0;
}

void Object340::func_ov128_020daf18(u32 arg0, u32 arg1)
{
	this->func_ov128_020d9a00();
	if (this->_3386 != 0) {
		this->_3386--;
	}
}

void Object340::func_ov128_020dafe8(u32 arg0, u32 arg1)
{
	this->func_ov128_020db024(arg0, arg1);
	this->func_ov128_020da950();
	func_ov127_020996ac(0x2f);
	func_ov127_0209e81c(&this->_2ddc);
	this->_3378 = 1;
}

s32 Object340::func_ov128_020db0bc()
{
	if (this->_3378 == 3 && this->_337c == 0) {
		if (!func_ov127_0209e7d0(&this->_2ddc)) {
			return 0;
		}
		this->_337c = 1;
		func_ov127_020996ac(0x2f);
	}
	return this->_3378 == 4 ? 1 : 0;
}

void Object340::func_ov128_020d96d8(u32 arg0)
{
	if (this->_332c[arg0]._0e != 0) {
		this->_332c[arg0]._0e--;
		s32 value = (s16)this->_332c[arg0]._0e;
		if ((s16)this->_332c[arg0]._0e < 0) {
			this->_332c[arg0]._0e = 0;
			value = 0;
		}
	} else {
		this->_332c[arg0]._00 = 0xc000;
		this->_332c[arg0]._04 = 0xc000;
		this->_332c[arg0]._11 = 1;
		this->_332c[arg0]._12 = 1;
		this->_332c[arg0]._08 = 0xc00;
	}
}

void Object340::func_ov128_020da330()
{
	if (this->_3386 != 0) {
		this->_3386--;
		if ((s16)this->_3386 <= 0) {
			this->func_ov128_020d9744();
		}
	} else {
		for (s32 i = 0; i < 0x14; i++) {
			this->_314c[i]._14 = 2;
		}
		this->_337c = 0;
		this->_3378 = 2;
	}
}

void Object340::func_ov128_020d9a00()
{
	for (s32 i = 0; i < 0x14; i++) {
		if (this->_314c[i]._13 != 0) {
			(this->*data_ov128_02105ffc[this->_314c[i]._14])(i);
		}
	}
}

void Object340::func_ov128_020daf3c()
{
	(this->*data_ov128_02105fb4[this->_337c])();
}

bool Object340::func_ov128_020db1e4(u32, u32)
{
	(this->*data_ov128_02105fd4[this->_3378])();
	func_ov128_020bfce0();
	func_ov127_0209eb84(&this->_2ddc);
	return true;
}

void *Object340::create()
{
	return new Object340();
}

// 0x020ff76c
ObjectProfile Object340_Profile = { Object340::create, 340, 340 };

class Unk_State340;
typedef void (Unk_State340::*Unk_State340Func)();
#define STATE(offset) (*(Unk_State340Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State340Func data_ov128_02106034[];

extern "C" void func_ov128_020dafa0(u8 *self)
{
	(((Unk_State340 *)self)->*data_ov128_02106034[FIELD(s32, 0x337c)])();
	((Object340 *)self)->func_ov128_020d9a00();
}
