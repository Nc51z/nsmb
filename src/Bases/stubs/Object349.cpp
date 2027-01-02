#include "Object349.hpp"

extern "C" s32 data_ov128_020fe5c0;
extern "C" s32 data_ov128_020fee98;
extern "C" s32 func_ov127_0209e6a8(u8 *, s32, s32, s32);
extern "C" s32 func_ov128_020bfdc8();
extern "C" s32 func_ov128_020cc568(void *);

extern s32 data_ov128_02105c14;
extern s32 data_ov128_02105c18;
extern s32 data_ov128_02105c1c;
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov128_020bfce0();

extern "C" s32 func_ov128_020cbf40()
{
	return -0x60000;
}

extern "C" s32 func_ov128_020cc168()
{
	return -0x60000;
}

extern "C" bool func_ov128_020ccebc()
{
	data_ov128_02105c14 = 0;
	data_ov128_02105c1c = 0;
	data_ov128_02105c18 = 0;
	return true;
}

bool Object349::func_ov128_020cd108()
{
	this->_33da++;
	func_ov127_0209eb84(&this->_2ddc);
	this->func_ov128_020cd144();
	func_ov128_020bfce0();
	return true;
}

void Unk_ov128_020cbcec::func_ov128_020cbf94(u32 arg0)
{
	this->_02c = ((arg0 * 0x28) + 0x2c) << 12;
	this->_030 = 0x80000;
	this->_03b = 7;
}

void *Object349::create()
{
	return new Object349();
}

// 0x020feea8
ObjectProfile Object349_Profile = { Object349::create, 349, 349 };

Unk_ov128_020ce2b4::~Unk_ov128_020ce2b4()
{
}

Unk_ov128_020ce280::~Unk_ov128_020ce280()
{
}

class Unk_State349;
typedef void (Unk_State349::*Unk_State349Func)();
#define STATE(offset) (*(Unk_State349Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern void *data_ov128_020feee4[];
extern "C" void func_ov129_020bfa64(s32);

extern "C" void func_ov128_020cbf4c(u8 *self)
{
	FIELD(s32, 0x2c) = -0x28000;
	FIELD(s32, 0x30) = FIELD(s32, 0xc);
	FIELD(s16, 0x38) = (0x80000 - FIELD(s32, 0x8)) / 0x10000;
	FIELD(s32, 0x20) = 0x10000;
	FIELD(s32, 0x24) = 0;
	FIELD(u8, 0x3b) = 10;
}

extern "C" void func_ov128_020cc6c8(u8 *self)
{
	for (s32 i = 0; i < 5; i++) {
		self[0x3b + i * 64] = 9;
	}
}

struct Unk_ov128_020ccd68_Item {
	u8 _00[0x34];
	s32 _34; // 0x34
	u8 _38[0x8];
};

extern "C" bool func_ov128_020ccd68(u8 *self)
{
	Unk_ov128_020ccd68_Item *items = (Unk_ov128_020ccd68_Item *)self;
	for (s32 i = 0; i < 5; i++) {
		if (items[i]._34 < 0x4000) {
			return false;
		}
	}
	return true;
}

extern "C" bool func_ov128_020ccd94(u8 *self, s32 value)
{
	for (s32 i = 0; i < 5; i++) {
		if (value != self[0x3b + i * 64]) {
			return false;
		}
	}
	return true;
}

extern "C" s32 func_ov128_020ccdc0(u8 *self, s32 value)
{
	s32 count = 0;
	for (s32 i = 0; i < 5; i++) {
		if (value == self[0x3b + i * 64]) {
			count++;
		}
	}
	return count;
}

extern "C" s32 func_ov128_020ccdec(u8 *self, s32 value)
{
	for (s32 i = 0; i < 5; i++) {
		if (value == self[0x3b + i * 64]) {
			return i;
		}
	}
	return -1;
}

extern "C" void func_ov128_020cce9c(void *value)
{
	for (s32 i = 0; i < 6; i++) {
		data_ov128_020feee4[i] = value;
	}
}

extern "C" void func_ov128_020cdb5c(u8 *self)
{
	s32 level;
	if (FIELD(s32, 0xa8) < 5) {
		level = 1;
	} else if (FIELD(s32, 0xa8) < 10) {
		level = 2;
	} else if (FIELD(s32, 0xa8) < 15) {
		level = 3;
	} else {
		level = 4;
	}
	func_ov129_020bfa64(level);
}

struct Object349_Piece {
	u8 _00[0x8];
	s32 x; // 0x08
	s32 y; // 0x0c
	u8 _10[0x24];
	s32 frame; // 0x34
	u8 _38[0x2];
	u8 type; // 0x3a
	u8 active; // 0x3b
	u8 _3c[0x4];
};

extern u16 data_ov128_020fef30[];
extern s32 data_ov128_02105c20[];
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);

extern "C" void func_ov128_020cbcec(Object349_Piece *self)
{
	if (self->active == 0) {
		return;
	}
	func_ov127_02099dc8(data_ov128_02105c20[data_ov128_020fef30[(self->type + 1) * 5 + (self->frame >> 12)]],
	    (self->x >> 12) + 24, (self->y >> 12) + 24, -1, -1);
}

extern "C" void func_ov128_020cc174(Object349_Piece *self)
{
	if (self->active == 0) {
		return;
	}
	func_ov127_02099dc8(data_ov128_02105c20[data_ov128_020fef30[(self->type + 1) * 5 + (self->frame >> 12)]],
	    (self->x >> 12) + 24, (self->y >> 12) + 24, -1, -1);
}

extern "C" void func_ov128_020cc980(Object349_Piece *pieces)
{
	s16 counts[6] = { 0, 0, 0, 0, 0, 0 };
	for (s32 i = 0; i < 5; i++) {
		counts[pieces[i].type]++;
	}
	for (s32 i = 0; i < 5; i++) {
		if (counts[pieces[i].type] == 1) {
			pieces[i].active = 4;
		}
	}
}

extern "C" u8 func_ov128_020cce18()
{
	u8 result = 0;
	s32 total = 0;
	for (s32 i = 0; i < 6; i++) {
		total += ((s32 *)data_ov128_020feee4)[i];
	}
	s32 value = ((s32)((Wifi::random() & 0x7fffffff) >> 19) * total) >> 12;
	for (s32 i = 0; i < 6; i++) {
		value -= ((s32 *)data_ov128_020feee4)[i];
		if (value < 0) {
			result = i;
			((s32 *)data_ov128_020feee4)[i]--;
			break;
		}
	}
	return result;
}

extern "C" void func_ov128_020cde1c(Object349 *self)
{
	self->_33d0 = 0;
	self->_33d2 = 6;
	self->_33d4 = 6;
	self->_33d6 = 6;
	self->_33d8 = 6;
	func_ov127_0209e6a8((u8 *)(&self->_2ddc), 4, 5, (s32)((u8 *)self + 0x33d0));
	self->_2ddc._2ea = 1;
	self->_2ddc._024 = 2;
	func_ov128_020cce9c((void *)5);
	for (s32 i = 0; i < 5; i++) {
		func_ov128_020cc568(&self->_314c[i]);
		func_ov128_020cc568(&self->_328c[i]);
	}
	func_ov128_020bfdc8();
	data_ov128_020fe5c0 = 1;
	data_ov128_02105c14 = 0;
	data_ov128_02105c1c = 0;
	data_ov128_02105c18 = 0;
	self->_33de = 0;
	data_ov128_020fee98 = 1;
	self->_33cc = 1;
}
