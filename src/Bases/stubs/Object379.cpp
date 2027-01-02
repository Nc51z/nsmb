#include "Object379.hpp"

extern "C" bool func_02043464(s32 *, s32, s32);

extern "C" void func_ov129_020bc97c(void *, s32, s32);

extern "C" bool func_02045ff4(void *, s32, s32);
extern "C" bool func_ov129_020bc040(void *, s32);

void Object379::func_ov129_020d964c(u32 arg0)
{
	func_ov129_020bc040(this, arg0);
}

void Object379::func_ov129_020d9658(u32 arg0)
{
	func_02045ff4(this, arg0 + 0x28, arg0 + 0x78);
}

void Object379::func_ov129_020d9670(u32 arg0)
{
	func_02045ff4(this, arg0 + 0x10, arg0 + 0x78);
}

void Object379::func_ov129_020d96b8(u32 arg0)
{
	func_02045ff4(this, arg0 + 0x1c, arg0 + 0x78);
}

extern "C" s32 func_ov129_020d98f0()
{
	return -0x60000;
}

extern "C" bool func_ov129_020d9ff4()
{
	return true;
}

void Object379::func_ov129_020da80c()
{
}

void Object379::func_ov129_020dac40()
{
	this->func_ov129_020daba8();
}

void Object379::func_ov129_020db444()
{
}

void Unk_ov129_020d96d0::func_ov129_020d96d0(u32 arg0, u32 arg1)
{
	func_ov129_020bc97c(this, arg0, arg1);
	this->_020 = 0x8000;
	this->_024 = 0xa0000;
	this->_008 = 0x80000;
	this->_00c = 0x12000;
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
	this->_00c = 0x12000;
}

void Object379::func_ov129_020dac78()
{
	if (func_02043464(&this->_1a08.y, -0x70000, 0x6000)) {
		this->func_ov129_020dac4c();
	}
}

void *Object379::create()
{
	return new Object379();
}

// 0x021199f8
ObjectProfile Object379_Profile = { Object379::create, 379, 379 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_02119984;
extern Unk_Leaf::Func data_ov129_021199cc;
extern Unk_Leaf::Func data_ov129_02119994;
extern Unk_Leaf::Func data_ov129_021199b4;

extern "C" void func_ov129_020da810(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_02119984;
}

extern "C" void func_ov129_020da890(u8 *self)
{
	*(u16 *)(self + 0x1a1a) = 0x78;
	*(u16 *)(self + 0x1a1c) = 0x3c;
	*(u16 *)(self + 0x1a1e) = 0;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_021199cc;
}

extern "C" void func_ov129_020dab4c(u8 *self)
{
	*(u16 *)(self + 0x1a1a) = 0x78;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_02119994;
}

extern "C" void func_ov129_020dacb0(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_021199b4;
}

Unk_ov129_020d9124::Unk_ov129_020d9124()
{
}

Unk_ov129_020dbc48::~Unk_ov129_020dbc48()
{
}

Unk_ov129_020d914c::Unk_ov129_020d914c()
{
}

Unk_ov129_020d977c::~Unk_ov129_020d977c()
{
}

Unk_ov129_020d977c::Unk_ov129_020d977c()
{
}

class Unk_State379;
typedef void (Unk_State379::*Unk_State379Func)();
#define STATE(offset) (*(Unk_State379Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State379Func data_ov129_021199a4;
bool func_0204354c(s16 *, s16, s16);
extern "C" bool func_ov129_020d937c(void *);
extern "C" s32 func_02043d5c(void *, void *, s32);
extern u8 *data_02088854;
extern "C" void func_ov129_020da54c(void *);

extern "C" bool func_ov129_020d937c(void *a0)
{
	u8 *self = (u8 *)a0;
	bool result = true;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (func_02043d5c(self + i * 0x90 + 0x74, self + i * 0x90 + 0x80, *(s32 *)(self + i * 0x90 + 0x8c)) == 0) {
				result = false;
			}
		}
	}
	return result;
}

extern "C" Vec2_32 func_ov129_020d9688(u8 *self)
{
	Vec2_32 result;
	result.x = FIELD(s32, 0x8);
	result.y = FIELD(s32, 0xc);
	result.y += FIELD(s32, 0x34);
	return result;
}

