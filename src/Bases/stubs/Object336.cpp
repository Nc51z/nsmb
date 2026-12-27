#include "Object336.hpp"

extern u8 data_0208b590;
extern u8 data_0208b594;

extern "C" bool func_ov130_02136ab8(void *);

void Object336::func_ov130_021302f8()
{
	this->postDestroy(0x87);
}

void Object336::func_ov130_02130ef4()
{
}

void Object336::pendingDestroy()
{
}

void Object336::func_ov130_02130fa8()
{
	func_ov130_02136ab8(&this->_524);
}

void Object336::func_ov130_02131080()
{
	func_ov130_02136ab8(&this->_524);
}

s32 Object336::onDestroy()
{
	return 1;
}

extern "C" void func_ov130_021302c8()
{
	data_0208b590 &= ~6;
}

extern "C" void func_ov130_021302e0()
{
	data_0208b594 &= ~5;
}

void *Object336::create()
{
	return new Object336();
}

// 0x02138d90
ActorProfile Object336_Profile = { Object336::create, 336, 336, NULL };
