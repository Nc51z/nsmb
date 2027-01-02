#include "../common.hpp"
#include "../Vec.hpp"

struct Data_0203978c {
	s32 _000; // 0x000
	u8 _pad_004[0x8];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
};

struct Unk_020039ec {
	u8 _pad_000[0x5c];
	s32 _05c; // 0x05c
	s32 _060; // 0x060
	s32 _064; // 0x064
	u8 _pad_068[0x4];
	s32 _06c; // 0x06c
};

struct Unk_02003b14 {
	u8 _pad_000[0x40];
	s16 _040; // 0x040
};

struct Unk_02003ba0 {
	u8 _pad_000[0x4c];
	s16 _04c; // 0x04c
	s16 _04e; // 0x04e
	u8 _pad_050[0x8];
	s32 _058; // 0x058
};

struct Unk_02003d3c {
	u8 _pad_000[0x40];
	s16 _040; // 0x040
};

bool func_0204354c(s16 *, s16, s16);

extern Data_0203978c data_0203978c;
extern "C" void func_020039c8(void *);
extern "C" void func_020039ec(void *);
extern "C" void func_02003a80(void *);
extern "C" void func_02003b14(void *);
extern "C" void func_02003ba0(void *);
extern "C" void func_02003cc8(void *);
extern "C" void func_02003d3c(void *);
extern "C" BOOL func_0200b44c(void *);
extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" s32 func_020434d8(void *, s32, s32);

extern "C" void func_020039ec(void *a0)
{
	Unk_020039ec *p = (Unk_020039ec *)a0;
	if (p->_06c == 0) {
		func_0200b44c(((u8 *)a0 + 0x10));
	} else if (func_020434d8(((u8 *)a0 + 0x60), 5, 1) != 0) {
		p->_060 = 0;
		if (func_020434d8(((u8 *)a0 + 0x5c), 8, 1) == 0) {
			if ((p->_05c & 1) != 0) {
				p->_064 = 0x1000;
			} else {
				p->_064 = 0x2000;
			}
		}
	}
	if (func_020434d8(((u8 *)a0 + 0x74), 0, 1) != 0) {
		func_020039c8(a0);
	}
}

extern "C" void func_02003b14(void *a0)
{
	Unk_02003b14 *p = (Unk_02003b14 *)a0;
	if (func_0204354c((s16 *)((u8 *)a0 + 0x48), (s16)(p->_040 + 0xf), 1) != 0) {
		func_02003a80(a0);
	}
	func_0200b44c(((u8 *)a0 + 0x28));
}

extern "C" void func_02003ba0(void *a0)
{
	Unk_02003ba0 *p = (Unk_02003ba0 *)a0;
	if (p->_058 != 0) {
		func_0200c600((void *)data_0203978c._010, p->_04c, p->_04e, 0x10, 0, 0, NULL, 0, NULL, 0);
	}
}

extern "C" void func_02003d3c(void *a0)
{
	Unk_02003d3c *p = (Unk_02003d3c *)a0;
	if (func_0204354c((s16 *)((u8 *)a0 + 0x4c), (s16)(p->_040 + 0xd), 1) != 0) {
		func_02003cc8(a0);
	}
}

struct Unk_02003878 {
	typedef void (Unk_02003878::*Func)();

	Func state; // 0x000
	Func draw; // 0x008
	u8 _010[0x18];
	u8 _028[0x18];
	s16 _040; // 0x040
	s16 _042; // 0x042
	s16 _044; // 0x044
	s16 _046; // 0x046
	s16 _048; // 0x048
	s16 _04a; // 0x04a
	s16 _04c; // 0x04c
	s16 _04e; // 0x04e
	s16 _050; // 0x050
	s16 _052; // 0x052
	s16 _054; // 0x054
	s16 _056; // 0x056
	s32 _058; // 0x058
	s32 _05c; // 0x05c
	s32 _060; // 0x060
	s32 _064; // 0x064
	s32 _068; // 0x068
	s32 _06c; // 0x06c
	s32 _070; // 0x070
	s32 _074; // 0x074
	s32 _078; // 0x078
	u8 _07c; // 0x07c
};

extern Unk_02003878::Func data_020396d4;
extern Unk_02003878::Func data_020396dc;
extern Unk_02003878::Func data_020396e4;
extern Unk_02003878::Func data_020396ec;
extern Unk_02003878::Func data_020396f4;
extern Unk_02003878::Func data_02039704;
extern u8 data_0203974c[];

