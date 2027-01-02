#include "Object344.hpp"

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

extern Object344::StateFunc1 data_ov128_02105b0c[];
extern Object344::StateFunc1 data_ov128_02105b2c[];
extern Object344::StateFunc1 data_ov128_02105b6c[];
extern Object344::StateTest1 data_ov128_02105b8c[];
extern Object344::StateFunc data_ov128_02105bb4[];

extern "C" void func_ov128_020ba26c(s32);

extern s32 data_ov128_020fb5d8[];

extern s32 data_ov127_020b3748[];
extern s32 data_ov128_020fb5b8[];
extern s32 data_ov128_020fb5c0[];
extern s32 data_ov128_020fb5c8[];
extern s32 data_ov128_020fb5d0[];
extern "C" bool func_ov130_021232a8(s32);

extern s32 data_ov128_02101564;
extern "C" bool func_ov127_02099ea8(s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b949c(s32);
extern "C" bool func_ov128_020b952c();
extern "C" bool func_ov128_020baeb4(s32, s32);
extern "C" void func_ov128_020c866c();

void Object344::func_ov128_020c8374()
{
	if (this->_41b3 != 0) {
		func_ov127_02099ea8(data_ov128_02101564, 0x80, 0xc0, -1, 1);
	}
}

void Object344::func_ov128_020c84e0()
{
	this->_419c = 0;
	this->_41ae = 0;
	this->_41ac = 0;
	func_02023b94(0, 0);
}

extern "C" void func_ov128_020c866c()
{
	func_ov128_020baeb4(func_ov128_020b952c(), 4);
}

void Object344::func_ov128_020c878c()
{
}

void Object344::func_ov128_020c889c()
{
	this->_416d = 1;
	this->_416c = 0;
	this->_416e = 0;
	this->_416f = 1;
	this->_4168 = 0;
	this->_4160 = 0x80000;
	this->_4164 = 0x8000;
}

void Object344::func_ov128_020c8cec()
{
}

void Object344::func_ov128_020c8f30()
{
	if (this->_41b2 != 0) {
		func_ov128_020b8ecc(0x80, 0xc, this->_41a8, 1, -1, 0, 0);
	}
}

void Object344::func_ov128_020c9ec4()
{
}

void Object344::func_ov128_020ca084()
{
}

void Object344::func_ov128_020cb5cc(u32 arg0, u32 arg1)
{
	this->func_ov128_020c8de0();
	this->func_ov128_020caae4();
	this->func_ov128_020caa4c();
	this->func_ov128_020c8f80();
}

void Object344::func_ov128_020cb64c()
{
	this->func_ov128_020cafd0();
	this->_41a2 = 0;
	this->_41b0 = 0xff;
	this->_41a6 = 0;
	this->_41b1 = 0;
	this->_4198 = 0;
	this->_41aa = 0;
	this->_41b2 = 0;
	this->_41b4 = 0;
	this->_41b5 = 0;
	func_ov128_020b949c(0);
	this->func_ov128_020c8eac();
	this->func_ov128_020c8bd8();
	this->func_ov128_020c88d4();
	this->func_ov128_020c8644();
	this->func_ov128_020c84e0();
	this->func_ov128_020c83bc();
}

bool Object344::func_ov128_020cb71c()
{
	func_ov128_020c866c();
	this->func_ov128_020c88e8();
	this->func_ov128_020c86c8();
	this->func_ov128_020c8f30();
	this->func_ov128_020c8c00();
	this->func_ov128_020c9c78();
	this->func_ov128_020c8508();
	this->func_ov128_020c8374();
	return true;
}

void Object344::func_ov128_020cb6c4()
{
	this->func_ov128_020cb64c();
	this->_41a8 = 0;
	this->_4190 = 0;
	Nitro::func_02062310(0x4000050, 1, 0x1c, 4, 3);
	func_02023bbc(0, 0);
}

void Object344::func_ov128_020c83bc()
{
	this->_41b3 = 1;
}

void Object344::func_ov128_020c8584()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_4170[i]._0c != 0) {
			this->_4170[i]._08++;
			if (this->_4170[i]._08 >= 4) {
				this->_4170[i]._08 = 0;
				this->_4170[i]._0e++;
				this->_4170[i]._0e &= 3;
			}
		}
	}
}

