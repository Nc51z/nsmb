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

struct Unk_ov001_020cd098_Vt {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void init(s32, s32);
};

// dFader derivative, the vtables are written by hand.
class Unk_ov001_020cd098
{
      public:
	u32 *_000; // 0x000

	Unk_ov001_020cd098();
};

extern u32 _ZTV6dFader[];
extern u32 data_ov001_020ceb34[];

Unk_ov001_020cd098::Unk_ov001_020cd098()
{
	this->_000 = _ZTV6dFader;
	this->_000 = data_ov001_020ceb34;
	((Unk_ov001_020cd098_Vt *)this)->init(0, 0);
}