extern "C" void func_ov129_020d97b8(u8 *self)
{
	FIELD(s32, 0x2c) = -0x28000;
	FIELD(s32, 0x30) = FIELD(s32, 0xc);
	FIELD(s16, 0x48) = (0x80000 - FIELD(s32, 0x8)) / 0x10000;
	FIELD(s32, 0x20) = 0x10000;
	FIELD(s32, 0x24) = 0;
	FIELD(u8, 0x4e) = 7;
}

extern "C" void func_ov129_020da6fc(u8 *self)
{
	if (func_ov129_020d937c(self + 0x17c4)) {
		func_ov129_020da54c(self);
	}
}

extern "C" bool func_ov129_020d947c(void *, void *, void *);

extern "C" void func_ov129_020da82c(u8 *self)
{
	if (func_0204354c((s16 *)(self + 0x1a1a), 0, 1)) {
		if (func_ov129_020d947c(self + 0x17c4, self + 0x1a1c, self + 0x1a1e)) {
			func_ov129_020da810(self);
		}
	}
}

extern "C" void func_ov129_020dab74(u8 *self)
{
	if (func_0204354c(&FIELD(s16, 0x1a1a), 0, 1)) {
		func_ov129_020dab4c(self);
	}
}

class Unk_State379;
typedef void (Unk_State379::*Unk_State379Func)();
#define STATE(offset) (*(Unk_State379Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov129_020bc9f4(void *);
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov129_020bba38(void *);
extern "C" void func_ov129_020bc63c(void *);

struct Unk_ov129_020db350_Player {
	virtual void v0();
	virtual void v1();
	u8 _4[0x50];
};

struct Unk_ov129_020db350_View {
	u8 _0000[0x97c];
	Unk_State379Func state; // 0x097c
	u8 _0984[0x1620 - 0x984];
	Unk_ov129_020db350_Player players[4]; // 0x1620
	u8 _1770[0x17c4 - 0x1770];
	struct {
		u8 _0[0x90];
	} pieces[4]; // 0x17c4
};

extern u8 *data_02088854;

extern "C" bool func_ov129_020db350(u8 *self)
{
	func_ov129_020bc9f4(self + 0x129c);
	FIELD(s16, 0x1a2c)++;
	func_ov127_0209eb84(self + 0x12b0);
	func_ov129_020bba38(self + 0x118c);
	Unk_ov129_020db350_View *view = (Unk_ov129_020db350_View *)self;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			view->players[i].v1();
		}
	}
	(((Unk_State379 *)self)->*view->state)();
	for (s32 i = 0; i < 4; i++) {
		func_ov129_020bc63c(&view->pieces[i]);
	}
	return true;
}

#include "../../Minigame/ov129_020b8920.hpp"

struct Object379_View {
	u8 _0000[0x1a14];
	s16 count; // 0x1a14
	u8 _1a16[0x4];
	s16 state; // 0x1a1a
};

extern Unk_State379Func data_ov129_0211998c;
extern u8 data_0208b594;
extern "C" void func_ov129_020bcaf0(void *, s32);
extern "C" void func_ov129_020db1f8(u8 *);

void Object379::func_ov129_020dac4c()
{
	((Object379_View *)this)->count++;
	*(Unk_State379Func *)((u8 *)this + 0x97c) = data_ov129_021199a4;
}

extern "C" void func_ov129_020db294(u8 *self)
{
	if (((Object379_View *)self)->state == 1) {
		func_ov129_020bcaf0(self + 0x129c, self[0xbc]);
		*(u16 *)(self + 0x1a1a) = 0;
		return;
	}
	bool negative = *(s32 *)(self + 0x129c) < 0;
	if (negative) {
		func_ov129_020db1f8(self);
	}
}

extern "C" void func_ov129_020db2f8(u8 *self)
{
	data_0208b594 &= ~4;
	if (data_0208b594 & 8) {
		data_0208b594 &= ~8;
		data_0208b594 |= 1;
	}
	((Object379_View *)self)->state = 1;
	*(Unk_State379Func *)(self + 0x97c) = data_ov129_0211998c;
}

extern "C" bool func_ov129_020db4ec(u8 *self)
{
	Unk_ov129_020ba4b8 *players = (Unk_ov129_020ba4b8 *)(self + 0x17c4);
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (!((Unk_ov129_020ba4b8 *)((u8 *)players + i * 144))->func_ov129_020bc25c()) {
				return false;
			}
		}
	}
	return ((Object379_View *)self)->count < *(s32 *)(self + 0x1a04);
}