void Object344::func_ov128_020c8644()
{
	for (s32 i = 0; i < 2; i++) {
		this->_4170[i]._0c = 0;
		this->_4170[i]._0d = 0;
	}
}

void Object344::func_ov128_020c86c8()
{
	if (this->_416f != 0) {
		func_ov127_02099ea8(data_ov127_020b3748[this->_416e], this->_4160 >> 12, this->_4164 >> 12, -1, 2);
	}
}

void Object344::func_ov128_020c88d4()
{
	this->_416d = 0;
	this->_416f = 0;
}

void Object344::func_ov128_020c894c(u32 arg0)
{
	if (this->_4140[arg0]._0f != 0) {
		this->_4140[arg0]._08++;
		if (this->_4140[arg0]._08 >= 4) {
			this->_4140[arg0]._08 = 0;
			this->_4140[arg0]._0f--;
		}
	} else {
		this->_4140[arg0]._0c = 0;
	}
}

void Object344::func_ov128_020c8aa0(u32 arg0)
{
	this->_4140[arg0]._08 = 0;
}

void Object344::func_ov128_020c8b18()
{
	for (s32 i = 0; i < 2; i++) {
		this->_4140[i]._0d = 1;
		this->_4140[i]._0c = 0;
		this->_4140[i]._0e = 1;
		this->_4140[i]._00 = data_ov128_020fb5c0[i] << 12;
		this->_4140[i]._04 = data_ov128_020fb5b8[i] << 12;
		this->_4140[i]._0f = 0;
		this->_4140[i]._08 = 0;
	}
}

void Object344::func_ov128_020c8b80(u32 arg0)
{
	if (this->_4140[arg0]._0c != 0) {
		if (this->_4140[arg0]._0c == 2) {
			this->_4140[arg0]._08 = 0x20;
		} else {
			this->_4140[arg0]._0c = 1;
		}
	} else {
		this->_4140[arg0]._0c = 1;
		func_02023bbc(0x100, 0);
	}
}

void Object344::func_ov128_020c8bd8()
{
	for (s32 i = 0; i < 2; i++) {
		this->_4140[i]._0d = 0;
		this->_4140[i]._0e = 0;
	}
}

void Object344::func_ov128_020c8c7c(u32 arg0)
{
	if (this->_4120[arg0]._0f != 0) {
		this->_4120[arg0]._08++;
		if (this->_4120[arg0]._08 >= 3) {
			this->_4120[arg0]._08 = 0;
			this->_4120[arg0]._0f--;
		}
	} else {
		this->_4120[arg0]._0c = 0;
	}
}

void Object344::func_ov128_020c8dcc(u32 arg0)
{
	this->_4120[arg0]._08 = 0;
}

void Object344::func_ov128_020c8e44()
{
	for (s32 i = 0; i < 2; i++) {
		this->_4120[i]._0d = 1;
		this->_4120[i]._0c = 0;
		this->_4120[i]._00 = data_ov128_020fb5d0[i] << 12;
		this->_4120[i]._04 = data_ov128_020fb5c8[i] << 12;
		this->_4120[i]._0f = 0;
		this->_4120[i]._08 = 0;
		this->_4120[i]._0e = 1;
	}
}

void Object344::func_ov128_020c8eac()
{
	for (s32 i = 0; i < 2; i++) {
		this->_4120[i]._0d = 0;
		this->_4120[i]._0e = 0;
	}
}

