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
