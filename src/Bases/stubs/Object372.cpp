#include "Object372.hpp"

extern "C" void func_ov129_020bc97c(void *, s32, s32);

extern "C" bool func_ov129_020bbff0(void *, s32);

void Object372::func_ov129_020d5868(u32 arg0)
{
	func_ov129_020bbff0(this, arg0);
}

extern "C" s32 func_ov129_020d6130()
{
	return -0x60000;
}

extern "C" bool func_ov129_020d716c()
{
	return true;
}

void Object372::func_ov129_020d797c()
{
}

void Object372::func_ov129_020d897c()
{
}

void Unk_ov129_020d58bc::func_ov129_020d58bc(u32 arg0, u32 arg1)
{
	func_ov129_020bc97c(this, arg0, arg1);
	this->_020 = 0x8000;
	this->_024 = 0xa0000;
	this->_008 = 0x80000;
	this->_00c = 0x14000;
	if (arg1 == data_020887f0) {
		this->_014 = 0xd0000;
		this->_018 = 0x10000;
		this->_02c = 0x10000;
		this->_030 = 0x10000;
		this->_020 = 0x8000;
		this->_024 = 0x28000;
	} else {
		this->_014 = 0xd0000;
		this->_018 = 0x80000;
		this->_02c = 0x10000;
		this->_030 = 0x88000;
		this->_020 = 0x8000;
		this->_024 = 0xa0000;
	}
	this->_008 = 0x80000;
	this->_00c = 0x14000;
}

void Unk_ov129_020d58bc::func_ov129_020d5f70(u32 arg0)
{
	this->_02c = ((arg0 * 0x28) + 0x2c) << 12;
	this->_030 = 0x80000;
	this->_045 = 7;
}

void *Object372::create()
{
	return new Object372();
}

// 0x0211981c
ObjectProfile Object372_Profile = { Object372::create, 372, 372 };

// helpers of the pieces (five entries of 0x48 bytes)
struct Unk_ov129_Piece {
	u8 _pad_000[0x34];
	s32 _034; // 0x034
	u8 _pad_038[0xd];
	u8 _045; // 0x045
	u8 _046; // 0x046
	u8 _pad_047[0x1];

	virtual void v0();
	virtual void v1();
};

struct Unk_ov129_PieceList {
	u8 *pieces; // 0x000
};

class Unk_ov129_372State {
public:
	typedef void (Unk_ov129_372State::*Func)();
};

#define UNK_OV129_372_STATE(self, offset) (*(Unk_ov129_372State::Func *)((u8 *)(self) + (offset)))

extern Unk_ov129_372State::Func data_ov129_02119780;
extern Unk_ov129_372State::Func data_ov129_021197a0;
extern Unk_ov129_372State::Func data_ov129_021197b0;
extern s32 data_ov129_02119830[];
extern s32 data_ov129_02121da0[];
extern u8 *data_02088854;
extern u8 data_0208b5f8;
extern s32 data_ov129_02115574[];
extern s32 data_ov129_02115584[];

extern "C" void func_ov129_020d6834(void *);
extern "C" bool func_ov129_020d6ff8(void *, s32);
extern "C" bool func_ov129_020d5434(void *);
extern "C" void func_ov129_020d6c10(void *, s32);
extern "C" u8 func_ov129_020d6ad8(void *, void *);
extern "C" void func_ov129_020d6814(u8 *);
extern "C" bool func_ov129_020d6fcc(void *);
extern "C" void func_ov129_020d76e4(void *);
extern "C" void func_ov129_020d5f28(void *);
extern "C" void func_ov129_020d66a8(void *);
extern "C" void func_ov129_020d7e50(void *);
extern "C" void func_ov129_020d7f5c(void *);
extern "C" void func_ov129_020d8040(void *);
extern "C" void func_02045ff4(Vec2_32 *, void *, s32);
extern "C" bool func_02045e2c(void *, void *);
extern "C" bool func_02043d5c(void *, void *, s32);

extern "C" void func_ov129_020d5a8c(void **self)
{
	func_ov129_020d6834(*self);
}

extern "C" bool func_ov129_020d5d44(void **self, s32 value)
{
	return func_ov129_020d6ff8(*self, value);
}

extern "C" void func_ov129_020d59f8(void **self, s32 *value)
{
	func_ov129_020d6c10(*self, *value);
}

extern "C" void func_ov129_020d5850(Vec2_32 *result, u8 *self)
{
	func_02045ff4(result, self + 0x10, *(s32 *)(self + 0x74) + 4);
}

extern "C" void func_ov129_020d7980(void *self)
{
	UNK_OV129_372_STATE(self, 0x97c) = data_ov129_02119780;
}

extern "C" void func_ov129_020d82a4(void *self)
{
	UNK_OV129_372_STATE(self, 0x97c) = data_ov129_021197b0;
}

