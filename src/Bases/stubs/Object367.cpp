#include "Object367.hpp"

extern Object367::StateFunc1 data_ov129_02121c90[];
extern Object367::StateTest1 data_ov129_02121cc0[];
extern Object367::StateFunc1 data_ov129_02121ce0[];
extern Object367::StateFunc1 data_ov129_02121d00[];

extern s32 data_ov129_02115180[];

extern "C" bool func_ov130_021232a8(s32);

extern s32 data_ov129_02115150[];
extern s32 data_ov129_02115160[];
extern s32 data_ov129_02115190[];
extern s32 data_ov129_021151b0[];

void Object367::func_ov129_020d0d88()
{
}

void Object367::func_ov129_020d12d4()
{
}

void Object367::func_ov129_020d22e4()
{
}

bool Object367::func_ov129_020d2d80()
{
	this->func_ov129_020d1190();
	this->func_ov129_020d2898();
	this->func_ov129_020d0f54();
	return true;
}

void Object367::func_ov129_020d0cd0(u32 arg0)
{
	this->_1790[arg0]._0c = 0;
	this->func_ov129_020d0b5c(arg0);
}

void Object367::func_ov129_020d0efc()
{
	for (s32 i = 0; i < 8; i++) {
		this->_1790[i]._00 = data_ov129_02115190[i];
		this->_1790[i]._04 = data_ov129_021151b0[i];
		this->_1790[i]._08 = 0;
		this->_1790[i]._0c = 0;
	}
}

void Object367::func_ov129_020d1028()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_1750[i]._0c != 0) {
			this->_1750[i]._08++;
			if (this->_1750[i]._08 >= 4) {
				this->_1750[i]._08 = 0;
				this->_1750[i]._0e++;
				this->_1750[i]._0e &= 3;
			}
		}
	}
}

void Object367::func_ov129_020d10f8()
{
	for (s32 i = 0; i < 4; i++) {
		this->_1750[i]._0c = 0;
		this->_1750[i]._0d = 0;
	}
}

void Object367::func_ov129_020d1264(u32 arg0)
{
	if (this->_1710[arg0]._0f != 0) {
		this->_1710[arg0]._08++;
		if (this->_1710[arg0]._08 >= 3) {
			this->_1710[arg0]._08 = 0;
			this->_1710[arg0]._0f--;
		}
	} else {
		this->_1710[arg0]._0c = 0;
	}
}

void Object367::func_ov129_020d13d0(u32 arg0)
{
	this->_1710[arg0]._08 = 0;
}

void Object367::func_ov129_020d1448()
{
	for (s32 i = 0; i < 4; i++) {
		this->_1710[i]._0d = 1;
		this->_1710[i]._0e = 1;
		this->_1710[i]._0c = 0;
		this->_1710[i]._00 = data_ov129_02115150[i] << 12;
		this->_1710[i]._04 = data_ov129_02115160[i] << 12;
		this->_1710[i]._0f = 0;
		this->_1710[i]._08 = 0;
		if ((i & 2) != 0) {
			this->_1710[i]._0a = 1;
		} else {
			this->_1710[i]._0a = 0;
		}
	}
}

void Object367::func_ov129_020d14c4()
{
	for (s32 i = 0; i < 4; i++) {
		this->_1710[i]._0d = 0;
		this->_1710[i]._0e = 0;
	}
}

void Object367::func_ov129_020d1e00(u32 arg0)
{
	this->_0c0[arg0]._37 = 0;
	this->_0c0[arg0]._3b = 0;
	this->_0c0[arg0]._3f = 0xff;
	this->_0c0[arg0]._32 = 0x200;
	this->_0c0[arg0]._2c = ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 5) >> 15) << 11;
}

void Object367::func_ov129_020d1e60(u32 arg0)
{
	this->_0c0[arg0]._04 = this->_0c0[arg0]._04 + this->_0c0[arg0]._10;
	this->_0c0[arg0]._10 += 0x100;
	if (this->_0c0[arg0]._04 >= this->_0c0[arg0]._18) {
		this->_0c0[arg0]._04 = this->_0c0[arg0]._18;
		this->_0c0[arg0]._3b++;
	}
}

void Object367::func_ov129_020d1fdc(u32 arg0)
{
	this->_0c0[arg0]._10 = 0x4000;
	this->_0c0[arg0]._3b++;
}

void Object367::func_ov129_020d25b8(u32 arg0)
{
	if (this->_0c0[arg0]._30 != 0) {
		this->_0c0[arg0]._30--;
	} else {
		this->_0c0[arg0]._39 = 1;
		this->_0c0[arg0]._10 = 0x999;
		this->_0c0[arg0]._34 = 1;
		this->_0c0[arg0]._35 = 0;
		this->_0c0[arg0]._37 = 1;
	}
}

void Object367::func_ov129_020d2c44()
{
	for (s32 i = 0; i < 0x54; i++) {
		this->_0c0[i]._38 = 0;
		this->_0c0[i]._39 = 0;
		this->_0c0[i]._3f = 0;
		this->_0c0[i]._40 = 0;
	}
}

void Object367::func_ov129_020d2cb0()
{
	this->func_ov129_020d2cd4();
	this->func_ov129_020d1448();
	this->_1810 = 1;
}

