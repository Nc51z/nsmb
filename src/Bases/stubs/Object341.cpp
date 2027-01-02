#include "Object341.hpp"

extern "C" s32 data_ov128_020fb7f4[];

extern s32 *data_ov128_02104384;
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b949c(s32);

extern Object341::StateTest1 data_ov128_02105ee4[];
extern Object341::StateFunc1 data_ov128_02105f14[];
extern Object341::StateFunc data_ov128_02105f2c[];
extern Object341::StateFunc1 data_ov128_02105f4c[];

extern u8 data_0208b5e8[];
extern s32 data_ov128_020fb7d4[];
extern s32 data_ov128_020fb7e4[];
extern s32 data_ov128_020fb804[];
extern s32 data_ov128_020fb824[];
static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}
extern "C" bool func_020442b0(void *);

extern u8 data_02088828;
extern s32 data_ov127_020b4974[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" bool func_ov130_02123178(s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

extern s32 data_ov128_02100dec[];
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);

void Object341::func_ov128_020d6b70()
{
	if (this->_2e38 >= 2) {
		func_ov127_02099fd0(data_ov128_02100dec[3], 0x80, 0x10, 0);
		func_ov128_020b8cac(0x80, 0x28, this->_302c, 1, -1, 0x800, 0);
	}
}

void Object341::func_ov128_020d8df0()
{
	this->_3024 = 0;
	this->func_ov128_020d6b24();
	this->_2e38 = 1;
	this->func_ov128_020d8894();
}

bool Object341::func_ov128_020d8f3c()
{
	this->func_ov128_020bb07c(0xe0, 0x14, 1);
	this->func_ov128_020d6298();
	this->func_ov128_020d6024();
	this->func_ov128_020d6d0c();
	this->func_ov128_020d6f60();
	this->func_ov128_020d6b70();
	this->func_ov128_020d6c84();
	return true;
}

void Object341::func_ov128_020d5fe0()
{
	this->_26b4 = 1;
	this->_26a4 = 0x80000;
	this->_26a8 = 0x60000;
	this->_26b5 = 0;
	this->_26ac = 0x40000;
	this->_26b0 = 0x1000;
	data_02088828 = 1;
}

void Object341::func_ov128_020d6248(u32 arg0)
{
	this->_26a0 = 1;
	this->_2690 = this->_26b8[arg0];
	this->_2694 = this->_2898[arg0];
	this->_269f = 0x10;
	this->_26a1 = 0;
	this->_26a3 = 1;
	this->_26a2 = 5;
	this->_2698 = -0xf00;
}

void Object341::func_ov128_020d6380(u32 arg0)
{
	this->_2660[arg0]._12++;
	if (this->_2660[arg0]._12 == 0x1a) {
		func_ov130_021232a8(0x148);
	}
	this->_2660[arg0]._00 = this->_2660[arg0]._00 + this->_2660[arg0]._08;
	s32 value = this->_2660[arg0]._00 >> 12;
	if (arg0 == 0) {
		this->_2660[arg0]._08 -= 0x140;
		if (value >= 0x80 && this->_2660[arg0]._08 > 0) {
			this->_2660[arg0]._00 = 0x80000;
			this->_2660[arg0]._14 = 0;
			this->_2660[arg0]._17 = 0;
			func_ov127_020996ac(0xe);
		}
	} else {
		this->_2660[arg0]._08 += 0x140;
		if (value <= 0x80 && this->_2660[arg0]._08 < 0) {
			this->_2660[arg0]._00 = 0x80000;
			this->_2660[arg0]._14 = 0;
			this->_2660[arg0]._17 = 0;
		}
	}
}