void Object344::func_ov128_020c8ed4(u32 arg0)
{
	if (this->_4120[arg0]._0c == 0) {
		this->_4120[arg0]._0c = 1;
		func_ov130_021232a8(0x165);
		if (arg0 == 0) {
			this->func_ov128_020c8600(arg0);
		}
	}
}

void Object344::func_ov128_020ca584(u32 arg0)
{
	if (this->_2520[arg0]._3d != 0 && this->_2520[arg0]._35 == 0 && this->_2520[arg0]._2e == 1) {
		func_ov130_021232a8(0x163);
		this->_41aa = 0x60;
	}
}

void Object344::func_ov128_020caf98()
{
	for (s32 i = 0; i < 0x70; i++) {
		if (this->_2520[i]._38 != 0 && this->_2520[i]._37 == 6) {
			this->_2520[i]._39 = 0;
		}
	}
}

void Object344::func_ov128_020cafd0()
{
	for (s32 i = 0; i < 0x70; i++) {
		this->_2520[i]._00 = 0;
		this->_2520[i]._04 = 0;
		this->_2520[i]._08 = 0;
		this->_2520[i]._0c = 0;
		this->_2520[i]._10 = 0;
		this->_2520[i]._14 = 0;
		this->_2520[i]._18 = 0;
		this->_2520[i]._1c = 0;
		this->_2520[i]._20 = 0;
		this->_2520[i]._24 = 0;
		this->_2520[i]._28 = 0;
		this->_2520[i]._2c = 0;
		this->_2520[i]._2e = 0;
		this->_2520[i]._30 = 0;
		this->_2520[i]._32 = 0;
		this->_2520[i]._34 = 0;
		this->_2520[i]._35 = 0;
		this->_2520[i]._36 = 0;
		this->_2520[i]._37 = 0;
		this->_2520[i]._38 = 0;
		this->_2520[i]._3b = 0;
		this->_2520[i]._39 = 0;
		this->_2520[i]._3a = 0;
		this->_2520[i]._3c = 0;
		this->_2520[i]._3d = 0;
	}
}

void Object344::func_ov128_020cb5f4()
{
	if (this->blinkCount == 0) {
		this->blinking = 1;
		this->blinkCount = 1;
		this->blinkTimer = 0;
	}
	this->_4190 = 2;
}

void Object344::func_ov128_020cb620()
{
	this->func_ov128_020c8e44();
	this->func_ov128_020c8b18();
	this->func_ov128_020c889c();
	this->_4190 = 1;
}

void Object344::func_ov128_020c8600(u32 arg0)
{
	this->_4170[arg0]._0c = 1;
	this->_4170[arg0]._0d = 1;
	this->_4170[arg0]._00 = 0x80000;
	this->_4170[arg0]._04 = data_ov128_020fb5d8[arg0] << 12;
	this->_4170[arg0]._08 = 0;
	this->_4170[arg0]._0e = 0;
}

void Object344::func_ov128_020cb058()
{
	this->func_ov128_020caa4c();
	if (this->_41a4 != 0) {
		this->_41a4--;
		if ((s16)this->_41a4 < 0) {
			this->_41a4 = 0;
		}
	} else {
		for (s32 i = 0; i < 0x70; i++) {
			s32 value2 = this->_2520[i]._38;
			if (this->_2520[i]._38 == 2) {
				s32 value = this->_2520[i]._37;
				if (this->_2520[i]._37 == 6) {
					if (this->_2520[i]._3b == 4) {
						this->_2520[i]._38 = 0;
						this->_2520[i]._39 = 0;
					}
					value = this->_2520[i]._3b;
				}
				value2 = value;
			}
		}
		if (this->_41b1 != 0) {
			this->_41a4 = 0x60;
			this->_4190 = 4;
			this->_4194 = 0;
			func_ov128_020b949c(this->_41a8 + func_ov128_020b952c());
		} else {
			func_ov128_020b949c(this->_41a8 + func_ov128_020b952c());
			this->_4190 = 2;
			this->_4194 = 0;
			this->_41b1 = 0;
			this->_41b4 = 0;
		}
		this->_41b2 = 0;
		this->_41a8 = 0;
		func_02023bbc(0, 0);
	}
}