void Object367::func_ov129_020d2cd4()
{
	this->_1826[0] = 0;
	this->_1826[1] = 1;
	this->_1826[2] = 0;
	this->_1826[3] = 1;
}

void Object367::func_ov129_020d2cf4()
{
	for (s32 i = 0; i < 4; i++) {
		this->_1822[i] = 0;
		this->_1826[i] = 0;
	}
	this->_182a = 0;
	this->_182b = 0;
	this->func_ov129_020d2c44();
	this->func_ov129_020d14c4();
	this->func_ov129_020d10f8();
	this->func_ov129_020d0efc();
	this->_1818[1] = 0;
	this->_1818[0] = this->_1818[1];
}

void Object367::func_ov129_020d2d64()
{
	this->func_ov129_020d2cf4();
	this->_1810 = 0;
}

void Object367::func_ov129_020d1120(u32 arg0, u32 arg1)
{
	s32 value = arg0;
	if (arg1 != 0) {
		value = arg0 + 2;
	}
	if (this->_1710[value]._0c == 0) {
		this->_1710[value]._0c = 1;
		func_ov130_021232a8(0x165);
		if ((value & 1) == 0) {
			this->func_ov129_020d10a4(value, this->_1710[value]._0a);
		}
	}
}

void Object367::func_ov129_020d22e8(u32 arg0)
{
	if (this->_0c0[arg0]._30 != 0) {
		this->_0c0[arg0]._30--;
		s32 value = (s16)this->_0c0[arg0]._30;
		if ((s16)this->_0c0[arg0]._30 < 0) {
			this->_0c0[arg0]._30 = 0;
			value = 0;
		}
	} else {
		this->_0c0[arg0]._37 = 4;
		this->_0c0[arg0]._34 = 3;
		this->_0c0[arg0]._35 = 0;
		this->_0c0[arg0]._2e = 0;
	}
}

void Object367::func_ov129_020d10a4(u32 arg0, u32 arg1)
{
	this->_1750[arg0]._0c = 1;
	this->_1750[arg0]._0d = 1;
	this->_1750[arg0]._00 = 0x80000;
	this->_1750[arg0]._04 = data_ov129_02115180[arg0] << 12;
	this->_1750[arg0]._08 = 0;
	this->_1750[arg0]._0e = 0;
	this->_1750[arg0]._0f = arg1;
}

void Object367::func_ov129_020d0ea4()
{
	for (s32 i = 0; i < 8; i++) {
		(this->*data_ov129_02121c90[this->_1790[i]._0c])(i);
	}
}

void Object367::func_ov129_020d13e4()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_1710[i]._0d != 0) {
			(this->*data_ov129_02121ce0[this->_1710[i]._0c])(i);
		}
	}
}

void Object367::func_ov129_020d2004(u32 arg0)
{
	(this->*data_ov129_02121cc0[this->_0c0[arg0]._3b])(arg0);
}

void Object367::func_ov129_020d2974()
{
	for (s32 i = 0; i < 0x54; i++) {
		if (this->_0c0[i]._38 != 0) {
			(this->*data_ov129_02121d00[this->_0c0[i]._37])(i);
			this->func_ov129_020d1c74(i);
		}
	}
	this->func_ov129_020d26f4();
}

void *Object367::create()
{
	return new Object367();
}

// 0x021193ac
ObjectProfile Object367_Profile = { Object367::create, 367, 367 };

class Unk_State367;
typedef void (Unk_State367::*Unk_State367Func)();
#define STATE(offset) (*(Unk_State367Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State367Func data_ov129_02121ca8[];
extern "C" void func_ov129_020d29f4(void *);
extern "C" void func_ov129_020d2608(void *);

extern "C" void func_ov129_020d2c70(u8 *self)
{
	((Object367 *)self)->func_ov129_020d2974();
	((Object367 *)self)->func_ov129_020d13e4();
}

extern "C" void func_ov129_020d2c88(u8 *self)
{
	func_ov129_020d29f4(self);
	((Object367 *)self)->func_ov129_020d2974();
	((Object367 *)self)->func_ov129_020d13e4();
	func_ov129_020d2608(self);
}

extern "C" bool func_ov129_020d2da4(u8 *self)
{
	(((Unk_State367 *)self)->*data_ov129_02121ca8[FIELD(s32, 0x1810)])();
	((Object367 *)self)->func_ov129_020d1028();
	((Object367 *)self)->func_ov129_020d0ea4();
	return true;
}

extern "C" void func_ov129_020d16c4(u8 *);
extern "C" void func_ov129_020d15ac(u8 *, s32);

extern "C" void func_ov129_020d14ec(u8 *self, s32 index)
{
	(self + (self + 255)[index * 68])[0x1822] = 0;
	(self + index * 68)[247] = 1;
	*(u16 *)(self + 242 + index * 68) += 64;
	(self + 255)[index * 68] = 0xff;
	func_ov129_020d16c4(self);
	func_ov129_020d15ac(self, index);
}

extern "C" void func_ov129_020d1550(u8 *self, s32 index)
{
	s32 i;
	u8 *selected = self + index * 68;
	for (i = 0; i < 84; i++) {
		if ((self + i * 68)[248] != 0 && i != index) {
			if (selected[256] == (self + i * 68)[256]) {
				(self + i * 68)[247] = 3;
				*(u16 *)(self + i * 68 + 240) = 32;
			}
		}
	}
}
