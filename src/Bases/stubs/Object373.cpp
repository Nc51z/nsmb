#include "Object373.hpp"

extern "C" void func_ov129_020bcbb4(void *);

extern Object373::StateFunc data_ov129_0211b340;
extern Object373::StateFunc data_ov129_0211b350;
extern Object373::StateFunc data_ov129_0211b378;
extern Object373::StateFunc data_ov129_0211b388;
extern Object373::StateFunc data_ov129_0211b3a8;
extern "C" void func_ov127_020996ac(s32);

void Object373::func_ov129_02100b50()
{
}

extern "C" bool func_ov129_02102048()
{
	return true;
}

void Object373::func_ov129_021025a0()
{
}

extern "C" bool func_ov129_021025a4()
{
	return true;
}

void Object373::func_ov129_02100c0c(u32, u32)
{
	if (this->_591b != 0) {
		this->_5920 = data_ov129_0211b340;
	}
}

void Object373::func_ov129_02100c94(u32, u32)
{
	this->_5878--;
	if (this->_5878 <= 0) {
		this->_5920 = data_ov129_0211b350;
	}
}

void Object373::func_ov129_0210158c()
{
	this->_5920 = data_ov129_0211b378;
	for (s32 i = 0; i < 4; i++) {
		this->_5868[i] = 0;
	}
	this->_587c = 0;
	this->_5880 = 0;
}

void Object373::func_ov129_02101818()
{
	func_ov127_020996ac(0x17);
	this->_5920 = data_ov129_0211b388;
}

void Object373::func_ov129_02101fb4()
{
	this->_5920 = data_ov129_0211b3a8;
	this->_5864 = 0;
	this->_5884 = 0;
}

void Unk_ov129_02102aa0::func_ov129_02102bc8()
{
	this->_054 = 0;
	func_ov129_020bcbb4(this);
	this->_04c = 0x400;
	this->_06c = this->_008;
	this->_070 = this->_00c;
	this->_078 = this->_008;
	this->_07c = this->_00c;
	this->_084 = this->_008;
	this->_088 = this->_00c;
	this->_08c = 0;
	this->_094 = 0;
	this->_098 = 0;
	this->_0a0 = this->_008;
	this->_0a4 = this->_00c;
	this->_058 = 0;
}

void *Object373::create()
{
	return new Object373();
}

// 0x0211b3cc
ObjectProfile Object373_Profile = { Object373::create, 373, 373 };

// small wrappers
extern "C" void func_ov129_020bcec4(s32, s32, s32);
extern "C" void func_ov129_02102a48(Unk_ov129_02102aa0 *, const Vec2_32 *, s32);
extern "C" void func_ov129_02102c3c(u8 *self);

extern "C" void func_ov129_02102c3c(u8 *self)
{
	func_ov129_020bcec4((s32)self, (s32)(self + 0x68), 0x10);
	func_ov129_02102a48((Unk_ov129_02102aa0 *)self, (const Vec2_32 *)(self + 0x74), 0x10);
}

Unk_ov129_02102f54::~Unk_ov129_02102f54()
{
}

Unk_ov129_02100490::Unk_ov129_02100490()
{
}

class Unk_State373;
typedef void (Unk_State373::*Unk_State373Func)();
#define STATE(offset) (*(Unk_State373Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State373Func data_ov129_0211b358;
extern "C" void func_ov127_020996ac(s32);

struct Unk_ov129_021008a8_View {
	u8 _0000[0x512c];
	s32 cells[4][104]; // 0x512c
};

extern "C" s32 func_ov129_021008dc(Unk_ov129_021008a8_View *self, s32 index)
{
	s32 count = 0;
	for (s32 i = 0; i < 104; i++) {
		if (self->cells[index][i] == 0) {
			break;
		}
		count++;
	}
	return count;
}

extern "C" void func_ov129_02100cc8(u8 *self)
{
	FIELD(s32, 0x5878) = 120;
	func_ov127_020996ac(23);
	STATE(0x5920) = data_ov129_0211b358;
}

extern "C" void func_ov129_021007d8(void *, s32 *array, s32 count)
{
	for (s32 i = 0; i < count; i++) {
		s32 a = ((Wifi::random() >> 16 & 0x7fff) * count) >> 15;
		s32 b = ((Wifi::random() >> 16 & 0x7fff) * count) >> 15;
		s32 temp = array[a];
		array[a] = array[b];
		array[b] = temp;
	}
}

struct Unk_ov129_02100838 {
	u8 _00[0x29];
	u8 type; // 0x29
};

