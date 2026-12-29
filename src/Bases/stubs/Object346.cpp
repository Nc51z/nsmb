#include "Object346.hpp"

extern s32 data_ov128_02105edc;
extern "C" void func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);

extern s32 data_ov127_020b8660;
extern "C" void func_ov127_020a027c(s32, s32);
extern "C" void func_ov127_020a34c4(s32, s32);
extern "C" void func_ov127_020a35e8();
extern "C" void func_ov127_020a4c58(s32, s32);
extern "C" void func_ov128_020b92a0();
extern "C" void func_ov128_020d4e18();

extern "C" bool func_ov128_020d4f24()
{
	func_ov128_020b92a0();
	return true;
}

void Object346::func_ov128_020d5234()
{
}

extern "C" bool func_ov128_020d5898()
{
	func_ov127_020a4c58(0, 0);
	return true;
}

void Object346::func_ov128_020d58b8()
{
	func_ov127_020a35e8();
	func_ov127_020a34c4(0, 0);
	data_ov127_020b8660 = 3;
	func_ov127_020a027c(0, 0);
	func_ov128_020d4e18();
	this->func_ov128_020d5564();
}

void Unk_ov128_020d4bb4::func_ov128_020d4bb4()
{
	if (this->_02c != 0) {
		func_ov128_020b8ecc(this->_008 >> 12, this->_00c >> 12, this->_02a, -1, -1, 0, data_ov128_02105edc);
	}
}

void *Object346::create()
{
	return new Object346();
}

// 0x020ff3a8
ObjectProfile Object346_Profile = { Object346::create, 346, 346 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov128_020ff390;
extern Unk_Leaf::Func data_ov128_020ff388;

extern "C" void func_ov128_020d530c(u8 *self)
{
	*(u16 *)(self + 0x3cec) = 0x20;
	*(Unk_Leaf::Func *)(self + 0x2eac) = data_ov128_020ff390;
}

extern "C" void func_ov128_020d54e4(u8 *self)
{
	*(u16 *)(self + 0x3cec) = 0xf0;
	*(Unk_Leaf::Func *)(self + 0x2eac) = data_ov128_020ff388;
}

Unk_ov128_020d59f8::~Unk_ov128_020d59f8()
{
}

Unk_ov128_020d4a18::Unk_ov128_020d4a18()
{
}

struct Unk_ov128_020d4d78_Node {
	Unk_ov128_020d4d78_Node *next; // 0x0
};

extern Unk_ov128_020d4d78_Node *data_ov128_02105ed4;
extern s32 data_ov128_02105ed8;
extern s32 data_ov128_02105edc;
extern s32 data_ov128_02105ee0;
class Unk_State346;
typedef void (Unk_State346::*Unk_State346Func)();
extern Unk_State346Func data_ov128_020ff380;
extern "C" void func_ov129_020c35fc(void *);
extern "C" void func_ov127_020a35fc();

extern "C" void func_ov128_020d4d2c(Unk_ov128_020d4d78_Node *node)
{
	Unk_ov128_020d4d78_Node **head = &data_ov128_02105ed4;
	Unk_ov128_020d4d78_Node *current = *head;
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

extern "C" void func_ov128_020d4d78(Unk_ov128_020d4d78_Node *node)
{
	node->next = data_ov128_02105ed4;
	data_ov128_02105ed4 = node;
}

extern "C" void func_ov128_020d4eec(s32 a, s32 b)
{
	data_ov128_02105ed8 = a;
	data_ov128_02105ee0 = b;
	data_ov128_02105edc = 0;
}

extern "C" void func_ov128_020d4c0c(void *);

extern "C" void func_ov128_020d4d90()
{
	Unk_ov128_020d4d78_Node *node = data_ov128_02105ed4;
	while (node != NULL) {
		((Unk_ov128_020d4bb4 *)node)->func_ov128_020d4bb4();
		node = node->next;
	}
}

extern "C" void func_ov128_020d4dc0()
{
	for (s32 i = 0; i < data_ov128_02105ee0; i++) {
		func_ov128_020d4c0c((u8 *)data_ov128_02105ed8 + i * 0x30);
	}
}

extern "C" void func_ov128_020d4e18()
{
	for (s32 i = 0; i < data_ov128_02105ee0; i++) {
		*(u16 *)((u8 *)data_ov128_02105ed8 + i * 0x30 + 0x2c) = 0;
	}
	data_ov128_02105ed4 = NULL;
}
