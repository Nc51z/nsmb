#include "Object384.hpp"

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

void *Object384::create()
{
	return new Object384();
}

// 0x0211a2ac
ObjectProfile Object384_Profile = { Object384::create, 384, 384 };