void Object344::func_ov128_020cb52c()
{
	if (this->_41a4 != 0) {
		this->_41a4--;
		if ((s16)this->_41a4 <= 0) {
			this->_41a4 = 0;
			func_ov128_020ba26c(0x10);
			this->blinking = 0;
		}
	}
}

void Object344::func_ov128_020c8844()
{
	if (this->_416d != 0) {
		(this->*data_ov128_02105b2c[this->_416c])(0);
	}
}

void Object344::func_ov128_020c8ab4()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_4140[i]._0d != 0) {
			(this->*data_ov128_02105b6c[this->_4140[i]._0c])(i);
		}
	}
}

void Object344::func_ov128_020c8de0()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_4120[i]._0d != 0) {
			(this->*data_ov128_02105b0c[this->_4120[i]._0c])(i);
		}
	}
}

void Object344::func_ov128_020c9098(u32 arg0)
{
	for (s32 i = 0; i < 0x70; i++) {
		if (this->_2520[i]._38 != 0 && i != arg0) {
			if (this->_2520[arg0]._3a == 0) {
				if (this->_2520[i]._37 != 5) {
					this->_2520[i]._37 = 3;
					this->_2520[i]._30 = 0x20;
				}
			} else {
				if (this->_2520[i]._37 == 5 && (this->_2520[i]._36 + 1) == this->_2520[arg0]._3a) {
					this->_2520[i]._37 = 3;
					this->_2520[i]._30 = 0x20;
				}
				if (this->_2520[i]._37 <= 1) {
					this->_2520[i]._37 = 3;
					this->_2520[i]._30 = 0x20;
				}
			}
		}
	}
	if (this->_41b1 == 0) {
		this->_41b1 = this->_2520[arg0]._3a + 1;
		this->_41a4 = 0x60;
		this->_4190 = 3;
		this->_4194 = 0;
	}
}

void Object344::func_ov128_020ca324(u32 arg0)
{
	(this->*data_ov128_02105b8c[this->_2520[arg0]._3b])(arg0);
}

void Object344::func_ov128_020caa04(u32 arg0)
{
	if (this->_2520[arg0]._30 != 0) {
		this->_2520[arg0]._30--;
	} else {
		this->_2520[arg0]._39 = 1;
		this->_2520[arg0]._34 = 1;
		this->_2520[arg0]._37 = 1;
	}
}

bool Object344::func_ov128_020cb768(u32, u32)
{
	if (this->_41aa != 0) {
		this->_41aa--;
		if ((s16)this->_41aa <= 0) {
			this->_41aa = 0;
		}
	} else {
		(this->*data_ov128_02105bb4[this->_4190])();
		this->func_ov128_020c8584();
		this->func_ov128_020c83cc();
	}
	return true;
}

bool Object344::func_ov128_020cb2ac()
{
	for (s32 i = 0; i < 0x70; i++) {
		if (this->_2520[i]._38 == 1 && this->_2520[i]._37 == 6) {
			return true;
		}
	}
	return false;
}

void *Object344::create()
{
	return new Object344();
}

// 0x020fed84
ObjectProfile Object344_Profile = { Object344::create, 344, 344 };

// small wrappers
extern "C" void data_ov010_021232a8(s32, s32, s32);
extern "C" void func_ov128_020c8688(u8 *self);
extern "C" void func_ov128_020c86a8(u8 *self);

extern "C" void func_ov128_020c8688(u8 *self)
{
	*(u8 *)(self + 0x416c) = 3;
	data_ov010_021232a8(0x166, (s32)(self + 0x4000), 3);
}

