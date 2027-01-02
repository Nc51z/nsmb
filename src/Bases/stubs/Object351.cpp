#include "Object351.hpp"

extern "C" s32 data_ov128_020fe5c0;
extern "C" s32 data_ov128_020ff970;
extern "C" s32 func_ov127_0209e6a8(u8 *, s32, s32, s32);
extern "C" s32 func_ov128_020bfdc8();
extern "C" s32 func_ov128_020db970(void *);

extern "C" u16 data_ov128_020ff9d4[];
extern "C" s16 data_ov128_021060e0;
extern "C" s32 data_ov128_02106100[];

extern s32 data_ov128_020ff97c;
extern s32 data_ov128_021012c4;
extern "C" bool func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b8934(s32, s32, s32, s32, s32, s32, s32);

void Object351::func_ov128_020dc270()
{
	if (data_ov128_020ff97c != 0) {
		func_ov128_020b8934(0xe8, 0x28, data_ov128_020ff97c, -1, -1, 0, 0);
		func_ov127_02099dc8(data_ov128_021012c4, 0xe8, 0x18, -1, -1);
	}
}

void *Object351::create()
{
	return new Object351();
}

// 0x020ff9a0
ObjectProfile Object351_Profile = { Object351::create, 351, 351 };

Unk_ov128_020dcb94::~Unk_ov128_020dcb94()
{
}

class Unk_State351;
typedef void (Unk_State351::*Unk_State351Func)();
#define STATE(offset) (*(Unk_State351Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov128_020dc004(u8 *self, s32 value)
{
	FIELD(u16, 0x34) = (4 - value % 5) * 2;
	self[0x39] = 5;
}

struct Object351_Node {
	u8 _00[0x8];
	Object351_Node *next; // 0x08
	u8 _0c[0x2a];
	s16 _36; // 0x36
};

extern s32 data_ov128_020ff978;
extern s32 data_ov128_020ff980;
extern s32 data_ov128_021060ec;
extern s32 data_ov128_021060f0;
extern Object351_Node *data_ov128_021060f8;
extern s32 data_ov128_021060fc;
extern "C" bool func_ov128_020dbf60(Object351_Node *, Object351_Node *);

extern "C" void func_ov128_020db714()
{
	Object351_Node *node = data_ov128_021060f8;
	for (s16 i = 0; i < data_ov128_020ff978 >> 12; i++) {
		if (node == NULL) {
			return;
		}
		func_ov128_020dc004((u8 *)node, i);
		node = node->next;
	}
}

extern "C" bool func_ov128_020db7f8()
{
	s32 total = data_ov128_020ff980;
	s32 value = data_ov128_020ff978;
	s16 limit = total;
	s16 count = value >> 12;
	if (limit > 20) {
		limit = 20;
	}
	bool result = false;
	if (count != limit) {
		return result;
	}
	if (data_ov128_021060fc != 0) {
		return result;
	}
	if (data_ov128_021060f0 != 0 && data_ov128_021060ec != 0) {
		return result;
	}
	return true;
}

extern "C" bool func_ov128_020db878()
{
	s32 total = data_ov128_020ff980;
	s32 value = data_ov128_020ff978;
	s16 limit = total;
	s16 count = value >> 12;
	if (limit > 20) {
		limit = 20;
	}
	bool result = true;
	if (count != limit) {
		return result;
	}
	if (data_ov128_021060fc != 0) {
		return result;
	}
	if (data_ov128_021060f0 != 0 && data_ov128_021060ec != 0) {
		return result;
	}
	return false;
}

extern "C" bool func_ov128_020db8f8()
{
	for (Object351_Node *a = data_ov128_021060f8; a != NULL && a->_36 < 20; a = a->next) {
		for (Object351_Node *b = a->next; b != NULL && b->_36 < 20; b = b->next) {
			if (func_ov128_020dbf60(a, b)) {
				return true;
			}
		}
	}
	return false;
}

extern "C" void func_ov128_020dbb88(Unk_ov128_020dbb88 *self)
{
	if (self->_03a == 0) {
		return;
	}
	if (self->_039 == 0) {
		return;
	} else {
		if (self->_039 == 3) {
			if ((FrameCounter & 8) != 0) {
				return;
			}
			if (data_ov128_021060f0 != 0 && data_ov128_021060ec != 0 && data_ov128_021060e0 < 8) {
				return;
			}
		}
		func_ov127_02099dc8(data_ov128_02106100[data_ov128_020ff9d4[((1 + self->_038) * 5) + (self->_030 >> 12)]], (self->_010 >> 12) + 0x18, (self->_014 >> 12) + 0x18, -1, -1);
		return;
	}
}

extern "C" void func_ov128_020dc928(Object351 *self)
{
	func_ov128_020db970(&self->_314c[0]);
	data_ov128_020ff970 = 0;
	self->_4412 = 0;
	self->_2ddc._2ea = 1;
	func_ov127_0209e6a8((u8 *)(&self->_2ddc), 4, 4, (s32)((u8 *)self + 0x4412));
	self->_2ddc._024 = 1;
	self->_440e = 0;
	self->_440c = 1;
	func_ov128_020bfdc8();
	data_ov128_020fe5c0 = 1;
}
