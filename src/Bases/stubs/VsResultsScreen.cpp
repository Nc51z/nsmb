#include "VsResultsScreen.hpp"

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

VsResultsScreen::VsResultsScreen()
{
}

// 0x0215bb9c
ObjectProfile Object10_Profile = { VsResultsScreen::create, 10, 17 };