void Object341::func_ov128_020d67c0(u32 arg0)
{
	this->_2660[arg0]._00 = this->_2660[arg0]._00 + this->_2660[arg0]._08;
	s32 value = this->_2660[arg0]._00 >> 12;
	if (arg0 == 0) {
		this->_2660[arg0]._08 -= 0x100;
		if (value >= 0x140) {
			this->_2660[arg0]._00 = 0x140000;
			this->_2660[arg0]._17++;
			this->_2660[arg0]._10 = 0x10;
			this->_2660[arg0]._08 = -0x6000;
		}
	} else {
		this->_2660[arg0]._08 += 0x100;
		if (value <= -0x40) {
			this->_2660[arg0]._00 = -0x40000;
			this->_2660[arg0]._17++;
			this->_2660[arg0]._10 = 0x10;
			this->_2660[arg0]._08 = 0x6000;
		}
	}
	if (arg0 == 0) {
		this->_2660[arg0]._0c = func_ov130_02123178(this->_2660[arg0]._0c, 1, 0x147, 0);
	}
}

void Object341::func_ov128_020d6b24()
{
	for (s32 i = 0; i < 2; i++) {
		this->_2660[i]._14 = 1;
		this->_2660[i]._16 = 0;
		this->_2660[i]._10 = 0;
		this->_2660[i]._12 = 0;
		this->_2660[i]._15 = 0;
		this->_2660[i]._17 = 0;
	}
}

void Object341::func_ov128_020d6c84()
{
	if (this->_2e38 != 0) {
		for (s32 i = 0; i < 0x78; i++) {
			if (this->_3296[i] == 1) {
				func_ov127_02099dc8(data_ov127_020b4974[this->_321e[i]], this->_26b8[i] >> 12, this->_2898[i] >> 12, -1, 0);
			}
		}
	}
}

void Object341::func_ov128_020d6f60()
{
	if (this->_3024 != 0) {
		func_ov127_02099e54(data_ov127_020b4974[this->_3313], this->_3026, this->_3028, 0);
	}
}

void Object341::func_ov128_020d7a80(u32 arg0)
{
	this->_2a78[arg0] = 0;
	this->_2c58[arg0] = 0;
}

void Object341::func_ov128_020d7468(u32 arg0)
{
	if (this->_312e[arg0] == 0) {
		this->_2e3c[arg0] = ((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 4) >> 15) << 12;
		this->_312e[arg0]++;
	} else {
		this->_26b8[arg0] = this->_26b8[arg0] + fixedMul(_FixedSinCosTbl[(((this->_2e3c[arg0] >> 4) << 1) + 1)], data_ov128_020fb804[this->_321e[arg0]]);
		this->_2898[arg0] = this->_2898[arg0] + fixedMul(_FixedSinCosTbl[(this->_2e3c[arg0] >> 4) * 2], data_ov128_020fb804[this->_321e[arg0]]);
		this->func_ov128_020d7a00(arg0);
	}
}

void Object341::func_ov128_020d76cc(u32 arg0)
{
	if (this->_312e[arg0] == 0) {
		this->_312e[arg0]++;
		if (this->_30a7[arg0 & 7] != 0) {
			this->_2e3c[arg0] = 0x4000;
		} else {
			this->_2e3c[arg0] = 0xc000;
		}
	} else {
		this->_26b8[arg0] = this->_26b8[arg0] + fixedMul(_FixedSinCosTbl[(((this->_2e3c[arg0] >> 4) << 1) + 1)], data_ov128_020fb7e4[this->_321e[arg0]]);
		this->_2898[arg0] = this->_2898[arg0] + fixedMul(_FixedSinCosTbl[(this->_2e3c[arg0] >> 4) * 2], data_ov128_020fb7e4[this->_321e[arg0]]);
		this->func_ov128_020d7a00(arg0);
	}
}

void Object341::func_ov128_020d77ec(u32 arg0)
{
	if (this->_312e[arg0] == 0) {
		this->_2e3c[arg0] = this->_301c[this->_321e[arg0]];
		this->_312e[arg0]++;
	} else {
		this->_26b8[arg0] = this->_26b8[arg0] + fixedMul(_FixedSinCosTbl[(((this->_2e3c[arg0] >> 4) << 1) + 1)], data_ov128_020fb7d4[this->_321e[arg0]]);
		this->_2898[arg0] = this->_2898[arg0] + fixedMul(_FixedSinCosTbl[(this->_2e3c[arg0] >> 4) * 2], data_ov128_020fb7d4[this->_321e[arg0]]);
		this->func_ov128_020d7a00(arg0);
	}
}

