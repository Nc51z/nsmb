#include "Object340.hpp"

extern "C" bool func_ov127_0209de3c(void *);
extern "C" bool func_ov127_0209df2c(void *);
extern "C" s32 func_ov128_020b949c(s32);
extern "C" s32 func_ov128_020ba26c(s32);
extern "C" s32 func_ov128_020bc130();
extern "C" bool func_ov130_021232a8(s32);

extern "C" s32 func_ov127_02099af0(s32);
extern "C" s32 func_ov127_0209e6a8(u8 *, s32, s32, s32);
extern "C" s32 func_ov127_0209ec2c(void *);
extern "C" s32 func_ov128_020b921c();
extern "C" s32 func_ov128_020b9254();
extern "C" s32 func_ov128_020bbdc0();
extern "C" s32 func_ov128_020bc140();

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

struct Object340_Card {
	u8 active; // 0x00
	u8 state; // 0x01
	u8 _02[0x16];
};

struct Object340_View_315f {
	u8 _0000[0x315f];
	Object340_Card cards[20]; // 0x315f
};

struct Object340_Spark {
	u16 delay; // 0x00
	u8 visible; // 0x02
	u8 _03;
	u8 frame; // 0x04
	u8 _05[0xf];
};

struct Object340_View {
	u8 _0000[0x3378];
	s32 state; // 0x3378
	s32 timer; // 0x337c
	u8 _3380[0xe];
	u16 speed; // 0x338e
	u8 _3390[0x21];
	u8 rounds; // 0x33b1
	u8 level; // 0x33b2
};

extern s32 *data_ov128_02104384;
extern s32 data_ov128_020fe5c0;
extern "C" void func_ov128_020bfdc8();

void Object340::func_ov128_020d9744()
{
	s32 count = data_ov128_02104384 != NULL ? data_ov128_02104384[39] : 0;
	if (count >= 5) {
		count = 5;
	}
	((Object340_View *)this)->rounds = count;
	for (s32 i = 0; i < count; i++) {
		u8 *base = (u8 *)this + i * 20;
		base[0x333c] = 1;
		base[0x333e] = 0;
		*(u16 *)(base + 0x333a) = i * 16;
	}
}

extern "C" void func_ov128_020da3a8(Object340_View_315f *self)
{
	s32 count = 0;
	for (s32 i = 0; i < 20; i++) {
		if (self->cards[i].active != 0) {
			if (self->cards[i].state != 1) {
				count++;
				break;
			}
		}
	}
	if (count != 0) {
		return;
	}
	for (s32 i = 0; i < 20; i++) {
		self->cards[i].state = 2;
	}
	((Object340_View *)self)->timer = 0;
	((Object340_View *)self)->state = 2;
}

extern "C" void func_ov128_020da434(Object340_View_315f *self)
{
	s32 count = 0;
	for (s32 i = 0; i < 20; i++) {
		if (self->cards[i].active != 0) {
			if (self->cards[i].state == 2) {
				self->cards[i].state = 1;
			}
		}
	}
	for (s32 i = 0; i < 20; i++) {
		if (self->cards[i].active != 0) {
			if (self->cards[i].state != 1) {
				count++;
				break;
			}
		}
	}
	if (count == 0) {
		((Object340_View *)self)->timer = 8;
	}
}

void Object340::func_ov128_020db024(u32, u32)
{
	Object340_View *self = (Object340_View *)this;
	s32 score = *(s32 *)((u8 *)this + 0xa8);
	s32 level;
	if (score >= 15) {
		level = 3;
	} else if (score >= 10) {
		level = 2;
	} else if (score >= 5) {
		level = 1;
	} else {
		level = 0;
	}
	self->level = level;
	if (self->level == 0) {
		self->speed = 4;
	} else if (self->level == 1) {
		self->speed = 6;
	} else if (self->level == 2) {
		self->speed = 8;
	} else if (self->level == 3) {
		self->speed = 10;
	}
}

extern "C" void func_ov128_020db128(Object340 *self)
{
	self->func_ov128_020dadf0();
	((Object340_View *)self)->state = 0;
	s32 count = data_ov128_02104384 != NULL ? data_ov128_02104384[39] : 0;
	if (count >= 3) {
		count = 3;
	}
	func_ov128_020bfdc8();
	data_ov128_020fe5c0 = 1;
	((Object340_View *)self)->rounds = count;
}

struct Unk_ov128_020d94b8_View {
	u8 _0000[0x3370];
	u16 timer; // 0x3370
	u8 _3372[0x2];
	u8 active; // 0x3374
	u8 frame; // 0x3375
};

