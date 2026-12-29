#include "Object383.hpp"

extern s32 data_ov129_0211bc44[];
extern "C" bool func_02043750(s32, s32, s32);
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov127_0209dc5c(void *);
extern "C" void func_ov127_0209e8bc(void *);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);

void Object383::func_ov129_020eff54()
{
}

extern "C" bool func_ov129_020f07dc()
{
	return true;
}

bool Object383::func_ov129_020efdb4()
{
	func_ov127_0209dc5c(&this->_0c0);
	if (func_02043750(this->_35dc, 1, 3)) {
		func_ov129_020b8c9c(0x80, 0x60, this->_35dc, 1, -1, 0x800, 0, 0x3c);
	}
	func_ov127_02099e54(data_ov129_0211bc44[3], 0x18, 0x10, 0);
	func_ov129_020b8ef4(0x18, 0x20, this->_35d8, 0, -1, 0, 0);
	this->func_ov129_020efbf4();
	for (s32 i = 0; i < 2; i++) {
		this->_34f4[i].func_ov129_020ee99c();
	}
	for (s32 i = 0; i < 2; i++) {
		this->_34f4[i].func_ov129_020ee9cc();
	}
	this->func_ov129_020efd10();
	func_ov127_0209e8bc(&this->_984);
	return true;
}

void *Object383::create()
{
	return new Object383();
}

