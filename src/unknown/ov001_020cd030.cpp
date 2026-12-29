#include "../common.hpp"

struct Unk_020cd038 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_020cd04c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_020cd060 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_020cd074 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_020cd084 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};


extern "C" void func_ov001_020cd030();
extern "C" void func_ov001_020cd034();
extern "C" s32 func_ov001_020cd038(void *);
extern "C" s32 func_ov001_020cd04c(void *);
extern "C" s32 func_ov001_020cd060(void *);
extern "C" s32 func_ov001_020cd074(void *);
extern "C" s32 func_ov001_020cd084(void *);
extern "C" void func_ov001_020cd094();

extern "C" void func_ov001_020cd030()
{
}

extern "C" void func_ov001_020cd034()
{
}

extern "C" s32 func_ov001_020cd038(void *a0)
{
	Unk_020cd038 *p = (Unk_020cd038 *)a0;
	return p->_004 != 1 ? 1 : 0;
}

extern "C" s32 func_ov001_020cd04c(void *a0)
{
	Unk_020cd04c *p = (Unk_020cd04c *)a0;
	return p->_004 == 2 ? 1 : 0;
}

extern "C" s32 func_ov001_020cd060(void *a0)
{
	Unk_020cd060 *p = (Unk_020cd060 *)a0;
	return p->_004 == 1 ? 1 : 0;
}

extern "C" s32 func_ov001_020cd074(void *a0)
{
	Unk_020cd074 *p = (Unk_020cd074 *)a0;
	p->_004 = 2;
	return 1;
}

extern "C" s32 func_ov001_020cd084(void *a0)
{
	Unk_020cd084 *p = (Unk_020cd084 *)a0;
	p->_004 = 1;
	return 1;
}

extern "C" void func_ov001_020cd094()
{
}
