#include "Object352.hpp"

extern s32 data_ov128_020fbbf0[];
extern s32 data_ov128_02101558;
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);

extern u8 data_ov127_020b387c[];
extern "C" void func_ov127_020a4c58(s32, void *);
extern "C" void func_ov128_020b92a0();

void Object352::func_ov128_020ecb90()
{
	this->guid = 0;
	this->settings = 0;
}

extern "C" bool func_ov128_020ed3bc()
{
	func_ov128_020b92a0();
	return true;
}

void Object352::func_ov128_020ed85c()
{
}

extern "C" bool func_ov128_020edfd0()
{
	func_ov127_020a4c58(0, data_ov127_020b387c);
	return true;
}

s32 Object352::func_ov128_020ed298()
{
	return Unk_ov128_020fde88::isRunning() ? 1 : 0;
}

void Unk_ov128_020eca9c::func_ov128_020eca9c(u32 arg0)
{
	if (this->_004 != 0 && this->_008 != 0) {
		func_ov127_0209a024(data_ov128_02101558, 0xd0, (data_ov128_020fbbf0[this->_000] - arg0) - 8, -1, -1);
	}
}

void Unk_ov128_020ecbb0::func_ov128_020ecbb0()
{
	if (this->_02c != 0) {
		func_ov128_020b8ecc(this->_008 >> 12, this->_00c >> 12, this->_02a, -1, -1, 0, 0);
	}
}

void Unk_ov128_020ecbb0::func_ov128_020ecc68(u32 arg0, u32 arg1)
{
	this->_008 = 0x110000;
	this->_00c = arg0;
	this->_020 = -0x4000;
	this->_024 = 0;
	this->_014 = 0xc0000;
	this->_018 = arg0;
	this->_028 = 0x80;
	this->_02c = 1;
	this->_02a = arg1;
	this->func_ov128_020ecd00();
}

void *Object352::create()
{
	return new Object352();
}

// 0x021006fc
ObjectProfile Object352_Profile = { Object352::create, 352, 352 };

// small leaf helpers
extern s32 data_ov128_021064f8[];

extern "C" void func_ov128_020ed810(u8 *self)
{
	data_ov128_021064f8[0] = 0;
}

extern "C" void func_ov128_020ed824(u8 *self)
{
	data_ov128_021064f8[0] = 1;
}

extern "C" s16 func_ov128_020ed850(u8 *self)
{
	return *(s16 *)(self + 0x3e66);
}

// small wrappers
extern "C" void data_ov010_021232a8(s32, s32);
extern "C" void func_ov128_020ecb64(u8 *self, s32 a1);

extern "C" void func_ov128_020ecb64(u8 *self, s32 a1)
{
	*(u16 *)(self + 0x0) = a1;
	*(u16 *)(self + 0x2) = 0x3c;
	*(s32 *)(self + 0x8) = 1;
	*(s32 *)(self + 0x4) = 1;
	data_ov010_021232a8(0x146, 1);
}

Unk_ov128_020ee598::~Unk_ov128_020ee598()
{
}

Unk_ov128_020ecba0::Unk_ov128_020ecba0() : _04(0), _08(0)
{
}

struct Unk_ov128_020eccb4_Node {
	Unk_ov128_020eccb4_Node *next; // 0x0
};

extern Unk_ov128_020eccb4_Node *data_ov128_021064e8;
extern s32 data_ov128_021064ec;
extern s32 data_ov128_021064f0;

extern "C" void func_ov128_020eccb4(Unk_ov128_020eccb4_Node *node)
{
	Unk_ov128_020eccb4_Node **head = &data_ov128_021064e8;
	Unk_ov128_020eccb4_Node *current = *head;
	if (current == node) {
		*head = node->next;
		return;
	}
	while (current->next != NULL) {
		if (current->next == node) {
			current->next = node->next;
			return;
		}
		current = current->next;
	}
}

extern "C" void func_ov128_020ecea4(s32 a, s32 b)
{
	data_ov128_021064f0 = a;
	data_ov128_021064ec = b;
}

class Unk_State352;
typedef void (Unk_State352::*Unk_State352Func)();
#define STATE(offset) (*(Unk_State352Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern s32 data_ov128_02104ca0;
extern Unk_State352Func data_unused352;
extern "C" void func_ov128_020ecd70(void *);
extern "C" void func_ov128_020ed648(void *);
extern "C" void func_ov128_020ecb00(void *);
extern "C" void func_ov128_020b949c();

struct Unk_ov128_020ed5c8_View {
	u8 _0000[0x2eac];
	Unk_State352Func state; // 0x2eac
};

extern "C" bool func_ov128_020ed5c8(u8 *self)
{
	s32 previous = data_ov128_02104ca0;
	func_ov128_020ecd70(self);
	(((Unk_State352 *)self)->*((Unk_ov128_020ed5c8_View *)self)->state)();
	func_ov128_020ed648(self);
	func_ov128_020ecb00(self + 0x3e30);
	if (previous != data_ov128_02104ca0) {
		func_ov128_020b949c();
	}
	return true;
}


extern "C" void func_ov128_020ecbfc(void *);

extern "C" void func_ov128_020ecd40()
{
	Unk_ov128_020eccb4_Node *node = data_ov128_021064e8;
	while (node != NULL) {
		((Unk_ov128_020ecbb0 *)node)->func_ov128_020ecbb0();
		node = node->next;
	}
}

extern "C" void func_ov128_020ecd70(void *)
{
	for (s32 i = 0; i < data_ov128_021064ec; i++) {
		func_ov128_020ecbfc((u8 *)data_ov128_021064f0 + i * 0x30);
	}
}