extern "C" void func_0200b39c(void *, s32, s32, u8, u8, u8, const Vec2_32 *, u16, s16 *, u8);
extern "C" BOOL MB_IsMultiBootChild();
extern "C" void func_02012314(s32, s32);
extern "C" u32 func_0200693c();
extern "C" s32 func_0200b510(void *, void *, u32, u32, s32, u32);
extern "C" void func_02003b54(Unk_02003878 *self);
extern "C" void func_02003d74(Unk_02003878 *self);

extern "C" void func_0200387c(Unk_02003878 *self)
{
	func_020434d8(&self->_078, 0, 1);
	if ((self->_078 & 1) == 0) {
		s32 scale = self->_064;
		Vec2_32 vec;
		vec.x = scale;
		vec.y = scale;
		func_0200b39c(self->_010, self->_040, self->_042, 0, self->_07c, 0, &vec, 0, 0, 0);
		return;
	}
}

extern "C" void func_02003904(Unk_02003878 *self)
{
	func_0200b39c(self->_028, self->_048, self->_04a, 0, 0, 0, 0, 0, 0, 0);
}

extern "C" void func_02003940(Unk_02003878 *self)
{
	if (func_0204354c(&self->_048, -8, 1) != 0) {
		if (self->_06c == 0) {
			func_020434d8(&self->_070, 2, 1);
			func_02003d74(self);
			return;
		}
		if (self->_070 == 2) {
			if ((s32)(func_0200693c() >> 20) > 0x800) {
				func_02003d74(self);
				return;
			}
			func_02003b54(self);
			return;
		}
		func_02003b54(self);
		return;
	}
}

extern "C" void func_020039c8(void *a0)
{
	Unk_02003878 *self = (Unk_02003878 *)a0;
	self->_058 = 1;
	self->state = data_02039704;
}

extern "C" void func_02003b54(Unk_02003878 *self)
{
	self->_058 = 1;
	self->_048 = self->_044;
	self->_04a = self->_046;
	self->state = data_020396dc;
	self->draw = data_020396d4;
}

extern "C" void func_02003bf8(Unk_02003878 *self)
{
	if (self->_06c == 1) {
		func_0200b44c(self->_010);
	} else if (func_020434d8(&self->_060, 5, 1) != 0) {
		self->_060 = 0;
		if (func_020434d8(&self->_05c, 8, 1) == 0) {
			if ((self->_05c & 1) != 0) {
				self->_064 = 0x2000;
			} else {
				self->_064 = 0x1000;
			}
		}
	}
	if (func_020434d8(&self->_074, 0, 1) != 0) {
		s32 value = func_0200693c() >> 20;
		if (self->_06c == 1) {
			s32 value2 = self->_070;
			if (value2 != 0 && !(value2 != 1 && value <= 0x800)) {
				func_02003d74(self);
				return;
			}
		}
		func_02003b54(self);
		return;
	}
}

extern "C" void func_02003cc8(void *a0)
{
	Unk_02003878 *self = (Unk_02003878 *)a0;
	self->_058 = 0;
	self->_074 = 0x2c;
	self->_05c = 0;
	self->_060 = 0;
	func_020434d8(&self->_06c, 2, 1);
	if (self->_06c == 2) {
		self->_068 = 0x2000;
	}
	self->state = data_020396e4;
	self->draw = 0;
}

extern "C" void func_02003d74(Unk_02003878 *self)
{
	self->_058 = 1;
	self->_04c = self->_044;
	self->_04e = self->_046;
	func_0200b510(self->_028, data_0203974c, 1, 1, 0x1000, 0);
	if (self->_06c == 0) {
		func_0200b510(self->_010, data_0203974c, 0, 2, 0x1000, 0);
	}
	self->state = data_020396f4;
	self->draw = data_020396ec;
}

extern "C" void func_02003e20(Unk_02003878 *self)
{
	if (self->draw != 0) {
		(self->*(self->draw))();
	}
	func_0200387c(self);
	func_0200c600((void *)data_0203978c._00c, self->_054, self->_056, 0x10, 0, 0, NULL, 0, NULL, 0);
	func_0200c600((void *)data_0203978c._000, self->_050, self->_052, 0x10, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_02003ed8(Unk_02003878 *self)
{
	(self->*(self->state))();
	if (MB_IsMultiBootChild()) {
		func_02012314(0x1c2, 0);
	} else {
		func_02012314(0xe4, 0);
	}
}
