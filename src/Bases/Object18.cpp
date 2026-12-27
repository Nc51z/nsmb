#include "Object18.hpp"

static inline bool isVsMode()
{
	return data_02085a84 != 0;
}
extern "C" void func_0200d87c(void *, s32, s32, s32, u32, u32, Vec3_32 *, u32, void *, u32);
extern "C" void func_02009a98(u32, u32);
extern "C" void func_0204e52c(u32);
extern "C" void func_ov052_02159508();
extern "C" void func_ov052_021594c4();
extern s32 data_ov010_021277e0[];
extern u8 data_ov053_0216f6ec[];
extern u8 data_02089506[];
extern void *data_ov010_021276e4[];
extern u32 data_ov010_02127704[];
extern void *data_ov010_02127754[];
extern u32 data_ov010_0212774c[];
extern void *data_ov010_02127764[];
extern u32 data_ov010_0212770c[];

u32 Object18::func_ov010_020fb5dc(u32 arg0, u32 arg1, u32 arg2)
{
	return (arg0 & 0xf) | ((arg1 & 1) << 4) | ((arg2 & 1) << 15);
}

bool Object18::func_ov010_020fb900(s32 *scales, u8 *arg1)
{
	s32 scale = scales[this->_130];
	if (scale != 0) {
		this->scale.x = scale;
		this->scale.y = scale;
		this->scale.z = scale;
		if (arg1 != NULL) {
			this->_168 = arg1[this->_130];
		}
		this->_130++;
		return false;
	}
	return true;
}

void Object18::func_ov010_020fb948()
{
	if (this->_134 != 0) {
		this->_134--;
		return;
	}
	this->_134 = 0x14;
	this->_124 = 2;
	func_02011e7c(8, 0);
	func_0204e52c(0x100);
	func_ov052_02159508();
}

void Object18::func_ov010_020fb998()
{
	if (this->_134 != 0) {
		this->_134--;
		return;
	}
	this->_124 = 1;
	func_02011e7c(4, 0);
	func_0204e52c(0x100);
	func_ov052_02159508();
}

void Object18::func_ov010_020fb9e0()
{
	this->func_ov010_020fbfdc();
	this->_140 = 0x44000;
	this->_134 = 0x3c;
}

void Object18::func_ov010_020fba00()
{
	this->_134 = 0x3c;
	this->func_ov010_020fc214();
	this->position.y = 0x44;
}

void Object18::func_ov010_020fbbe0()
{
	func_0200d87c(this->_144, 0x80, this->_140, 0, 0, 0, &this->scale, 0, 0, 0);
	this->func_ov010_020fb5f4();
}

void Object18::func_ov010_020fbc2c()
{
	this->_144 = data_ov053_0216f6ec;
	this->_140 = 0x5c;
	this->_169 = 0;
	func_02009a98(0x697, 0);
}

void Object18::func_ov010_020fbc5c()
{
	if ((BOOL)((data_02089506[data_02085a7c] & 8) == 0) != FALSE) {
		this->func_ov010_020fb900(data_ov010_021277e0, NULL);
	} else {
		Base::destroy();
	}
}

void Object18::func_ov010_020fbcb4()
{
	func_0200d87c(data_ov053_0216f6ec, 0x80, 0x60, 0, 0, 0, &this->scale, 0, 0, 0);
}

void Object18::func_ov010_020fbcf8()
{
	this->_130 = 0;
	s32 scale = data_ov010_021277e0[this->_130];
	this->scale.x = scale;
	this->scale.y = scale;
	this->scale.z = scale;
	func_02009a98(0x697, 0);
}

void Object18::func_ov010_020fbfdc()
{
	this->_140 = (this->position.y + 0x10) << 12;
	this->position.x = 0x80000;
	this->position.y = -0x14000;
	this->velH = 0;
	this->_12c = 0;
	this->_130 = 0;
	this->_134 = 0x14;
	this->_144 = data_ov010_021276e4[this->_13c];
	func_02009a98(data_ov010_02127704[this->_13c], 0);
}

void Object18::func_ov010_020fc1c0()
{
	func_0200d87c(this->_144, this->position.x >> 12, this->position.y, 0, this->_168, 0, &this->scale, 0, 0, 0);
	this->func_ov010_020fb5f4();
}

void Object18::func_ov010_020fc214()
{
	this->position.x = 0x180000;
	this->_12c = 0;
	this->_130 = 0;
	if (isVsMode()) {
		this->_144 = data_ov010_02127754[this->_13c];
		func_02009a98(data_ov010_0212774c[this->_13c], 0);
	} else {
		this->_144 = data_ov010_02127764[this->_13c];
		func_02009a98(data_ov010_0212770c[this->_13c], 0);
	}
}

void Object18::func_ov010_020fc548()
{
}

void Object18::func_ov010_020fc54c()
{
	this->_12c = 0;
	this->_130 = 0;
	this->_138 = 3;
	this->_134 = 0x1e;
	this->scale.set(0);
}

void Object18::pendingDestroy()
{
}

s32 Object18::onDestroy()
{
	if (isVsMode()) {
		func_ov052_021594c4();
	}
	return 1;
}

void Object18::func_ov010_020fbf60()
{
	s32 x = this->position.x;
	s32 y = this->position.y;
	u16 offset[2];
	offset[0] = 0;
	offset[1] = 0x10;
	this->scale.x = ((0x1000 - this->scale.y) >> 2) + 0x1000;
	func_0200d87c(this->_144, x >> 12, y >> 12, 0, this->_168, 0, &this->scale, 0, offset, 0);
	this->func_ov010_020fb5f4();
}

s32 Object18::onUpdate()
{
	static void (Object18::*updateStates[])() = {
	    &Object18::func_ov010_020fc2b4,
	    &Object18::func_ov010_020fc050,
	    &Object18::func_ov010_020fbd30,
	    &Object18::func_ov010_020fbc5c,
	    &Object18::func_ov010_020fba20,
	    &Object18::func_ov010_020fb998,
	    &Object18::func_ov010_020fb948,
	};
	(this->*updateStates[this->_124])();
	return 1;
}

s32 Object18::onRender()
{
	static void (Object18::*renderStates[])() = {
	    &Object18::func_ov010_020fc548,
	    &Object18::func_ov010_020fc1c0,
	    &Object18::func_ov010_020fbf60,
	    &Object18::func_ov010_020fbcb4,
	    &Object18::func_ov010_020fbbe0,
	    &Object18::func_ov010_020fc1c0,
	    &Object18::func_ov010_020fbf60,
	};
	(this->*renderStates[this->_124])();
	return 1;
}

void *Object18::create()
{
	return new Object18();
}

Object18::~Object18()
{
}
