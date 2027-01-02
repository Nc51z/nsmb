#include "Object350.hpp"

extern s32 *data_ov128_02104384;
extern Object350::StateFunc data_ov128_02106334[];
extern "C" void func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b949c(s32);

extern Object350::StateFunc1 data_ov128_02106304[];
extern Object350::StateFunc1 data_ov128_02106368[];
extern Object350::StateFunc data_ov128_02106388[];
extern Object350::StateFunc data_ov128_021063a8[];
extern Object350::StateFunc data_ov128_021063d0[];
extern "C" void func_ov128_020ba26c(s32);

extern s32 data_ov127_020b396c[];
extern s32 data_ov127_020b3dec[];
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);

extern s32 data_ov128_021000fc[];
extern s32 data_ov128_02102e2c[];
extern s32 data_ov128_02102e9c;
extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

void Object350::func_ov128_020e65e0()
{
	this->_2564 = 0;
	func_02023b94(0, 0);
	func_02023b44(0, 0);
}

void Object350::func_ov128_020e6610()
{
	if (this->_2553 == 0) {
		this->_2553 = 1;
		this->_2550 = 0;
		data_0208b590 |= 1;
	}
}

void Object350::func_ov128_020e67d8()
{
}

void Object350::func_ov128_020e68b4()
{
}

void Object350::func_ov128_020e6b64()
{
}

void Object350::func_ov128_020e6cd8()
{
	this->_2520 = 0x110000;
	this->_2524 = 0x60000;
	this->_2528 = -0x3000;
	this->_2536 = 1;
	this->_2535 = 1;
}

bool Object350::func_ov128_020e8bb8()
{
	this->func_ov128_020bb07c(0xe0, 0x14, 1);
	this->func_ov128_020e6a04();
	this->func_ov128_020e6a4c();
	this->func_ov128_020e60dc();
	this->func_ov128_020e686c();
	this->func_ov128_020e75d4();
	return true;
}

void Object350::func_ov128_020e60dc()
{
	for (s32 i = 0; i < 0x40; i++) {
		if (this->_2568[i]._15 != 0) {
			func_ov127_0209a024(data_ov128_021000fc[this->_2568[i]._12], this->_2568[i]._00 >> 12, this->_2568[i]._04 >> 12, -1, -1);
		}
	}
}

void Object350::func_ov128_020e6144()
{
	for (s32 i = 0; i < 0x40; i++) {
		if (this->_2568[i]._10 != 0) {
			if (this->_2568[i]._11 == 0) {
				this->_2568[i]._00 = this->_2568[i]._00 + this->_2568[i]._08;
				this->_2568[i]._04 = this->_2568[i]._04 + this->_2568[i]._0c;
				this->_2568[i]._0c -= 0x300;
				if (this->_2568[i]._08 > 0) {
					this->_2568[i]._08 += 0xc00;
				} else {
					this->_2568[i]._08 -= 0xc00;
				}
			}
			this->_2568[i]._14++;
			if (this->_2568[i]._14 >= 4) {
				this->_2568[i]._13++;
				if (this->_2568[i]._13 >= 5) {
					this->_2568[i]._10 = 0;
					this->_2568[i]._15 = 0;
				}
			}
		}
	}
}

void Object350::func_ov128_020e6834()
{
	this->_2552 = 1;
	this->_2548 = 0;
	this->_254c = 0;
	this->_2550 = 0;
	this->_2553 = 0;
}

void Object350::func_ov128_020e685c()
{
	this->_2552 = 0;
}

void Object350::func_ov128_020e686c()
{
	if (this->_2545 != 0) {
		func_ov127_02099e54(data_ov128_02102e9c, this->_2538 >> 12, this->_253c >> 12, 0);
	}
}

void Object350::func_ov128_020e68b8()
{
	this->_2542++;
	if (this->_2542 >= 8) {
		this->_2542 = 0;
		this->_253c += 0x4000;
		this->_2546 = 2;
	}
}

void Object350::func_ov128_020e68f8()
{
	this->_2542++;
	if (this->_2542 >= 4) {
		this->_2542 = 0;
		this->_253c -= 0x4000;
		this->_2546 = 1;
	}
}

void Object350::func_ov128_020e69bc(u32 arg0)
{
	this->_2544 = 1;
	this->_2545 = 1;
	this->_2538 = this->_2b84[arg0];
	this->_253c = this->_2c14[arg0] + 0x8000;
	this->_2540 = 0x30;
	this->_2542 = 0;
	this->_2546 = 0;
}

void Object350::func_ov128_020e6a04()
{
	if (this->_2ea2 != 0) {
		func_ov127_02099dc8(data_ov128_02102e2c[this->_2ea1], 0xf0, 0x24, -1, -1);
	}
}