// 0x0211a78c
ObjectProfile Object383_Profile = { Object383::create, 383, 383 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211a744;
extern Unk_Leaf::Func data_ov129_0211a74c;
extern Unk_Leaf::Func data_ov129_0211a754;
extern Unk_Leaf::Func data_ov129_0211a75c;
extern Unk_Leaf::Func data_ov129_0211a764;

extern "C" void func_ov129_020eff58(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a744;
}

extern "C" void func_ov129_020f00a4(u8 *self)
{
	*(u16 *)(self + 0x35ea) = 0x3c;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a74c;
}

extern "C" void func_ov129_020f01a4(u8 *self)
{
	*(u16 *)(self + 0x35ea) = 4;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a754;
}

extern "C" void func_ov129_020f0544(u8 *self)
{
	*(u16 *)(self + 0x35ee) = 0;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a75c;
}

extern "C" void func_ov129_020f077c(u8 *self)
{
	*(s32 *)(self + 0x35d8) = 0x3c;
	*(s32 *)(self + 0x35e0) = 6;
	*(s32 *)(self + 0x35e4) = 0x14;
	*(s32 *)(self + 0x35dc) = 4;
	*(u16 *)(self + 0x35ea) = 0x1e;
	*(s32 *)(self + 0x35d0) = 0x70000;
	*(s32 *)(self + 0x35d4) = -0x30000;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a764;
}

Unk_ov129_020f0ab8::~Unk_ov129_020f0ab8()
{
}

Unk_ov129_020ee778::Unk_ov129_020ee778()
{
}

Unk_ov129_020ee6cc::Unk_ov129_020ee6cc()
{
}

class Unk_State383;
typedef void (Unk_State383::*Unk_State383Func)();
#define STATE(offset) (*(Unk_State383Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State383Func data_ov129_0211a73c;
extern "C" void func_ov130_02122d50();

extern "C" void func_ov129_020f022c(u8 *self)
{
	FIELD(s32, 0x353c) = 0;
	FIELD(s32, 0x35a8) = 0;
	FIELD(s32, 0x3544) = 1;
	FIELD(s32, 0x35b0) = 1;
	func_ov130_02122d50();
	STATE(0x97c) = data_ov129_0211a73c;
}

extern "C" void func_02043464(void *, s32, s32);
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov129_020eea50(Unk_ov129_020ee93c *);
extern "C" void func_ov129_020ef698(Unk_ov129_020eed4c *);
extern "C" bool func_ov129_020ef810(Unk_ov129_020eed4c *, Unk_ov129_020eed4c *);
extern "C" void func_ov129_020ef8b4(Unk_ov129_020eed4c *, Unk_ov129_020ee93c *, s32);
void func_ov130_021232bc(u32);

extern "C" bool func_ov129_020ee93c(Unk_ov129_020ee93c *self)
{
	Unk_ov129_020eed4c *node = self->_28;
	if (node == NULL) {
		return true;
	}
	func_ov129_020ef698(node);
	func_02043464(&self->_58, 0, 1);
	func_ov129_020ef8b4(node, self, 0x10);
	func_ov130_021232bc(0x106);
	return false;
}

void Unk_ov129_020ee93c::func_ov129_020ee99c()
{
	for (Unk_ov129_020eed4c *node = this->_34; node != NULL; node = node->_04) {
		node->func_00();
	}
}

void Unk_ov129_020ee93c::func_ov129_020ee9cc()
{
	Unk_ov129_020eed4c *node = this->_28;
	for (s32 i = 0; i < 20; i++) {
		if (node == NULL) {
			break;
		}
		if (node->_30 > 0) {
			node->func_00();
		}
		node = node->_04;
	}
	node = this->_28;
	for (s32 j = 0; j < 20; j++) {
		if (node == NULL) {
			break;
		}
		if (node->_30 == 0) {
			node->func_00();
		}
		node = node->_04;
	}
}

extern "C" void func_ov129_020ef648(Unk_ov129_020eed4c *a, Unk_ov129_020eed4c *b)
{
	a->_08 = b;
	b->_04 = a;
	if (a->_0c->_28 == a) {
		a->_0c->_28 = b;
	}
	if (a->_0c->_34 == a) {
		a->_0c->_34 = b;
	}
	while (b->_08 != NULL) {
		b = b->_08;
	}
	b->_08 = NULL;
}

extern "C" void func_ov129_020eed4c(Unk_ov129_020ee93c *self, Unk_ov129_020eed4c *node)
{
	node->_0c = self;
	if (self->_30 == 0) {
		self->_30 = (s32)node;
		self->_34 = node;
		return;
	}
	func_ov129_020ef648(self->_34, node);
}

extern "C" bool func_ov129_020ef148(Unk_ov129_020ee93c *self)
{
	for (Unk_ov129_020eed4c *a = self->_24; a != NULL && a->_3a < 20; a = a->_08) {
		for (Unk_ov129_020eed4c *b = a->_08; b != NULL && b->_3a < 20; b = b->_08) {
			if (func_ov129_020ef810(a, b)) {
				return true;
			}
		}
	}
	return false;
}

extern "C" bool func_ov129_020ef1b8(Unk_ov129_020ee93c *self)
{
	s32 value = self->_58;
	s32 position = self->_60;
	s16 count = value;
	s16 tile = position >> 12;
	if (count > 20) {
		count = 20;
	}
	bool result = false;
	if (tile == count && self->_54 == 0 && (self->_38 == 0 || self->_3c == 0)) {
		result = true;
	}
	return result;
}

extern "C" bool func_ov129_020ef214(Unk_ov129_020ee93c *self)
{
	s32 value = self->_58;
	s32 position = self->_60;
	s16 count = value;
	s16 tile = position >> 12;
	if (count > 20) {
		count = 20;
	}
	bool result = true;
	if (tile == count && self->_54 == 0 && (self->_38 == 0 || self->_3c == 0)) {
		result = false;
	}
	return result;
}

extern "C" bool func_ov129_020efed8(Object383 *self)
{
	typedef void (Object383::*Func)();
	(self->**(Func *)((u8 *)self + 0x97c))();
	func_ov127_0209eb84(&self->_984);
	for (s32 i = 0; i < 2; i++) {
		func_ov129_020eea50(&self->_34f4[i]);
	}
	return true;
}

extern "C" void func_ov129_020f01a4(u8 *self);

extern "C" void func_ov129_020f01cc(Object383 *self)
{
	if (self->_34f4[0]._30 != 0) {
		return;
	}
	if (func_ov129_020ef214(&self->_34f4[1])) {
		return;
	}
	if (self->_34f4[1]._30 != 0) {
		return;
	}
	if (func_ov129_020ef214(&self->_34f4[1])) {
		return;
	}
	func_ov129_020f01a4((u8 *)self);
}
