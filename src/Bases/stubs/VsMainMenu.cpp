#include "VsMainMenu.hpp"
#include "../../system/app.hpp"

extern Fader GlobalFader;
extern u32 data_02085ad4[2]; // Game::playerControlModes
extern s32 data_0208ae58;
extern "C" void func_02017ff8(void *, u32 *);
extern "C" void func_02017b94(void *);
extern "C" void func_02003e20(void *);
extern "C" s32 func_02010a14(u32);
extern "C" s32 func_02010a60();
extern "C" s32 func_02010a3c();
void func_ov052_021535a0();

#define REG_DISPCNT_MAIN (*(vu32 *)0x04001000)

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


extern "C" void func_ov052_02159370(s32, s32);

extern "C" void func_ov052_02159370(s32 a0, s32 a1)
{
	((VsMainMenu *)a1)->func_ov052_02157454(a0);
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

extern "C" void func_ov052_0215934c()
{
	func_ov052_021535a0();
	data_0208ae58 = 1;
}

void Unk_ov052_021571fc::func_ov052_021572c8(s32 a1, s32 x, s32 y, s32 a4)
{
	this->_008 = x << 12;
	this->_00c = y << 12;
	this->_01c = a1;
	this->_020 = a4;
	this->_025 = 0;
}

struct Unk_02157604 {
	u8 _pad_000[0x2b8];
	s32 _2b8; // 0x2b8
	s32 _2bc; // 0x2bc
	s32 _2c0; // 0x2c0
	s32 _2c4; // 0x2c4

	inline void set(s32 x0, s32 y0, s32 x1, s32 y1)
	{
		this->_2b8 = x0;
		this->_2bc = y0;
		this->_2c0 = x1;
		this->_2c4 = y1;
	}
};

extern "C" void func_ov052_02157604(void *a0)
{
	VsMainMenu *self = (VsMainMenu *)a0;
	((Unk_02157604 *)a0)->set(self->_0dc[0]._004.x >> 12, self->_0dc[0]._004.y >> 12, self->_0dc[1]._004.x >> 12, self->_0dc[1]._004.y >> 12);
}

void VsMainMenu::func_ov052_02157454(s32 player)
{
	u8 *mode = (u8 *)((s32 *)((u8 *)this + 0x208))[player];
	if (this->_168 == 0 && player != 0) {
		data_02085ad4[player] = data_02085ad4[0];
	} else {
		data_02085ad4[player] = *mode;
	}
	this->_17e |= 1 << player;
}

extern "C" s32 func_ov052_021575a8(VsMainMenu *self)
{
	s32 result = 0;
	switch (self->_168) {
	case 1:
		result = func_02010a60();
		break;
	case 2:
		result = func_02010a3c();
		break;
	case 0:
		result = func_02010a14(self->_17c);
		break;
	}
	return result;
}

extern "C" void func_ov052_021576d8(VsMainMenu *self)
{
	if (self->_16c == 0) {
		if (Input::consoleKeys[Input::localConsoleID][0] & 1) {
			GlobalFader.func_02007b90();
			self->_16c = 1;
		}
	} else {
		if (GlobalFader.func_02007c68()) {
			App::reset(0x10100);
		}
	}
}

extern "C" void func_ov052_02157748(VsMainMenu *self)
{
	u32 message = 0x12;
	func_02017ff8(&self->_2d0, &message);
	self->_170 = 0x78;
	REG_DISPCNT_MAIN = (REG_DISPCNT_MAIN & ~0x1f00) | 0x1800;
}

extern "C" void func_ov052_02157790(VsMainMenu *self)
{
	func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, NULL, 0, NULL, 0);
	if (self->_168 == 0) {
		func_02003e20(self->_184);
	}
}

extern "C" void func_ov052_02157c2c(VsMainMenu *self)
{
	if (self->_17c == 1) {
		u32 message = 8;
		func_02017ff8(&self->_220, &message);
	} else {
		u32 message = 7;
		func_02017ff8(&self->_220, &message);
	}
	self->_170 = 0x78;
	REG_DISPCNT_MAIN = (REG_DISPCNT_MAIN & ~0x1f00) | 0x1800;
}

extern "C" void func_ov052_02157e84(VsMainMenu *self)
{
	self->_16c = 0;
	u32 message = 9;
	func_02017ff8(&self->_220, &message);
	func_02017b94(&self->_220);
	REG_DISPCNT_MAIN = (REG_DISPCNT_MAIN & ~0x1f00) | 0x1800;
	self->_064[2]._pad_01c[9] = 0;
	self->_13c = &self->_064[2];
}