void Object350::func_ov128_020e6b1c()
{
	this->_2537 = this->_2e9e;
}

void Object350::func_ov128_020e6b2c()
{
	if (this->_2537 != 0) {
		this->_2537--;
	}
}

void Object350::func_ov128_020e6b44()
{
	this->_2536 = 0;
}

void Object350::func_ov128_020e6b54()
{
	this->_2536 = 1;
}

void Object350::func_ov128_020e6b68()
{
	this->_2520 += this->_2528;
	this->_2528 -= 0x400;
	if ((this->_2520 >> 12) <= -0x40) {
		this->_2b6c++;
		this->_2535 = 4;
		this->_2520 = 0x10000;
		this->_2524 = 0x24000;
		func_ov127_020996ac(0x2f);
		if (this->blinkCount == 0) {
			this->blinking = 1;
			this->blinkCount = 1;
			this->blinkTimer = 0;
		}
		this->_2ea2 = 1;
		this->_2537 = this->_2e9e;
		this->_2530 = 0;
		this->func_ov128_020e7ae4();
		func_ov130_021232a8(0x17e);
	}
}

void Object350::func_ov128_020e6d5c()
{
	this->_2534 = 1;
	this->_2535 = 0;
	this->_2537 = 0;
}

void Object350::func_ov128_020e6d78()
{
	if (this->_2ea8 == 0 && this->_2b68 != 6 && this->_2ea0 >= this->_2e9e) {
		func_ov130_021232bc(9);
		this->func_ov128_020e6610();
		if (this->_2ea1 > 1) {
			this->_2b68 = 3;
			this->func_ov128_020e7734();
		} else {
			this->_2ea5 = 0;
			this->func_ov128_020e7734();
			this->_2b68 = 6;
			this->_2d80 = 0x50;
		}
	}
}

void Object350::func_ov128_020e7734()
{
	for (s32 i = 0; i < this->_2b78; i++) {
		if (this->_2dde[i] != this->_2e02[i]) {
			this->_2dba[i] = 2;
			this->_2cf0[i] = 0;
		}
	}
}

void Object350::func_ov128_020e7ae4()
{
	for (s32 i = 0; i < this->_2b78; i++) {
		this->_2e26[i] = 1;
	}
}

void Object350::func_ov128_020e8138()
{
	for (s32 i = 0; i < 0x24; i++) {
		this->_2b84[i] = 0;
		this->_2c14[i] = 0;
		this->_2ca8[i] = 0;
		this->_2cf0[i] = 0;
		this->_2d38[i] = 0;
		this->_2dde[i] = 0;
		this->_2dba[i] = 0;
		this->_2e02[i] = 0;
		this->_2e26[i] = 0;
		this->_2e4a[i] = 0;
	}
	this->_2b68 = 0;
	this->_2ea8 = 0;
	this->_2d80 = 0;
	this->_2d82 = 0;
	this->_2e9e = 0;
	this->_2ea0 = 0;
	this->_2ea1 = 0;
	for (s32 i = 0; i < 0x20; i++) {
		this->_2e6e[i] = 0xff;
	}
	for (s32 i = 0; i < 0x10; i++) {
		this->_2e8e[i] = 0;
	}
	this->_2ea3 = 0;
	this->_2e9f = 0;
	this->_2520 = 0;
	this->_2524 = 0;
	this->_2528 = 0;
	this->_252c = 0;
	this->_2530 = 0;
	this->_2535 = 0;
	this->_2536 = 0;
	this->_2534 = 0;
	this->_2538 = 0;
	this->_253c = 0;
	this->_2540 = 0;
	this->_2544 = 0;
	this->_2545 = 0;
	this->_2546 = 0;
	this->_2ea5 = 0;
	this->_2d86 = 0;
	this->func_ov128_020e685c();
	this->func_ov128_020e65e0();
	this->func_ov128_020e62e8();
}

void Object350::func_ov128_020e8268()
{
	for (s32 i = 0; i < this->_2b7c; i++) {
		this->_2dba[i] = 3;
	}
}

void Object350::func_ov128_020e84fc(u32 arg0)
{
	this->_2e4a[arg0] = 0;
}

void Object350::func_ov128_020e8a1c()
{
	if (this->_2b6c == 0) {
		this->func_ov128_020e6d08();
		this->_2ea6 = 0;
		this->_2ea7 = 2;
	} else {
		this->_2ea6++;
		if (this->_2ea6 >= 8) {
			this->_2ea6 = 0;
			this->_2ea7--;
		}
		if (this->_2ea7 == 0) {
			this->_2b68 = 2;
		}
	}
}

void Object350::func_ov128_020e8a90()
{
	this->func_ov128_020e6d5c();
	this->_2b68 = 1;
	this->_2b6c = 0;
}