void Object341::func_ov128_020d7900(u32 arg0)
{
	if (this->_312e[arg0] == 0) {
		this->_2e3c[arg0] = 0x6000;
		this->_312e[arg0]++;
	} else {
		this->_26b8[arg0] = this->_26b8[arg0] + fixedMul(_FixedSinCosTbl[(((this->_2e3c[arg0] >> 4) << 1) + 1)], data_ov128_020fb824[this->_321e[arg0]]);
		this->_2898[arg0] = this->_2898[arg0] + fixedMul(_FixedSinCosTbl[(this->_2e3c[arg0] >> 4) * 2], data_ov128_020fb824[this->_321e[arg0]]);
		this->func_ov128_020d7a00(arg0);
	}
}

void Object341::func_ov128_020d65f8(u32 arg0)
{
	this->_2660[arg0]._12++;
	if (this->_2660[arg0]._12 == 0x35) {
		func_ov130_021232a8(0x148);
	}
	if (arg0 == 0 && this->_2660[arg0]._12 <= 0x35) {
		this->_2660[arg0]._0c = func_ov130_02123178(this->_2660[arg0]._0c, 1, 0x147, 0);
	}
	if (this->_2660[arg0]._10 != 0) {
		this->_2660[arg0]._10--;
		s32 value = (s16)this->_2660[arg0]._10;
		if ((s16)this->_2660[arg0]._10 < 0) {
			this->_2660[arg0]._10 = 0;
			value = 0;
		}
	} else {
		this->_2660[arg0]._00 += this->_2660[arg0]._08;
		s32 value = this->_2660[arg0]._00 >> 12;
		if (arg0 == 0) {
			this->_2660[arg0]._08 += 0x140;
			if (value <= 0x80) {
				this->_2660[arg0]._00 = 0x80000;
				this->_2660[arg0]._14 = 0;
				this->_2660[arg0]._17 = 0;
				func_ov127_020996ac(0x2f);
				if (this->blinkCount == 0) {
					this->blinking = 1;
					this->blinkCount = 1;
					this->blinkTimer = 0;
				}
			}
		} else {
			this->_2660[arg0]._08 -= 0x140;
			if (value >= 0x80) {
				this->_2660[arg0]._00 = 0x80000;
				this->_2660[arg0]._14 = 0;
				this->_2660[arg0]._17 = 0;
				func_ov127_020996ac(0x2f);
				s32 value2 = this->blinkCount;
				if (this->blinkCount == 0) {
					this->blinking = 1;
					this->blinkCount = 1;
					this->blinkTimer = 0;
					value2 = 0;
				}
			}
		}
	}
}

void Object341::func_ov128_020d6be4()
{
	if (this->_302c != 0) {
		this->_30b5++;
		if (this->_30b5 >= 0x3c) {
			this->_30b5 = 0;
			this->_302c--;
			if ((s16)this->_302c <= 0) {
				this->_302c = 0;
			}
			if (this->_302c <= 2) {
				func_ov130_021232a8(0x40);
			} else {
				func_ov130_021232a8(0x41);
			}
		}
	} else {
		func_ov130_021232a8((this->_3313 << 3) + 0x4f);
		func_ov130_021232bc(9);
		this->func_ov128_020d7b34(0);
	}
}

void Object341::func_ov128_020d6de0()
{
	for (s32 i = 0; i < 0x10; i++) {
		s32 value4 = this->_2520[i]._10;
		if (this->_2520[i]._10 != 0) {
			s32 value3;
			if (this->_2520[i]._12 == 0) {
				s32 value2;
				if (this->_2520[i]._0c != 0) {
					this->_2520[i]._0c--;
					if ((s16)this->_2520[i]._0c < 0) {
						this->_2520[i]._0c = 0;
					}
					this->_2520[i]._04 += this->_2520[i]._08;
					this->_2520[i]._08 += 0x100;
					value2 = this->_2520[i]._08;
				} else {
					this->_2520[i]._0c = 0x40;
					s32 value = this->_2520[i]._12 + 1;
					this->_2520[i]._12 = value;
					value2 = value;
				}
				value3 = value2;
			} else {
				u16 value = this->_2520[i]._0c;
				if (value != 0) {
					this->_2520[i]._0c = value - 1;
					if ((s16)this->_2520[i]._0c < 0) {
						this->_2520[i]._0c = 0;
					}
				} else {
					this->_2520[i]._0c = 0;
					this->_2520[i]._10 = 0;
					this->_2520[i]._11 = 0;
				}
				value3 = value;
			}
			value4 = value3;
		}
	}
}