extern "C" bool func_ov129_02100838(void *, const Unk_ov129_02100838 *a, const Unk_ov129_02100838 *b)
{
	if (a->type == 1) {
		return b->type == 2 || b->type == 13;
	}
	if (a->type == 13) {
		return b->type == 1 || b->type == 12;
	}
	return b->type == a->type - 1 || b->type == a->type + 1;
}

struct Unk_ov129_02101fe0_View {
	u8 _0000[0x512c];
	s32 cells[4][104]; // 0x512c
};

extern "C" s32 func_ov129_02101fe0(Unk_ov129_02101fe0_View *self, s32 index)
{
	s32 removed = self->cells[index][0];
	s32 i = 0;
	for (; i < 103; i++) {
		s32 next = i + 1;
		if (self->cells[index][next] != 0) {
			self->cells[index][i] = self->cells[index][next];
		} else {
			self->cells[index][i] = 0;
			break;
		}
	}
	return removed;
}

class Unk_State373;
typedef void (Unk_State373::*Unk_State373Func)();
#define STATE(offset) (*(Unk_State373Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov129_020c16fc(void *);
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov129_02102478(void *);

struct Unk_State373_View_5920 {
	u8 _0[0x5920];
	Unk_State373Func state; // 0x5920
};

extern "C" bool func_ov129_0210252c(u8 *self)
{
	func_ov129_020c16fc(self + 0x588c);
	func_ov127_0209eb84(self + 0x97c);
	Unk_State373_View_5920 *view = (Unk_State373_View_5920 *)self;
	if (view->state != NULL) {
		(((Unk_State373 *)self)->*view->state)();
	}
	func_ov129_02102478(self);
	return true;
}

struct Unk_ov129_02102e70 {
	u8 _00[0x4];
	Vec2_32 _04; // 0x04
	u8 _10[0x34];
	s32 _44; // 0x44
	u8 _48[0x38];
	Vec2_32 _80; // 0x80
};

struct Object373_View_57ac {
	u8 _0000[0x57ac];
	s32 matched[4][4]; // 0x57ac
};

extern Vec2_32 data_ov129_0211b370;
extern "C" void func_ov129_020c13b4(void *);
extern "C" void func_ov129_020c1400(void *);
extern "C" void func_ov127_0209dc5c(void *);
extern "C" void func_ov127_0209e8bc(void *);
extern "C" void func_ov129_02102050(Object373 *);
extern "C" void func_ov129_02102384(Object373 *);
extern "C" void func_ov129_021021d4(Object373 *);

extern "C" bool func_ov129_02100778(Object373_View_57ac *self, s32 index)
{
	if (func_ov129_021008dc((Unk_ov129_021008a8_View *)self, index) > 0) {
		return false;
	}
	for (s32 i = 0; i < 4; i++) {
		if (self->matched[index][i] != 0) {
			return false;
		}
	}
	return true;
}

extern "C" s32 func_ov129_021008a8(Object373_View_57ac *self, s32 index)
{
	s32 count = 0;
	for (s32 i = 0; i < 4; i++) {
		if (self->matched[index][i] != 0) {
			count++;
		}
	}
	return count;
}

extern "C" Vec2_32 func_ov129_02100a78(void *, s32 index)
{
	return Vec2_32((index * 48 + 56) << 12, 0x68000);
}

extern "C" void func_ov129_02100c34(Object373 *self)
{
	func_ov127_020996ac(0x18);
	for (s32 i = 0; i < 4; i++) {
		(&self->_5884)[i + 1] = 0;
	}
	self->_5920 = *(Object373::StateFunc *)&data_ov129_0211b370;
	func_ov129_020c13b4((u8 *)self + 0x588c);
}

extern "C" bool func_ov129_02102428(Object373 *self)
{
	func_ov127_0209dc5c(&self->_0c0);
	func_ov127_0209e8bc(&self->_97c);
	func_ov129_020c1400((u8 *)self + 0x588c);
	func_ov129_02102050(self);
	func_ov129_02102384(self);
	func_ov129_021021d4(self);
	return true;
}

extern "C" void func_ov129_02102a48(Unk_ov129_02102aa0 *self, const Vec2_32 *target, s32 frames)
{
	self->_0a0 = target->x;
	self->_0a4 = target->y;
	self->_08c = frames;
	s32 dy = (self->_0a4 - self->_088) / self->_08c;
	self->_094 = (self->_0a0 - self->_084) / self->_08c;
	self->_098 = dy;
}

extern "C" Vec2_32 func_ov129_02102e70(const Unk_ov129_02102e70 *self)
{
	if (self->_44 == data_020887f0) {
		return self->_04;
	}
	return self->_80;
}