void Object350::func_ov128_020e62e8()
{
	for (s32 i = 0; i < 0x40; i++) {
		this->_2568[i]._10 = 0;
		this->_2568[i]._15 = 0;
	}
}

void Object350::func_ov128_020e6a4c()
{
	if (this->_2536 != 0) {
		if (this->_2535 != 4) {
			s32 value = this->_2520 >> 12;
			s32 value2 = this->_2524 >> 12;
			func_ov128_020b8ecc(value, value2, this->_2e9e, -1, -1, 0, 0);
			s32 value3 = 1;
			if (this->_2e9e >= 2) {
				value3 = 0;
			}
			func_ov127_0209a024(data_ov127_020b396c[value3], value + 0x2c, value2, -1, -1);
		} else {
			func_ov127_02099dc8(data_ov127_020b3dec[this->_2537], this->_2520 >> 12, this->_2524 >> 12, -1, -1);
		}
	}
}

void Object350::func_ov128_020e6c24()
{
	if (this->_2530 != 0) {
		this->_2530--;
		s32 value = (s16)this->_2530;
		if ((s16)this->_2530 < 0) {
			this->_2530 = 0;
			value = 0;
		}
	} else {
		this->_2528 = -0x3000;
		this->_2535 = 3;
	}
}

void Object350::func_ov128_020e67dc()
{
	if (this->_2552 != 0) {
		(this->*data_ov128_02106304[this->_2553])(0);
	}
}

void Object350::func_ov128_020e6d08()
{
	if (this->_2534 != 0) {
		(this->*data_ov128_021063a8[this->_2535])();
	}
}

void Object350::func_ov128_020e737c()
{
	(this->*data_ov128_02106388[this->_2e9f])();
	this->func_ov128_020e6938();
}

void Object350::func_ov128_020e8510(u32, u32)
{
	for (s32 i = 0; i < this->_2b78; i++) {
		(this->*data_ov128_02106368[this->_2dba[i]])(i);
	}
	if (this->_2d80 != 0) {
		this->_2d80--;
		if ((s16)this->_2d80 <= 0) {
			this->_2d80 = 0;
			func_ov128_020ba26c(0x12);
			this->blinking = 0;
			this->_2ea2 = 0;
			this->func_ov128_020e6b44();
		}
	}
}

void Object350::func_ov128_020e8840()
{
	this->func_ov128_020e6d08();
	this->_2ea8 = 1;
	this->func_ov128_020e73c4();
	for (s32 i = 0; i < this->_2b78; i++) {
		(this->*data_ov128_02106368[this->_2dba[i]])(i);
	}
}

void Object350::func_ov128_020e8980()
{
	this->func_ov128_020e78c4();
	this->func_ov128_020e6d08();
	this->_2ea8 = 0;
	for (s32 i = 0; i < this->_2b78; i++) {
		(this->*data_ov128_02106368[this->_2dba[i]])(i);
	}
	this->func_ov128_020e7824();
	this->func_ov128_020e7798();
	this->func_ov128_020e6d78();
}

bool Object350::func_ov128_020e8c00(u32, u32)
{
	(this->*data_ov128_021063d0[this->_2b68])();
	this->func_ov128_020e67dc();
	this->func_ov128_020e6144();
	return true;
}

void Object350::func_ov128_020e6938()
{
	if (this->_2544 != 0) {
		this->_2540--;
		if ((s16)this->_2540 <= 0) {
			this->_2540 = 0;
			this->_2544 = 0;
			this->_2545 = 0;
		} else {
			(this->*data_ov128_02106334[this->_2546])();
		}
	}
}