void Object341::func_ov128_020d5f88()
{
	if (this->_26b4 != 0) {
		(this->*data_ov128_02105f14[this->_26b5])(0);
	}
}

void Object341::func_ov128_020d68f0(u32 arg0)
{
	(this->*data_ov128_02105ee4[this->_2660[arg0]._17])(arg0);
}

void Object341::func_ov128_020d7ad0()
{
	for (s32 i = 0; i < 0x78; i++) {
		if (this->_31a6[i] != 0) {
			(this->*data_ov128_02105f4c[this->_30b6[i]])(i);
		}
	}
}

bool Object341::func_ov128_020d8f8c()
{
	(this->*data_ov128_02105f2c[this->_2e38])();
	return true;
}

void Object341::func_ov128_020d8e20(u32 arg0)
{
	s32 value = this->_3312;
	if (this->_3312 != 0) {
		this->_3310++;
		this->_064++;
		if ((u32)this->_064 > 0x270e) {
			this->_064 = 0x270e;
		}
		value = 0x270e;
	}
	if (arg0 == 0x12) {
		this->_302c = 0xa;
		this->_064 = 0;
		if ((u32)this->_064 > 0x270e) {
			this->_064 = 0x270e;
		}
		if (data_ov128_02104384 != 0) {
			data_ov128_02104384[42] = 0;
		}
		func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384[42] : 0);
	}
	func_ov127_020996ac(0x2f);
	this->func_ov128_020d8a88();
	this->func_ov128_020d89ec();
	this->_2e38 = 0;
	data_0208b594 |= 4;
	data_0208b590 &= ~4;
	func_ov127_0209987c(0xe, 0x80, 0xa8, 1, -1, 0x10);
}

void *Object341::create()
{
	return new Object341();
}

// 0x020ff560
ObjectProfile Object341_Profile = { Object341::create, 341, 341 };

Unk_ov128_020d59f8::Unk_ov128_020d59f8()
{
}

class Unk_State341;
typedef void (Unk_State341::*Unk_State341Func)();
#define STATE(offset) (*(Unk_State341Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State341::*Unk_State341IndexFunc)(s32);
extern Unk_State341IndexFunc data_ov128_02105efc[];

struct Unk_ov128_020d6aa8_View {
	u8 _0000[0x2674];
	struct {
		u8 active; // 0x00
		u8 _01;
		u8 state; // 0x02
		u8 _03[0x15];
	} items[2]; // 0x2674
};

extern "C" bool func_ov128_020d6aa8(void *self)
{
	s32 count = 0;
	for (s32 i = 0; i < 2; i++) {
		if (((Unk_ov128_020d6aa8_View *)self)->items[i].active != 0) {
			(((Unk_State341 *)self)->*data_ov128_02105efc[((Unk_ov128_020d6aa8_View *)self)->items[i].state])(i);
			count++;
		}
	}
	return count == 0;
}

extern u8 data_027e0000[];
extern volatile s32 data_ov130_0213acf4;
extern s32 data_ov130_0213acf8;
extern u8 data_ov130_0213ad34[][0x300];

extern "C" void func_ov128_020d5b94()
{
	data_ov130_0213acf4 = data_ov130_0213acf8;
	Nitro::func_02066eac(data_ov130_0213ad34[data_ov130_0213acf4], (void *)0x4000040, 4);
}

extern "C" void func_ov128_020d5af4()
{
	*(vu32 *)((u32)&data_027e0000 + 0x3ff8) |= 2;
	s32 line = *(vu16 *)0x4000006 + 1;
	if (line >= 192) {
		func_ov128_020d5b94();
		return;
	}
	if (line > 192) {
		return;
	}
	if (*(vu16 *)0x4000004 & 2) {
		Nitro::func_02066eac(&data_ov130_0213ad34[data_ov130_0213acf4][line * 4], (void *)0x4000040, 4);
	}
}

