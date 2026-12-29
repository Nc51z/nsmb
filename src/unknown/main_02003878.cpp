#include "../common.hpp"

class Vec2_32;
struct Data_0203978c {
	u8 _pad_000[0x10];
	s32 _010; // 0x010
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

s32 func_0204354c(s16 *, s16, s16);

extern Data_0203978c data_0203978c;
extern "C" void func_02003a80(void *);
extern "C" void func_02003b14(void *);
extern "C" void func_02003ba0(void *);
extern "C" void func_02003cc8(void *);
extern "C" void func_02003d3c(void *);
extern "C" BOOL func_0200b44c(void *);
extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);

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