extern "C" void func_ov128_020c86a8(u8 *self)
{
	*(u8 *)(self + 0x416c) = 1;
	data_ov010_021232a8(0x165, (s32)(self + 0x4000), 1);
}

// Falling objects of the two players
struct Unk_ov128_020c8508_Slot {
	s32 x; // 0x00
	s32 y; // 0x04
	u16 timer; // 0x08
	u8 _0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
};

extern "C" bool func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern s32 data_ov127_020b2eb8[];
extern s32 data_ov127_020b2e48[];
extern s32 data_ov127_020b3654[];
extern s32 data_ov128_02101360[];
extern Object344::StateFunc data_ov128_02105b4c[];

struct Unk_ov128_020c8508_View {
	u8 _0000[0x4120];
	Unk_ov128_020c8508_Slot a[2]; // 0x4120
	Unk_ov128_020c8508_Slot b[2]; // 0x4140
	Unk_ov128_020c8508_Slot c[3]; // 0x4160
};

#define VIEW(member, index) (((Unk_ov128_020c8508_View *)self)->member[index])

static inline void drawSlot(s32 tile, s32 x, s32 y, s32 priority)
{
	func_ov127_02099dc8(tile, x >> 12, y >> 12, -1, priority);
}

void Object344::func_ov128_020c8508()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_4170[i]._0d != 0) {
			s32 x = this->_4170[i]._00;
			s32 y = this->_4170[i]._04;
			s32 kind = this->_4170[i]._0e;
			drawSlot(i != 0 ? data_ov127_020b2e48[kind] : data_ov127_020b2eb8[kind], x, y, 1);
		}
	}
}

struct Object344_View4160 {
	u8 _0000[0x4160];
	Object344_4170 c[3]; // 0x4160
};

extern "C" void func_ov128_020c871c(u8 *self, s32 index)
{
	Object344_View4160 *view = (Object344_View4160 *)self;
	if (view->c[index]._0e != 0) {
		view->c[index]._08++;
		if (view->c[index]._08 >= 3) {
			view->c[index]._08 = 0;
			view->c[index]._0e--;
		}
	} else {
		view->c[index]._0c = 0;
	}
}

extern "C" void func_ov128_020c8830(u8 *self, s32 index)
{
	VIEW(c, index).timer = 0;
}

void Object344::func_ov128_020c88e8()
{
	for (s32 i = 0; i < 2; i++) {
		s32 x = this->_4140[i]._00;
		s32 y = this->_4140[i]._04;
		s32 kind = this->_4140[i]._0f;
		if (i != 0) {
			kind += 5;
		}
		drawSlot(data_ov128_02101360[kind], x, y, -1);
	}
}

extern "C" void func_ov128_020c89bc(u8 *self, s32 index)
{
	Object344 *obj = (Object344 *)self;
	if (obj->_4140[index]._08 != 0) {
		obj->_4140[index]._08--;
		if ((s16)obj->_4140[index]._08 < 0) {
			obj->_4140[index]._08 = 0;
		}
	} else {
		obj->_4140[index]._0c = 3;
	}
}

extern "C" void func_ov128_020c8a20(u8 *self, s32 index)
{
	Object344 *obj = (Object344 *)self;
	obj->_4140[index]._08++;
	if (obj->_4140[index]._08 < 5) {
		return;
	}
	obj->_4140[index]._08 = 0;
	obj->_4140[index]._0f++;
	if (obj->_4140[index]._0f >= 4) {
		obj->_4140[index]._0c = 2;
		obj->_4140[index]._08 = 32;
	}
}

void Object344::func_ov128_020c8c00()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_4120[i]._0e != 0) {
			s32 x = this->_4120[i]._00;
			s32 y = this->_4120[i]._04;
			s32 kind = this->_4120[i]._0f;
			drawSlot(i == 0 ? data_ov127_020b3748[kind] : data_ov127_020b3654[kind], x, y, 2);
		}
	}
}