struct Object341_Faller {
	s32 y; // 0x00
	u8 _04[0x5];
	u8 count; // 0x09
	u8 _0a[0xa];
};

struct Object341_View_26ac {
	u8 _0000[0x26ac];
	Object341_Faller fallers[1]; // 0x26ac
};

struct Object341_View {
	u8 _0000[0x2690];
	s32 cursorX; // 0x2690
	s32 cursorY; // 0x2694
	u8 _2698[0xb];
	u8 cursorActive; // 0x26a3
	u8 _26a4[0x14];
	s32 x[120]; // 0x26b8
	s32 y[120]; // 0x2898
	u8 _2a78[0x3c0];
	s32 phase; // 0x2e38
	u8 _2e3c[0x1f2];
	u16 level; // 0x302e
	u8 _3030[0x2de];
	u8 finished; // 0x330e
	u8 _330f[0x2];
	u8 _3311; // 0x3311
	u8 _3312[0x5e];
	u16 blinkTimer; // 0x3370
	u8 _3372[0x2];
	u8 blinking; // 0x3374
	u8 blink; // 0x3375
};

extern u8 data_ov128_020ff538[];
extern u8 data_0208b594;
extern s32 data_ov128_02103088[];
extern "C" void func_ov128_020d5bd8(Object341 *, s32);
extern "C" void func_ov128_020d7be4(Object341 *);
extern "C" void func_ov128_020d8390(Object341 *);

extern "C" void func_ov128_020d5da8(Object341 *self, s32 index)
{
	Object341_View_26ac *view = (Object341_View_26ac *)self;
	view->fallers[index].y += 0x2000;
	func_ov128_020d5bd8(self, index);
	if ((view->fallers[index].y >> 12) >= 160) {
		view->fallers[index].count++;
		data_0208b594 &= ~4;
	}
}

void Object341::func_ov128_020d6024()
{
	Object341_View *self = (Object341_View *)this;
	if (self->cursorActive == 0) {
		return;
	}
	s32 x = self->cursorX >> 12;
	s32 y = self->cursorY >> 12;
	if (x <= 8) {
		x = 8;
	}
	if (x >= 240) {
		x = 240;
	}
	if (y <= 8) {
		y = 8;
	}
	if (y >= 184) {
		y = 184;
	}
	func_ov127_02099e54(data_ov128_02100dec[10], x - 8, y, 0);
	func_ov127_02099e54(data_ov128_02103088[25], x + 8, y, 0);
}

void Object341::func_ov128_020d7a00(u32 index)
{
	Object341_View *self = (Object341_View *)this;
	s32 x = self->x[index] >> 12;
	s32 y = self->y[index] >> 12;
	if (x > 272) {
		self->x[index] = -0x10000;
	}
	if (x < -16) {
		self->x[index] = 0x110000;
	}
	if (y > 208) {
		self->y[index] = -0x10000;
	}
	if (y < -16) {
		self->y[index] = 0xd0000;
	}
}

extern "C" void func_ov128_020d7a98(Object341_View *self, s32 index)
{
	u16 level = self->level;
	u8 *base = (u8 *)self + index;
	base[0x3296] = 1;
	base[0x312e] = 0;
	base[0x30b6] = data_ov128_020ff538[level] + 1;
}

extern "C" void func_ov128_020d8d58(Object341 *self)
{
	self->func_ov128_020d6be4();
	if (((Object341_View *)self)->phase == 3) {
		return;
	}
	self->func_ov128_020d7ad0();
	func_ov128_020d7be4(self);
	self->func_ov128_020d6de0();
}

extern "C" void func_ov128_020d8d90(Object341 *self)
{
	for (s32 i = 0; i < 8; i++) {
		func_ov128_020d8390(self);
	}
	if (!func_ov128_020d6aa8(self)) {
		return;
	}
	Object341_View *view = (Object341_View *)self;
	if (view->finished != 0) {
		view->phase = 2;
		view->_3311 = 0;
	}
}