extern "C" void func_ov128_020d94b8(u8 *self)
{
	Unk_ov128_020d94b8_View *view = (Unk_ov128_020d94b8_View *)self;
	if (view->active == 0) {
		return;
	}
	u16 *timer = &view->timer;
	view->timer++;
	if (view->timer < 20) {
		return;
	}
	*timer = 0;
	view->frame++;
	view->frame &= 1;
}

extern "C" void func_ov128_020da890(Object340 *self)
{
	self->_338a = 0;
	self->_338c = 0;
	s32 value = self->_33b2;
	if (value == 0) {
		func_ov127_0209e6a8((u8 *)(&self->_2ddc), 4, 2, (s32)(&self->_338a));
	} else if (value == 1) {
		func_ov127_0209e6a8((u8 *)(&self->_2ddc), 4, 3, (s32)(&self->_338a));
	} else {
		func_ov127_0209e6a8((u8 *)(&self->_2ddc), 4, 4, (s32)(&self->_338a));
	}
	self->_2ddc._2ea = 1;
	self->_337c = 1;
	if (self->blinkCount == 0) {
		self->blinking = 1;
		self->blinkCount = 1;
		self->blinkTimer = 0;
	}
}

extern "C" s32 func_ov128_020db23c(Object340 *self)
{
	data_0208b594 = 0x11;
	func_ov128_020bbdc0();
	void*value = FS::loadExtFile(0xcd14);
	void*value2 = FS::loadExtFile(0xcd07);
	Nitro::func_02067258(value, (void *)0x6400000);
	Nitro::func_02063a20(value2, 0, 0x100);
	Nitro::func_02067258(value, (void *)0x6600000);
	Nitro::func_020639b8(value2, 0, 0x100);
	FS::unloadFile(value);
	FS::unloadFile(value2);
	data_0208b590 = 0x18;
	self->func_ov128_020dadf0();
	func_ov127_0209dc5c(&self->_2520);
	if (func_ov127_0209ec2c(&self->_2ddc) == 0) {
		return 0;
	}
	self->time = func_ov128_020b9254();
	self->_0a0 = self->time;
	self->_0a8 = func_ov128_020b921c();
	func_ov128_020bfdc8();
	data_ov128_020fe5c0 = 1;
	self->_33b1 = 3;
	func_ov127_02099af0(0x20);
	func_ov128_020bc140();
	return 1;
}

extern "C" void func_ov128_020da0cc(Object340 *self)
{
	s32 value = self->_3386;
	if (value != 0) {
		self->_3386 = value - 1;
		return;
	}
	if ((s32)self->_33ad >= self->_338e) {
		self->_3378 = 4;
		self->_3386 = 0;
		return;
	}
	s32 value2 = 0;
	s32 value3 = 0;
	Object340 *value4 = self;
	do {
		if ((*(u8 *)((u8 *)(&value4->_2ddc._184._020.matrix.s.m22) + 0x15f)) != 0 && (*(u8 *)((u8 *)(&value4->_2ddc._184._020.matrix.s.m22) + 0x160)) == 2) {
			*(u8 *)((u8 *)(&value4->_2ddc._184._020.matrix.s.m22) + 0x160) = 3;
			value2++;
		}
		value3++;
		value4 = (Object340 *)(&value4->process_link.connect.firstChild);
	} while (value3 < 0x14);
	if (value2 <= 2) {
		func_ov130_021232a8(0x109);
	} else {
		func_ov130_021232a8(0x10a);
	}
	self->_337c = 3;
	self->func_ov128_020d9514();
	self->_3386 = 0x20;
}

extern "C" void func_ov128_020da21c(Object340 *self)
{
	s32 value = self->_3388;
	if (value != 0) {
		self->_3388 = value - 1;
		if ((s16)self->_3388 <= 0) {
			self->_3388 = 0;
			if ((s32)self->_33ad >= self->_338e) {
				s32 value6;
				if (self->_33b0 == 0) {
					func_ov128_020bc130();
				}
				func_ov128_020ba26c(4);
				u32 value2 = (u32)data_ov128_02104384;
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
				s32 value5 = (s32)data_ov128_02104384;
				if (value5 != 0) {
					value6 = *(s32 *)(value5 + 0xa8);
				} else {
					value6 = 0;
				}
				func_ov128_020b949c(value6);
				func_ov127_0209de3c(&self->_2ddc);
				return;
			}
			func_ov128_020ba26c(5);
			u32 value7 = (u32)data_ov128_02104384;
			if (value7 != 0) {
				s32 value8 = *(s32 *)(value7 + 0xa8);
				if (value8 > 0) {
					*(s32 *)(value7 + 0xa8) = value8 - 1;
				}
			}
			func_ov127_0209df2c(&self->_2ddc);
			return;
		}
		return;
	}
	self->blinking = 0;
	self->_3386 = 0x10;
}
