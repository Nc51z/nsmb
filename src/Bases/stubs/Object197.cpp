#include "Object197.hpp"

extern "C" bool func_ov054_02161f5c(void *);
extern "C" void func_ov054_02161758(void *, void *, s32, s32);
extern "C" void func_ov054_021617c8(void *);

extern "C" void func_ov054_02161f8c();

// 0x02187ee0
ActorProfile Object197_Profile = { Object197::create, 197, 243, Object197::loadResources };

void *Object197::create()
{
	return new Object197();
}

bool Object197::loadResources()
{
	func_ov054_02161f8c();
	return true;
}

bool Object197::onHeapCreated()
{
	return func_ov054_02161f5c(&this->chain);
}

void Object197::func_ov107_0218a6f8()
{
	func_ov054_021617c8(&this->chain);
}

void Object197::func_ov107_0218a6dc(Vec2_32 *point, u32 index)
{
	this->chain._2c8[index].x = point->x;
	this->chain._2c8[index].y = point->y;
}

void Object197::func_ov107_0218a6d0(s32 value, u32 index)
{
	this->chain._334[index] = value;
}

void Object197::func_ov107_0218a6c0(Vec3_32 *position, s32 layer)
{
	func_ov054_02161758(&this->chain, position, this->_720, layer);
}