struct Unk_ov128_020ca5d8_Slot {
	u8 _00[0xe];
	u16 _0e; // 0x0e
	u16 timer; // 0x10
	u8 _12[0x2];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16;
	u8 _17; // 0x17
	u8 _18[0x28];
};

struct Unk_ov128_020ca5d8_View {
	u8 _0000[0x2540];
	Unk_ov128_020ca5d8_Slot slots[8]; // 0x2540
};

extern "C" void func_ov128_020ca5d8(u8 *self, s32 index)
{
	Unk_ov128_020ca5d8_View *view = (Unk_ov128_020ca5d8_View *)self;
	if (view->slots[index].timer != 0) {
		view->slots[index].timer--;
		if ((s16)view->slots[index].timer < 0) {
			view->slots[index].timer = 0;
		}
	} else {
		view->slots[index]._17 = 4;
		view->slots[index]._14 = 3;
		view->slots[index]._15 = 0;
		view->slots[index]._0e = 0;
	}
}

void Object344::func_ov128_020cb574()
{
	(this->*data_ov128_02105b4c[this->_4194])();
	this->func_ov128_020c8de0();
	this->func_ov128_020c8ab4();
	this->func_ov128_020c8844();
}

Unk_ov128_020c8318::Unk_ov128_020c8318()
{
}

class Unk_State344;
typedef void (Unk_State344::*Unk_State344Func)();
#define STATE(offset) (*(Unk_State344Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))



extern "C" void func_ov128_020cb574(u8 *self)
{
	(((Object344 *)self)->*data_ov128_02105b4c[FIELD(s32, 0x4194)])();
	((Object344 *)self)->func_ov128_020c8de0();
	((Object344 *)self)->func_ov128_020c8ab4();
	((Object344 *)self)->func_ov128_020c8844();
}

void Object344::func_ov128_020c83cc()
{
	s32 value = this->_41ae;
	if (value != 0) {
		if (value == 1) {
			this->_419c += 0x3000;
			s32 value2 = this->_419c >> 12;
			if (value2 >= 0xc0) {
				this->_419c = 0xc0000;
				this->_41ae = 2;
				value2 = 0xc0;
				this->_41ac = 0xc0;
				func_ov130_021232a8(0x161);
				this->func_ov128_020caf98();
			}
			func_02023b94(0, value2);
			return;
		}
		if (value == 2) {
			s32 value3 = this->_41ac;
			if (value3 != 0) {
				this->_41ac = value3 - 1;
				if (this->_41ac == 0) {
					func_ov130_021232a8(0x162);
					return;
				}
				return;
			}
			this->_419c -= 0x3000;
			s32 value4 = this->_419c >> 12;
			if (value4 <= 0) {
				value4 = 0;
				this->_419c = 0;
				this->_41ae = 0;
				func_ov130_021232a8(0x161);
			}
			func_02023b94(0, value4);
			return;
		}
		return;
	}
}

extern "C" void func_ov128_020c944c(Object344 *self, s32 arg0)
{
	s32 value = self->_2520[arg0]._00 >> 12;
	s32 value2 = self->_2520[arg0]._04 >> 12;
	if (self->_2520[arg0]._36 != 0) {
		if (value < 0x40) {
			if (value2 > 0x40) {
				if (value2 < 0x80) {
					self->_2520[arg0]._32 = 0;
					self->_2520[arg0]._37 = 4;
					self->_2520[arg0]._34 = 3;
					self->_2520[arg0]._35 = 0;
					self->_2520[arg0]._2e = 0;
					self->_2520[arg0]._3a = 1;
					self->_2520[arg0]._3d = 1;
					self->func_ov128_020c9098(arg0);
					return;
				}
				return;
			}
			return;
		}
		return;
	}
	if (value > 0xc0) {
		if (value2 > 0x40) {
			if (value2 < 0x80) {
				self->_2520[arg0]._32 = 0;
				self->_2520[arg0]._37 = 4;
				self->_2520[arg0]._34 = 3;
				self->_2520[arg0]._35 = 0;
				self->_2520[arg0]._2e = 0;
				self->_2520[arg0]._3a = 2;
				self->_2520[arg0]._3d = 1;
				self->func_ov128_020c9098(arg0);
				return;
			}
			return;
		}
		return;
	}
}