void Object350::func_ov128_020e8ab4(u32 arg0)
{
	if (arg0 == 0) {
		this->_064++;
		if ((u32)this->_064 > 0x270e) {
			this->_064 = 0x270e;
		}
	} else {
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
	this->func_ov128_020e8138();
	this->func_ov128_020e7de4();
	this->func_ov128_020e7c00();
	this->func_ov128_020e6834();
	this->_2ea1 = 3;
	this->_2b68 = 0;
	func_ov127_0209987c(0xe, 0x80, 0x40, 0, -1, 0x10);
	func_02023b6c(0, 0);
	data_0208b590 &= ~1;
}

void *Object350::create()
{
	return new Object350();
}

// 0x02100000
ObjectProfile Object350_Profile = { Object350::create, 350, 350 };

void Object350::func_ov128_020e7220()
{
	if (this->_2d84 != 0) {
		this->_2d84--;
		if ((s16)this->_2d84 < 0) {
			this->_2d84 = 0;
		}
	} else {
		for (s32 i = 0; i < this->_2b78; i++) {
			this->_2dba[i] = 1;
			this->_2dde[i] ^= 1;
			this->_2e4a[i] = 1;
		}
		this->_2e9f = 2;
		this->_2d84 = 0x20;
	}
}

// small wrappers
extern "C" void data_ov010_021232a8(s32, s32, s32);
extern "C" void func_ov128_020e65a4(u8 *self);

extern "C" void func_ov128_020e65a4(u8 *self)
{
	*(u8 *)(self + 0x2564) = 1;
	*(s32 *)(self + 0x2554) = 0;
	*(s32 *)(self + 0x2558) = 0;
	*(s32 *)(self + 0x255c) = 0;
	*(s32 *)(self + 0x2560) = 0;
	*(u8 *)(self + 0x2566) = 0;
	*(u8 *)(self + 0x2567) = 0;
	*(u8 *)(self + 0x2565) = 0;
	data_ov010_021232a8(0x180, (s32)(self + 0x2000), 0);
}

extern "C" void func_ov128_020e80f0(u8 *self)
{
	for (s32 i = 0; i < 5; i++, self += 10) {
		for (s32 j = 0; j < 10; j++) {
			self[0x2d88 + j] = 0xff;
		}
	}
}

class Unk_State350;
typedef void (Unk_State350::*Unk_State350Func)();
#define STATE(offset) (*(Unk_State350Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State350::*Unk_State350IndexFunc)(s32);

struct Unk_ov128_020e87bc_View {
	u8 _0000[0x2b78];
	s32 count; // 0x2b78
	u8 _2b7c[0x23e];
	u8 states[0xee]; // 0x2dba
	u8 _2ea8; // 0x2ea8
};

class Unk_State350;
typedef void (Unk_State350::*Unk_State350Func)();
#define STATE(offset) (*(Unk_State350Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov128_020e87bc(u8 *self)
{
	((Object350 *)self)->func_ov128_020e6d08();
	((Object350 *)self)->func_ov128_020e737c();
	Unk_ov128_020e87bc_View *view = (Unk_ov128_020e87bc_View *)self;
	for (s32 i = 0; i < view->count; i++) {
		(((Object350 *)self)->*data_ov128_02106368[view->states[i]])(i);
	}
}

extern "C" void func_ov128_020e88d0(u8 *self)
{
	((Object350 *)self)->func_ov128_020e6d08();
	Unk_ov128_020e87bc_View *view = (Unk_ov128_020e87bc_View *)self;
	FIELD(u8, 0x2ea8) = 1;
	s32 busy = 0;
	s32 i;
	for (i = 0; i < view->count; i++) {
		u8 state = view->states[i];
		(((Object350 *)self)->*data_ov128_02106368[state])(i);
		if (state != 0) {
			busy++;
		}
	}
	if (busy == 0) {
		FIELD(s32, 0x2b68) = 4;
		FIELD(u16, 0x2d84) = 64;
	}
}

extern s8 data_0203bcd4;

struct Unk_ov128_020e6c6c_View {
	u8 _0000[0x2520];
	s32 y; // 0x2520
	u8 _2524[0x4];
	s32 speed; // 0x2528
	u8 _252c[0x4];
	u16 timer; // 0x2530
	u8 _2532[0x3];
	u8 state; // 0x2535
};

extern "C" void func_ov128_020e6c6c(u8 *self)
{
	Unk_ov128_020e6c6c_View *view = (Unk_ov128_020e6c6c_View *)self;
	view->y += view->speed;
	view->speed -= 0x400;
	s32 limit = 88;
	s8 mode = data_0203bcd4;
	s32 y = view->y >> 12;
	if (mode == 85) {
		limit = 100;
	}
	if (y > limit) {
		return;
	}
	view->y = limit << 12;
	view->state = 2;
	view->timer = 128;
}

extern "C" void func_ov128_020e82a0(Object350 *self, s32 arg0)
{
	s32 i;
	self->_2c14[arg0] += 0x10000;
	if ((self->_2c14[arg0] >> 12) >= 0xd0) {
		self->_2dba[arg0] = 0;
		self->_2e26[arg0] = 0;
	}
	if (self->_2e4a[arg0] == 0) {
		s32 value2 = arg0;
		s32 value = self->_2b7c;
		i = 0;
		if (arg0 >= value) {
			do {
				value2 -= value;
				i++;
			} while (value2 >= value);
		}
		if (i == (value - 1)) {
			self->_2e4a[arg0] = 1;
			return;
		}
		s32 value3 = ((i + 1) * value) + value2;
		if (((self->_2c14[value3] - self->_2c14[arg0]) >> 12) <= 0) {
			self->_2e4a[arg0] = 1;
			self->_2dba[value3] = 3;
			return;
		}
		return;
	}
}
