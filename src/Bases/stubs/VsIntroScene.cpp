#include "VsIntroScene.hpp"
#include "../../Scenes/StageScene.hpp"

void *VsIntroScene::create()
{
	return new VsIntroScene();
}

VsIntroScene::VsIntroScene()
{
}

// 0x0215b5c0
ObjectProfile Object15_Profile = { VsIntroScene::create, 15, 22 };

extern Fader GlobalFader;
extern u8 data_02085e30[];
extern u8 data_ov052_0215c898;
extern u8 data_ov052_0215c890;
extern "C" void func_02009d30(void *, s32);
extern "C" void func_0200e7b8(s32);
extern "C" void func_0201dfe8();
extern "C" void func_0200dee0(u32, u32);
extern "C" void func_02011d60(u32);

struct Unk_02152840 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	u8 _pad_00c[0x58];
	s32 _064; // 0x064
};

void func_020131fc(u32, u32);

extern "C" bool func_0200e7ac(s32);
extern "C" void func_0200e7c4(s32);
extern "C" s32 func_0200ee40(s32);
extern "C" s32 func_ov052_02152840(void *);

extern "C" s32 func_ov052_02152840(void *a0)
{
	Unk_02152840 *p = (Unk_02152840 *)a0;
	if (p->_064 < 0x70) {
		p->_064++;
	}
	if (func_0200ee40(-1) != 0 && p->_064 >= 0x70) {
		func_0200e7c4(0);
	}
	if (func_0200e7ac(0)) {
		func_020131fc(3, p->_008);
	}
	return 1;
}

extern "C" s32 func_ov052_02152978()
{
	func_02009d30(data_02085e30, 0x80);
	GlobalFader.func_02007bfc();
	func_0200e7b8(0);
	func_0201dfe8();
	return 1;
}

extern "C" void func_ov052_02152c7c(StageScene *self)
{
	self->func_ov000_020a2eec();
	func_0200dee0(*(u32 *)((u8 *)&data_0208b168 + 0x34), 0);
	func_02009d30(data_02085e30, 0x80);
	func_02011d60(0x100);
}

extern u8 data_020887f0;
extern u8 data_0208ae54[];
extern u8 data_ov052_0215c3e0[];
extern u8 data_ov052_0215c3f8[];
extern u8 data_ov052_0215c418[];
extern "C" s32 func_ov052_021528a0();

extern "C" s32 func_ov052_021528a0()
{
	if (data_0208ae54[data_020887f0] == 0) {
		Layout::drawCellMain(0, data_ov052_0215c3f8, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	} else {
		Layout::drawCellMain(1, data_ov052_0215c418, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	}
	Layout::drawCellMain(2, data_ov052_0215c3e0, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	return 1;
}

extern "C" void func_ov052_02152974();

extern "C" void func_ov052_02152974()
{
}

namespace Nitro {
void func_02066f28(void *, void *, u32);
}

extern "C" void func_ov052_02153760();

extern "C" void func_ov052_02153760()
{
	Nitro::func_02066f28((void *)0x5000460, (void *)0x5000440, 0x20);
}

struct Unk_02153a1c {
	u8 _pad_000[0x64];
	u8 _064; // 0x064
};

extern "C" void func_ov052_02153a1c(Unk_02153a1c *self)
{
	data_ov052_0215c898 |= 1 << data_ov052_0215c890;
	self->_064 = 8;
	GlobalFader.func_02007bb4();
}

struct Unk_021539c8 {
	u8 _pad_000[0x130];
	s32 _130; // 0x130
	s32 _134; // 0x134
	u8 _pad_138[0x4];
	s32 _13c; // 0x13c
	s32 _140; // 0x140
};

extern u16 data_ov052_0215aef4[];
extern u16 data_ov052_0215af00[];
extern "C" void func_ov052_021539c8(void *);

extern "C" void func_ov052_021539c8(void *a0)
{
	Unk_021539c8 *p = (Unk_021539c8 *)a0;
	p->_13c = p->_130 + (-(data_ov052_0215aef4[data_ov052_0215c890] << 12));
	p->_140 = p->_134 + (-(data_ov052_0215af00[data_ov052_0215c890] << 12));
}

extern u8 data_ov052_0215aee8[];
extern u8 data_ov052_0215c894;
extern "C" s32 func_ov052_02153a64();

extern "C" s32 func_ov052_02153a64()
{
	return data_ov052_0215aee8[data_ov052_0215c894];
}

extern u8 data_ov052_0215aeec[];
extern "C" s32 func_ov052_02153a80();

extern "C" s32 func_ov052_02153a80()
{
	return data_ov052_0215aeec[data_ov052_0215c890];
}

extern u8 data_ov052_0215aee4[];
extern u8 data_ov052_0215c88c;
extern "C" s32 func_ov052_02153a9c();

extern "C" s32 func_ov052_02153a9c()
{
	return data_ov052_0215aee4[data_ov052_0215c88c];
}
