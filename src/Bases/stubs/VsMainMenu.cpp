#include "VsMainMenu.hpp"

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

void *VsMainMenu::create()
{
	return new VsMainMenu();
}

// 0x0215bdec
ActorProfile Object6_Profile = { VsMainMenu::create, 6, 14, NULL /* TODO: 0x021589e0 */ };