extern "C" void func_ov128_020ecdc8()
{
	for (s32 i = 0; i < data_ov128_021064ec; i++) {
		*(u16 *)((u8 *)data_ov128_021064f0 + i * 0x30 + 0x2c) = 0;
	}
	data_ov128_021064e8 = NULL;
}

struct Unk_ov128_020ecb00 {
	u8 _00[0x2];
	s16 timer; // 0x02
	s32 active; // 0x04
	s32 visible; // 0x08
};

struct Object352_View {
	u8 _0000[0x2eac];
	Unk_State352Func state; // 0x2eac
};

struct Object352_View_3e00 {
	u8 _0000[0x3e00];
	u8 _3e00[0x3c];
	s32 _3e3c; // 0x3e3c
	u8 _3e40[0x1c];
	s16 _3e5c; // 0x3e5c
	s16 _3e5e; // 0x3e5e
	s16 _3e60; // 0x3e60
	s16 _3e62; // 0x3e62
	s16 _3e64; // 0x3e64
	s16 _3e66; // 0x3e66
};

extern s16 data_ov128_02104c54;
extern s16 data_ov128_020fb340;
extern s16 data_ov128_020fb348;
extern Unk_State352Func data_ov128_021006c8;
extern Unk_State352Func data_ov128_021006d0;
extern Unk_State352Func data_ov128_021006d8;
extern Unk_State352Func data_ov128_021006e0;
extern "C" void func_02045f14(Vec2_32 *, s32);
extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" void func_ov128_020c2424(Object352 *);
extern "C" void func_ov128_020c225c(Object352 *);
extern "C" bool func_ov128_020c21d4();
extern "C" void func_ov128_020ba26c(s32);
extern "C" void func_ov130_021232a8(s32);

extern "C" void func_ov128_020ecb00(void *object)
{
	Unk_ov128_020ecb00 *self = (Unk_ov128_020ecb00 *)object;
	if (self->active == 0) {
		return;
	}
	if (func_0204354c(&self->timer, 0, 1)) {
		self->active = 0;
	}
	if ((self->timer / 10) & 1) {
		self->visible = 0;
	} else {
		self->visible = 1;
	}
}

extern "C" void func_ov128_020ecbfc(void *object)
{
	Unk_ov128_020ecbb0 *self = (Unk_ov128_020ecbb0 *)object;
	if (self->_02c == 0) {
		return;
	}
	if (func_0204354c((s16 *)&self->_028, 0, 1)) {
		func_ov128_020eccb4((Unk_ov128_020eccb4_Node *)self);
		self->_02c = 0;
	}
	self->_008 += self->_020;
	func_02043464(&self->_00c, self->_018, 0x1800);
	func_02045f14((Vec2_32 *)((u8 *)self + 0x1c), 0xf00);
}

void Unk_ov128_020ecbb0::func_ov128_020ecd00()
{
	this->_000 = (Unk_ov128_020ecbb0 *)data_ov128_021064e8;
	data_ov128_021064e8 = (Unk_ov128_020eccb4_Node *)this;
	Unk_ov128_020ecbb0 *node = this->_000;
	s32 position = this->_00c - 0x10000;
	while (node != NULL) {
		node->_018 = position;
		node = node->_000;
		position -= 0x10000;
	}
}

extern "C" void func_ov128_020ece30(u32 arg0, u32 arg1)
{
	for (s32 i = data_ov128_021064ec - 1; i >= 0; i--) {
		if (((Unk_ov128_020ecbb0 *)data_ov128_021064f0)[i]._02c == 0) {
			((Unk_ov128_020ecbb0 *)data_ov128_021064f0)[i].func_ov128_020ecc68(arg0, arg1);
			return;
		}
	}
}

extern "C" void func_ov128_020ed838(Object352_View_3e00 *self, s16 value)
{
	data_ov128_02104c54 = value;
	self->_3e66 = value;
}

extern "C" void func_ov128_020ed990(Object352 *self)
{
	func_ov128_020c225c(self);
	*(s32 *)((u8 *)self + 0x3e3c) = 90;
	((Object352_View *)self)->state = data_ov128_021006d8;
}

extern "C" void func_ov128_020edd94(Object352 *self)
{
	*(s32 *)((u8 *)self + 0x3e3c) = 30;
	((Object352_View_3e00 *)self)->_3e64 = 1;
	func_ov128_020ecb64((u8 *)self + 0x3e30, ((Object352_View_3e00 *)self)->_3e66);
	*(s32 *)((u8 *)self + 0x3e58) = 0;
	func_ov130_021232a8(0x145);
	((Object352_View *)self)->state = data_ov128_021006d0;
}

extern "C" void func_ov128_020edf6c(Object352_View_3e00 *self)
{
	*(s32 *)((u8 *)self + 0x3e3c) = 90;
	s16 x = data_ov128_020fb348;
	self->_3e60 = x;
	s16 y = data_ov128_020fb340;
	self->_3e62 = y;
	self->_3e5c = x;
	self->_3e5e = y;
	*(s32 *)((u8 *)self + 0x3e58) = 0;
	((Object352_View *)self)->state = data_ov128_021006c8;
}

extern "C" bool func_02043464(s32 *, s32, s32);

extern "C" void func_ov128_020ed91c(Object352 *self)
{
	u8 *bytes = (u8 *)self;
	func_ov128_020c2424(self);
	if (!func_02043464((s32 *)(bytes + 0x3e3c), 0, 1)) {
		return;
	}
	if (!func_ov128_020c21d4()) {
		return;
	}
	func_ov128_020ba26c(18);
	bytes[0xb2] = 0;
	*(s32 *)(bytes + 0x3e3c) = 180;
	*(Unk_State352Func *)(bytes + 0x2eac) = data_ov128_021006e0;
}