extern "C" void func_ov128_020ca088(Object344 *self, s32 arg0)
{
	self->_2520[arg0]._00 = self->_2520[arg0]._00 + fixedMul(_FixedSinCosTbl[((self->_2520[arg0]._2c >> 4) << 1) + 1], self->_2520[arg0]._10);
	self->_2520[arg0]._04 = self->_2520[arg0]._04 + fixedMul(_FixedSinCosTbl[(self->_2520[arg0]._2c >> 4) * 2], self->_2520[arg0]._10);
	s32 value = self->_2520[arg0]._00 >> 12;
	if (self->_2520[arg0]._36 != 0) {
		if (value >= 0x110) {
			self->_2520[arg0]._3b = 2;
			self->_2520[arg0]._00 = 0x80000;
			self->_2520[arg0]._04 = -0xf0000;
		}
	} else if (value <= -0x10) {
		self->_2520[arg0]._3b = 2;
		self->_2520[arg0]._00 = 0x80000;
		self->_2520[arg0]._04 = -0xf0000;
	}
	self->func_ov128_020c8b80(self->_2520[arg0]._36);
}

extern "C" void func_ov128_020ca36c(Object344 *self, s32 arg0)
{
	self->_2520[arg0]._00 = self->_2520[arg0]._00 + fixedMul(_FixedSinCosTbl[((self->_2520[arg0]._2c >> 4) << 1) + 1], self->_2520[arg0]._10);
	self->_2520[arg0]._04 = self->_2520[arg0]._04 + fixedMul(_FixedSinCosTbl[(self->_2520[arg0]._2c >> 4) * 2], self->_2520[arg0]._10);
	s32 value = self->_2520[arg0]._00 >> 12;
	s32 value2 = self->_2520[arg0]._04 >> 12;
	if (self->_2520[arg0]._36 != 0) {
		if ((value + 0xc) > 0x100) {
			self->_2520[arg0]._2c = 0x8000 - self->_2520[arg0]._2c;
			self->_2520[arg0]._00 = 0xf4000;
		} else if ((value - 0xc) < 0xc0) {
			self->_2520[arg0]._2c = 0x8000 - self->_2520[arg0]._2c;
			self->_2520[arg0]._00 = 0xcc000;
		}
		if ((value2 + 0xc) > 0x80) {
			self->_2520[arg0]._2c = -self->_2520[arg0]._2c;
			self->_2520[arg0]._04 = 0x74000;
			return;
		}
		if ((value2 - 0xc) < 0x40) {
			self->_2520[arg0]._2c = -self->_2520[arg0]._2c;
			self->_2520[arg0]._04 = 0x4c000;
			return;
		}
		return;
	}
	if ((value + 0xc) > 0x40) {
		self->_2520[arg0]._2c = 0x8000 - self->_2520[arg0]._2c;
		self->_2520[arg0]._00 = 0x34000;
	} else if ((value - 0xc) < 0) {
		self->_2520[arg0]._2c = 0x8000 - self->_2520[arg0]._2c;
		self->_2520[arg0]._00 = 0xc000;
	}
	if ((value2 + 0xc) > 0x80) {
		self->_2520[arg0]._2c = -self->_2520[arg0]._2c;
		self->_2520[arg0]._04 = 0x74000;
		return;
	}
	if ((value2 - 0xc) < 0x40) {
		self->_2520[arg0]._2c = -self->_2520[arg0]._2c;
		self->_2520[arg0]._04 = 0x4c000;
		return;
	}
}
