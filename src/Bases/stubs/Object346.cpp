#include "Object346.hpp"

extern "C" u16 data_ov127_020b6f48;
extern "C" s32 func_02045760(void *, s32);
extern "C" s32 func_02045808(Vec3_32 *, s32);
namespace Nitro
{
s32 func_020580c4(unsigned long, short, short, short);
}
extern "C" s32 func_ov127_02099ae0();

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

struct Object346_View {
	u8 _0000[0x2eac];
	Unk_State346Func state; // 0x2eac
	u8 _2eb4[0xe28];
	s32 _3cdc; // 0x3cdc
	s32 _3ce0; // 0x3ce0
	u8 _3ce4[0x8];
	s16 timer; // 0x3cec
};

struct Unk_ov128_020d4c0c_Item {
	u8 _00[0x8];
	s32 x; // 0x08
	s32 y; // 0x0c
	u8 _10[0x4];
	s32 targetX; // 0x14
	s32 targetY; // 0x18
	u8 _1c[0x4];
	s32 speedX; // 0x20
	s32 speedY; // 0x24
	s16 timer; // 0x28
	u8 _2a[0x2];
	s16 active; // 0x2c
	u8 _2e[0x2];
};

extern s32 data_ov127_020b865c;
extern Unk_State346Func data_ov128_020ff370;
extern Unk_State346Func data_ov128_020ff378;
extern "C" bool func_ov127_020a3610();
extern "C" bool func_ov127_0209fd4c();
extern "C" void func_ov128_020b949c(s32);
extern "C" void func_ov128_020ba26c(s32);
extern "C" void func_ov127_020a0050();
extern "C" void func_ov127_020a3458();
extern "C" void func_ov127_020a3698();
extern "C" void func_ov127_0209fdd4();
extern "C" void func_ov127_020a3720();
extern "C" void func_ov128_020d4c78(Unk_ov128_020d4c0c_Item *, u32, u32, u32);
extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" void func_02045f14(Vec2_32 *, s32);
bool func_0204354c(s16 *value, s16 target, s16 step);

extern "C" void func_ov128_020d4c0c(void *object)
{
	Unk_ov128_020d4c0c_Item *self = (Unk_ov128_020d4c0c_Item *)object;
	if (self->active == 0) {
		return;
	}
	if (func_0204354c(&self->timer, 0, 1)) {
		func_ov128_020d4d2c((Unk_ov128_020d4d78_Node *)self);
		self->active = 0;
	}
	func_02043464(&self->x, self->targetX, self->speedX);
	func_02043464(&self->y, self->targetY, self->speedY);
	func_02045f14((Vec2_32 *)((u8 *)self + 0x1c), 0xf00);
}

extern "C" void func_ov128_020d4e80(u32 arg0, u32 arg1, u32 arg2)
{
	for (s32 i = data_ov128_02105ee0 - 1; i >= 0; i--) {
		if (((Unk_ov128_020d4c0c_Item *)data_ov128_02105ed8)[i].active == 0) {
			func_ov128_020d4c78(&((Unk_ov128_020d4c0c_Item *)data_ov128_02105ed8)[i], arg0, arg1, arg2);
			return;
		}
	}
}

extern "C" void func_ov128_020d5238(Object346 *self)
{
	if (func_ov127_020a3610() && func_ov127_0209fd4c()) {
		func_ov128_020b949c(data_ov127_020b865c);
		func_ov128_020ba26c(0x12);
		*((u8 *)self + 0xb2) = 0;
		((Object346_View *)self)->state = data_ov128_020ff370;
	}
	func_ov127_020a0050();
	func_ov127_020a3458();
}

extern "C" void func_ov128_020d52a0(Object346_View *self)
{
	self->_3cdc += self->_3ce0;
	func_ov127_020a0050();
	func_ov127_020a3458();
	if (func_0204354c(&self->timer, 0, 1)) {
		func_ov127_020a3698();
		func_ov127_0209fdd4();
		self->state = data_ov128_020ff378;
	}
}

extern "C" void func_ov128_020d5510(Object346_View *self)
{
	self->timer--;
	if (self->timer == 0) {
		if (*((u8 *)self + 0xb3) == 0) {
			*((u8 *)self + 0xb2) = 1;
			*((u8 *)self + 0xb3) = 1;
			*(u16 *)((u8 *)self + 0xb0) = 0;
		}
		func_ov127_020a3720();
		func_ov128_020d54e4((u8 *)self);
	}
	func_ov127_020a0050();
}

void Object346::func_ov128_020d5564()
{
	((Object346_View *)this)->timer = 120;
	((Object346_View *)this)->_3cdc = 0;
	((Object346_View *)this)->_3ce0 = -0x800;
	func_ov127_020a35fc();
	((Object346_View *)this)->state = data_ov128_020ff380;
}

extern "C" s32 func_ov128_020d4f3c(Object346 *self)
{
	if (!self->Unk_ov128_020fde88::updatePause()) {
		return 0;
	}
	if (data_ov127_020b6f48 == 0) {
		s32 value = self->_3cdc >> 12;
		func_02023b94(0, value);
		*(volatile s32 *)0x4000018 = 0x1ff0000 & (value << 16);
	} else {
		s32 value2 = ((self->_3cdc >> 12) + 0xc0) + func_ov127_02099ae0();
		func_02023b94(0, value2);
		*(volatile s32 *)0x4000018 = 0x1ff0000 & (value2 << 16);
	}
	return 1;
}

extern "C" void func_ov128_020d509c()
{
	Nitro::func_020580b0(0, 0x7fff);
	Nitro::func_020580b0(1, 0x7fff);
	Vec3_32 vec0;
	vec0.x = 0;
	vec0.y = 0;
	vec0.z = -0xff8;
	func_02045808(&vec0, 0x2000);
	func_02045760(&vec0, 0);
	Nitro::func_020580c4(0, (s16)vec0.x, (s16)vec0.y, (s16)vec0.z);
	Vec3_32 vec10;
	vec10.x = 0;
	vec10.y = 0;
	vec10.z = -0xff8;
	func_02045808(&vec10, 0x2000);
	func_02045760(&vec10, 0);
	Nitro::func_020580c4(1, (s16)vec10.x, (s16)vec10.y, (s16)vec10.z);
}
