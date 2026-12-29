#include "VsMainMenu.hpp"

extern s32 data_ov052_0215befc[];

extern u8 data_ov011_0212f54c[];
extern "C" void func_0200d87c(void *, s32, s32, s32, u32, u32, Vec3_32 *, u32, void *, u32);

extern "C" void func_ov052_02157698()
{
	func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_ov052_02157ba8()
{
	func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_ov052_02157c98()
{
	func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_ov052_02157ee4()
{
	func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_ov052_02158398()
{
	func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_ov052_0215867c()
{
	func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, NULL, 0, NULL, 0);
}

void VsMainMenu::func_ov052_021589dc()
{
}

void Unk_ov052_021571dc::func_ov052_021571dc(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov052_02157298(arg0, arg1);
	this->_028 = arg2;
}

void Unk_ov052_021571fc::func_ov052_021571fc()
{
	Layout::drawCellSub(this->_01c, (void const*)data_ov052_0215befc[this->_020], 0x30, this->_025, false, NULL, 0, NULL, false, this->_008 >> 12, this->_00c >> 12);
}

void Unk_ov052_021571dc::func_ov052_0215727c()
{
	this->_025 = 1;
	this->_024 = 0;
	this->_026 = 2;
}

void Unk_ov052_021571fc::func_ov052_021572b4(u32 arg0, u32 arg1)
{
	this->_008 = arg0 << 12;
	this->_00c = arg1 << 12;
}

void Unk_ov052_021571fc::func_ov052_021572f0()
{
	Layout::drawCellSub(this->_01c, (void const*)data_ov052_0215befc[this->_020], 0, this->_025, false, NULL, 0, NULL, false, this->_008 >> 12, this->_00c >> 12);
}

void Unk_ov052_021571dc::func_ov052_02157298(u32 arg0, u32 arg1)
{
	this->_014 = arg0 << 12;
	this->_018 = arg1 << 12;
	this->_026 = 1;
}

void *VsMainMenu::create()
{
	return new VsMainMenu();
}

// 0x0215bdec
ActorProfile Object6_Profile = { VsMainMenu::create, 6, 14, NULL /* TODO: 0x021589e0 */ };

struct Unk_0215725c {
	u8 _pad_000[0x28];
	s32 _028; // 0x028
};

extern "C" void func_ov052_0215725c(void *);
extern "C" void func_ov052_0215734c(void *);
extern "C" void func_ov052_02157604(void *);

extern "C" void func_ov052_0215725c(void *a0)
{
	Unk_0215725c *p = (Unk_0215725c *)a0;
	func_ov052_0215734c(a0);
	if (p->_028 != 0) {
		func_ov052_02157604((void *)p->_028);
	}
}

struct Unk_02157638 {
	u8 _pad_000[0x17b];
	u8 _17b; // 0x17b
};

extern "C" void func_02017e2c(void *, s32, s32);
extern "C" void func_ov052_02157638(void *);

extern "C" void func_ov052_02157638(void *a0)
{
	Unk_02157638 *p = (Unk_02157638 *)a0;
	func_02017e2c(((u8 *)a0 + 0x220), p->_17b == 0 ? 1 : 0, 1);
}

struct Unk_0215765c {
	u8 _pad_000[0x160];
	s32 _160; // 0x160
	u8 _pad_164[0x1b];
	u8 _17f; // 0x17f
};

struct Unk_0215765c_2 {
	u8 _pad_000[0x25];
	u8 _025; // 0x025
};

struct Unk_0215765c_3 {
	u8 _pad_000[0x25];
	u8 _025; // 0x025
};

extern "C" void func_ov052_0215765c(void *, s32, s32, s32);

extern "C" void func_ov052_0215765c(void *a0, s32 a1, s32, s32)
{
	Unk_0215765c *p = (Unk_0215765c *)a0;
	if (p->_17f == 0 && p->_160 == 0) {
		((Unk_0215765c_2 *)((s32 *)((u8 *)a0 + 308))[a1])->_025 = 0;
	}
	((Unk_0215765c_3 *)((s32 *)((u8 *)a0 + 308))[a1 ^ 1])->_025 = 2;
}

struct Unk_02157be8 {
	u8 _pad_000[0x170];
	s32 _170; // 0x170
	u8 _pad_174[0xb];
	u8 _17f; // 0x17f
};

extern u8 data_ov052_0215caa4[];
extern "C" void func_ov052_02157be8(void *);
extern "C" void func_ov052_02158de4(void *, s32, s32, s32);

extern "C" void func_ov052_02157be8(void *a0)
{
	Unk_02157be8 *p = (Unk_02157be8 *)a0;
	p->_170--;
	if (p->_170 <= 0) {
		p->_17f = 1;
		func_ov052_02158de4(a0, (s32)data_ov052_0215caa4, 0x1e, 1);
	}
}

extern "C" void func_ov052_02157454(void *, s32);
extern "C" void func_ov052_02159370(s32, s32);

extern "C" void func_ov052_02159370(s32 a0, s32 a1)
{
	func_ov052_02157454((void *)a1, a0);
}

struct Unk_02158de4 {
	u8 _pad_000[0x15c];
	s32 _15c; // 0x15c
	s32 _160; // 0x160
	u8 _pad_164[0x1b];
	u8 _17f; // 0x17f
};

extern "C" void func_ov052_02158de4(void *, s32, s32, s32);

extern "C" void func_ov052_02158de4(void *a0, s32 a1, s32 a2, s32 a3)
{
	Unk_02158de4 *p = (Unk_02158de4 *)a0;
	p->_15c = a1;
	p->_160 = a2;
	if (a3 != 0) {
		if (p->_17f != 0) {
			func_02012398(0xea, 0);
		} else {
			func_02012398(0xe9, 0);
		}
	}
}
