#include "VsResultsScreen.hpp"

extern "C" s32 func_02017510();
s32 func_02046c5c();

extern "C" s32 func_0200e7ac(s32);
extern "C" void func_0200e7b8(s32);
extern "C" void func_0200e7c4(s32);
extern "C" s32 func_02011dd4();
extern VsResultsScreen::Func data_ov052_0215bb5c;

void VsResultsScreen::func_ov052_02155d64()
{
	if (func_0200e7ac(0) != 0) {
		func_0200e7b8(0);
		this->_06c = 1;
		func_02011e7c(0x20, 0);
		this->_064 = NULL;
	}
}

void VsResultsScreen::func_ov052_02155db4()
{
	if (func_02011dd4() != 0) {
		func_0200e7c4(0);
		this->_064 = data_ov052_0215bb5c;
	}
}

void VsResultsScreen::func_ov052_02155f88(u32 arg0, u32 arg1)
{
	this->func_ov052_02155fac(arg0, arg1);
}

void VsResultsScreen::func_ov052_02155f94(u32 arg0, u32 arg1)
{
	this->func_ov052_02155fac(arg0, arg1);
}

void VsResultsScreen::func_ov052_02155fa0(u32 arg0, u32 arg1)
{
	this->func_ov052_02155fac(arg0, arg1);
}

void VsResultsScreen::func_ov052_02156344(u32 arg0, u32 arg1)
{
	this->func_ov052_02155fac(arg0, arg1);
}

void VsResultsScreen::func_ov052_02156350()
{
}

void VsResultsScreen::func_ov052_021564f8()
{
	this->_080[this->_071].set(this->_098 << 12);
	this->_098--;
	if (this->_098 == 0) {
		this->_070 = 5;
		this->_072 = 30;
	}
}

void VsResultsScreen::func_ov052_02156540()
{
	this->_080[this->_071].set((3 - this->_098) << 12);
	this->_098--;
	if (this->_098 == 0) {
		this->_070 = 4;
		this->_098 = 3;
	}
}

void VsResultsScreen::func_ov052_021566ec()
{
	if (this->_098 == 0 && this->_06c != 0) {
		BOOL done = Math::expLerp(&this->_080[0].x, 0, 0x400, 0x30000, 0x800) == 0;
		this->_080[1].x = -this->_080[0].x;
		if (done) {
			this->_070 = 2;
		}
	}
	if (this->_098 > 0) {
		this->_098--;
	}
}

void VsResultsScreen::func_ov052_02156768()
{
	this->_098 = 0x3c;
	this->_070 = 1;
}

void VsResultsScreen::func_ov052_021568d4()
{
}

void *VsResultsScreen::create()
{
	return new VsResultsScreen();
}

VsResultsScreen::~VsResultsScreen()
{
}

VsResultsScreen::VsResultsScreen()
{
}

// 0x0215bb9c
ObjectProfile Object10_Profile = { VsResultsScreen::create, 10, 17 };

struct Unk_02155f54 {
	u8 _pad_000[0x70];
	u8 _070; // 0x070
};

namespace Nitro {
void func_02066eac(const void *, void *, u32);
}

extern u8 data_ov052_0215af18[];
extern "C" void func_ov052_02155f54(void *, s32);

extern "C" void func_ov052_02155f54(void *a0, s32 a1)
{
	Unk_02155f54 *p = (Unk_02155f54 *)a0;
	Nitro::func_02066eac((void *)(data_ov052_0215af18[(p->_070 == 5 ? (a1 + 2) : a1)] + 0x5000400), (void *)0x5000400, 0x20);
}

struct Unk_021568d8 {
	u8 _pad_000[0x71];
	u8 _071; // 0x071
};

void func_ov052_02152bf0();
namespace FS { namespace Cache {
void clear();
}}

extern s32 data_0208ae58;
extern "C" void func_020180a4(void *);
extern "C" s32 func_ov052_021568d8(void *);

extern "C" s32 func_ov052_021568d8(void *a0)
{
	Unk_021568d8 *p = (Unk_021568d8 *)a0;
	func_020180a4(((u8 *)a0 + 0x9c));
	func_0200e7b8(0);
	if (p->_071 != 0) {
		FS::Cache::clear();
		if (data_0208ae58 != 0) {
			func_ov052_02152bf0();
			data_0208ae58 = 0;
		}
	}
	*(volatile u32 *)0x4000010 = 0;
	return 1;
}

extern "C" void func_ov052_02156450(VsResultsScreen *self)
{
	s32 value = (s8)self->_072;
	if (value == 0) {
		s32 value2;
		if (self->_071 == 0) {
			func_020131fc(5, 0);
			func_02011e3c(0x1e);
			return;
		}
		if (func_02046c5c() != 0) {
			data_02085ad4[0] = data_02085ad4[1];
		}
		func_0200f3d8();
		if ((*(volatile u16 *)0x27ffc40) == 2) {
			value2 = 1;
		} else {
			value2 = 0;
		}
		if (value2 != 0) {
			func_02017510();
		}
		func_020131fc(4, 0);
		func_02011e3c(0x1e);
		return;
	}
	self->_072 = value - 1;
}