extern "C" void func_ov128_020d94b8(Object341_View *self)
{
	if (self->blinking == 0) {
		return;
	}
	self->blinkTimer++;
	if (self->blinkTimer < 20) {
		return;
	}
	self->blinkTimer = 0;
	self->blink++;
	self->blink &= 1;
}

extern "C" void func_ov128_020d7590(Object341 *self, s32 arg0)
{
	s32 value = self->_312e[arg0];
	if (value == 0) {
		s32 value2 = arg0;
		self->_312e[arg0] = value + 1;
		s32 i = 0;
		if (arg0 >= 8) {
			do {
				value2 -= 8;
				i++;
			} while (value2 >= 8);
		}
		if (self->_30a7[i + 8] != 0) {
			self->_2e3c[arg0] = 0x8000;
		} else {
			self->_2e3c[arg0] = 0;
		}
		return;
	}
	self->_26b8[arg0] = self->_26b8[arg0] + fixedMul(_FixedSinCosTbl[((self->_2e3c[arg0] >> 4) << 1) + 1], data_ov128_020fb7f4[self->_321e[arg0]]);
	self->_2898[arg0] = self->_2898[arg0] + fixedMul(_FixedSinCosTbl[(self->_2e3c[arg0] >> 4) * 2], data_ov128_020fb7f4[self->_321e[arg0]]);
	self->func_ov128_020d7a00(arg0);
}

void Object341::func_ov128_020d7b34(u32 arg0)
{
	this->_3026 = this->_26b8[this->_330f - 1] >> 12;
	this->_3028 = this->_2898[this->_330f - 1] >> 12;
	this->_3024 = 0x60;
	this->_2e38 = 3;
	this->_302a = 0xc8;
	s32 value = this->_064;
	while (value >= 5) {
		value -= 5;
	}
	if (value != 4) {
		this->_302a += 8;
	}
	if (arg0 == 0) {
		this->_302a = 0x80;
	}
	this->_3312 = arg0;
	this->func_ov128_020d5fe0();
}

extern "C" void func_ov128_020d60b0(Object341 *self)
{
	if (self->_26a0 != 0) {
		s32 value = self->_26a1;
		if (value == 0) {
			self->_2694 += self->_2698;
			self->_2698 -= 0x100;
			s32 value2 = self->_269f;
			if (value2 != 0) {
				self->_269f = value2 - 1;
				if ((s32)self->_269f < 0) {
					self->_269f = 0;
				}
				return;
			}
			self->_269f = 0x40;
			self->_26a1++;
			return;
		}
		if (value == 1) {
			s32 value8;
			s32 value3 = self->_269f;
			if (value3 != 0) {
				self->_269f = value3 - 1;
				if ((s32)self->_269f < 0) {
					self->_269f = 0;
				}
				return;
			}
			self->_26a3 = 0;
			self->_26a1++;
			u32 value4 = (u32)data_ov128_02104384;
			if (value4 != 0) {
				s32 value5 = *(s32 *)(value4 + 0xa8);
				if (value5 < 0x270f) {
					*(s32 *)(value4 + 0xa8) = value5 + 1;
				}
				s32 value6 = *(s32 *)(value4 + 0xa8);
				if (value6 > (*(s32 *)(value4 + 0xac))) {
					*(s32 *)(value4 + 0xac) = value6;
				}
			}
			s32 value7 = (s32)data_ov128_02104384;
			if (value7 != 0) {
				value8 = *(s32 *)(value7 + 0xa8);
			} else {
				value8 = 0;
			}
			func_ov128_020b949c(value8);
			return;
		}
		if (self->_26a2 != 0) {
			self->_269f++;
			if ((u32)self->_269f >= 4) {
				func_ov130_021232a8(0x14b);
				self->_269f = 0;
				self->_26a2--;
				self->_302c++;
				if ((u32)self->_302c >= 0x32) {
					self->_302c = 0x32;
					self->_30b5 = 0;
				}
				return;
			}
			return;
		}
		self->_26a0 = 0;
		return;
	}
}