extern "C" u8 func_ov129_020d5a0c(u8 *self)
{
	self[0x3b] = func_ov129_020d6ad8(*(void **)self, self + 0x3c);
	return self[0x3b];
}

extern "C" void func_ov129_020d6814(u8 *self)
{
	for (s32 i = 0; i < 5; i++) {
		self[i * 0x48 + 0x45] = 9;
	}
}

extern "C" void func_ov129_020d78a4(u8 *self)
{
	if (func_ov129_020d5434(self + 0x1cc0)) {
		func_ov129_020d76e4(self);
	}
}

extern "C" void func_ov129_020d5ce8(Unk_ov129_PieceList *self, s32 number)
{
	if (number == 0) {
		return;
	}

	Unk_ov129_Piece *piece = (Unk_ov129_Piece *)(self->pieces + (number - 1) * 0x48);
	if (self->pieces[(number - 1) * 0x48 + 0x45] == 0) {
		self->pieces[(number - 1) * 0x48 + 0x45] = 1;
	}
}

extern "C" void func_ov129_020d5d54(Unk_ov129_PieceList *self)
{
	for (s32 i = 4; i >= 0; i--) {
		func_ov129_020d5f28(self->pieces + i * 0x48);
	}
}

extern "C" bool func_ov129_020d6fcc(void *ptr)
{
	u8 *self = (u8 *)ptr;

	for (s32 i = 0; i < 5; i++) {
		if (*(s32 *)(self + i * 0x48 + 0x34) < 0x4000) {
			return false;
		}
	}
	return true;
}

extern "C" bool func_ov129_020d6ff8(void *ptr, s32 value)
{
	u8 *self = (u8 *)ptr;

	for (s32 i = 0; i < 5; i++) {
		if (value != self[i * 0x48 + 0x45]) {
			return false;
		}
	}
	return true;
}

extern "C" s32 func_ov129_020d7024(u8 *self, s32 value)
{
	s32 count = 0;

	for (s32 i = 0; i < 5; i++) {
		if (value == self[i * 0x48 + 0x45]) {
			count++;
		}
	}
	return count;
}

extern "C" s32 func_ov129_020d7050(u8 *self, s32 value)
{
	for (s32 i = 0; i < 5; i++) {
		if (value == self[i * 0x48 + 0x45]) {
			return i;
		}
	}
	return -1;
}

extern "C" void func_ov129_020d8108(u8 *self)
{
	(*(s16 *)(self + 0x1f1c))++;
	UNK_OV129_372_STATE(self, 0x97c) = data_ov129_021197a0;
}

extern "C" bool func_ov129_020d5d14(void **self)
{
	if (func_ov129_020d6fcc(self[0]) && self[2] == 0) {
		return true;
	}
	return false;
}

extern "C" void func_ov129_020d713c(s32 value)
{
	for (s32 i = 0; i < 6; i++) {
		data_ov129_02119830[i] = value;
		data_ov129_02121da0[i] = 0;
	}
}

extern "C" void func_ov129_020d7f28(u8 *self)
{
	if (func_0204354c((s16 *)(self + 0x1f26), 0, 1)) {
		func_ov129_020d7e50(self);
	}
}

extern "C" void func_ov129_020d7a48(u8 *self)
{
	*(u16 *)(self + 0x1f26) = 120;
	*(u16 *)(self + 0x1f22) = 30;
	*(u16 *)(self + 0x1f24) = 60;
	UNK_OV129_372_STATE(self, 0x97c) = data_ov129_02119780;
}

extern "C" void func_ov129_020d81a8(u8 *self)
{
	*(s32 *)(self + 0x1f10) = 0;
	data_0208b5f8 &= ~4;
	UNK_OV129_372_STATE(self, 0x97c) = data_ov129_02119780;
}

extern "C" void func_ov129_020d80c8(u8 *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (func_02045e2c(self + 0x1bc4 + i * 0x40, self + 0x1bd4 + i * 0x40)) {
			return;
		}
	}
	func_ov129_020d8040(self);
}

extern "C" void func_ov129_020d5de0(Unk_ov129_PieceList *self)
{
	for (s32 i = 0; i < 5; i++) {
		((Unk_ov129_Piece *)(self->pieces + i * 0x48))->v1();
	}
	func_02043d5c((u8 *)self + 0x4, (u8 *)self + 0x10, 0x8000);
}

extern "C" void func_ov129_020d5808(Vec2_32 *result, u8 *self)
{
	Vec2_32 position;

	func_02045ff4(&position, self + 0x28, *(s32 *)(self + 0x74) + 4);
	func_02045ff4(result, &position, *(s32 *)(self + 0x7c));
}

extern "C" void func_ov129_020d5874(Vec2_32 *result, u8 *self)
{
	Vec2_32 position;

	func_02045ff4(&position, self + 0x1c, *(s32 *)(self + 0x74) + 4);
	func_02045ff4(result, &position, *(s32 *)(self + 0x7c));
}
