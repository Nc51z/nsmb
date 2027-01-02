#include "Object366.hpp"

extern "C" s32 func_ov127_0209e6a8(u8 *, s32, s32, s32);

extern Object366::StateTest data_ov129_02121ffc[];

extern "C" bool func_ov127_0209de3c(void *);
extern "C" bool func_ov127_0209df2c(void *);
extern "C" bool func_ov129_020b91cc(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" bool func_ov129_020c033c(s32);

extern "C" void func_ov129_020c0b14(void *);

extern "C" void func_ov129_020c0160(void *, s32);
extern "C" void func_ov129_020c02d4(void *, s32);
extern "C" bool func_ov130_02122d50();

extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov127_0209e81c(void *);
extern "C" bool func_ov129_020bcaf0(void *, s32);

void Object366::func_ov129_020eb320()
{
}

void Object366::func_ov129_020eb558()
{
}

void Object366::func_ov129_020eb6e4()
{
}

void Object366::func_ov129_020ebecc(u32 arg0, u32 arg1)
{
	this->func_ov129_020eb0f4();
	this->func_ov129_020eaeb0();
	this->func_ov129_020eae48();
}

void Object366::func_ov129_020ebf34()
{
	this->func_ov129_020ebf84();
	this->func_ov129_020ebac4();
	func_ov127_020996ac(0x2f);
	func_ov127_0209e81c(&this->_97c);
	this->_1068 = 1;
	func_ov129_020bcaf0(&this->_e28, this->_0bc);
}

void Object366::func_ov129_020eae48()
{
	if (this->_109d >= this->_107e) {
		this->_1078 = 0x40;
		this->_1068 = 3;
		this->_106c = 0;
		func_ov127_020996ac(0x2f);
		func_ov129_020c02d4(&this->_cec, -1);
		func_ov129_020c0160(&this->_cec, 0xc0000);
		func_ov130_02122d50();
	}
}

void Object366::func_ov129_020ebe64(u32 arg0, u32 arg1)
{
	this->func_ov129_020eb0f4();
	if (this->_1076 != 0) {
		this->_1076--;
	}
}

void Object366::func_ov129_020ebf84()
{
	this->_10a0 = 2;
	this->_107e = 0xa;
}

void Object366::func_ov129_020ebf9c()
{
	this->func_ov129_020ebd5c();
	func_ov129_020c0b14(&this->_cec);
	this->_1068 = 0;
}

void Object366::func_ov129_020eb6e8()
{
	if (this->_1078 != 0) {
		this->_1078--;
		if ((s16)this->_1078 <= 0) {
			this->_1078 = 0;
			u8 value = data_020887f0;
			if (func_ov129_020bfab8(&this->_cec)) {
				func_ov129_020b91cc(0xc);
				func_ov127_0209de3c(&this->_97c);
			} else {
				func_ov129_020b91cc(func_ov129_020c033c(value) + 0xd);
				if (func_ov129_020c033c(value)) {
					func_ov127_0209df2c(&this->_97c);
				} else {
					func_ov127_0209de3c(&this->_97c);
				}
			}
		}
	} else {
		this->_106c++;
	}
}

void Object366::func_ov129_020ebe88()
{
	(this->*data_ov129_02121ffc[this->_106c])();
}

void *Object366::create()
{
	return new Object366();
}

// 0x0211a460
ObjectProfile Object366_Profile = { Object366::create, 366, 366 };

Unk_ov129_020ead20::Unk_ov129_020ead20()
{
}

Unk_ov129_020ead58::Unk_ov129_020ead58()
{
}

extern s32 data_ov129_02115864[];
extern s32 data_ov129_02115870[];
extern s32 data_ov129_02115888[];
extern s32 data_ov129_02115894[];

struct Unk_ov129_020eb88c_View {
	u8 _000[0xe40];
	struct {
		u8 _00[0xf];
		u8 active; // 0x0f
		u8 _10[0x8];
	} cards[1]; // 0x0e40
	u8 _e58[0x106c - 0xe58];
	s32 state; // 0x106c
	u8 _1070[0xa];
	s16 count; // 0x107a
	s16 next; // 0x107c
	u16 pairs; // 0x107e
	u8 _1080[0x20];
	u8 level; // 0x10a0
};

#define DEAL_CARD(self)                                                                 \
	self->cards[(self->pairs * 2 - 1) - self->next].active = 1; \
	self->next++;

extern "C" void func_ov129_020eb88c(Unk_ov129_020eb88c_View *self)
{
	if (self->count < 4) {
		return;
	}
	DEAL_CARD(self)
	if (self->next >= data_ov129_02115870[self->level]) {
		self->state = 5;
	}
}

extern "C" void func_ov129_020eb8f0(Unk_ov129_020eb88c_View *self)
{
	if (self->count < 3) {
		return;
	}
	DEAL_CARD(self)
	if (self->next >= data_ov129_02115864[self->level]) {
		if (self->level == 1) {
			self->state = 5;
		} else {
			self->state = 4;
		}
	}
}

extern "C" void func_ov129_020eb964(Unk_ov129_020eb88c_View *self)
{
	if (self->count < 2) {
		return;
	}
	DEAL_CARD(self)
	if (self->next >= data_ov129_02115894[self->level]) {
		self->state = 3;
	}
}

extern "C" void func_ov129_020eb9c8(Unk_ov129_020eb88c_View *self)
{
	if (self->count < 1) {
		return;
	}
	DEAL_CARD(self)
	if (self->next >= data_ov129_02115888[self->level]) {
		self->state = 2;
	}
}

class Unk_State366;
typedef void (Unk_State366::*Unk_State366Func)();
#define STATE(offset) (*(Unk_State366Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State366Func data_ov129_02122034[];
extern "C" void func_ov129_020bc9f4(void *);
extern Unk_State366Func data_ov129_0212200c[];
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020bd48c(void *);
extern "C" void func_ov127_0209eb84(void *);

extern "C" void func_ov129_020ebeec(u8 *self)
{
	(((Unk_State366 *)self)->*data_ov129_02122034[FIELD(s32, 0x106c)])();
	((Object366 *)self)->func_ov129_020eb0f4();
}

extern "C" bool func_ov129_020ec028(u8 *self)
{
	func_ov129_020bc9f4(self + 0xe28);
	(((Unk_State366 *)self)->*data_ov129_0212200c[FIELD(s32, 0x1068)])();
	func_ov129_020c0afc(self + 0xcec);
	func_ov129_020bd48c(self + 0xde8);
	func_ov127_0209eb84(self + 0x97c);
	return true;
}

class Unk_State366;
typedef void (Unk_State366::*Unk_State366Func)();
#define STATE(offset) (*(Unk_State366Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State366::*Unk_State366IndexFunc)(s32);
extern Unk_State366IndexFunc data_ov129_02122064[];

struct Unk_ov129_020eb0f4_View {
	u8 _000[0xe4f];
	struct {
		u8 active; // 0x00
		u8 state; // 0x01
		u8 _2[0x16];
	} cards[20]; // 0x0e4f
};

void Object366::func_ov129_020eb0f4()
{
	u8 *self = (u8 *)this;
	self[0x109c] = 0;
	self[0x109b] = self[0x109c];
	self[0x109a] = self[0x109b];
	self[0x1099] = self[0x109a];
	Unk_ov129_020eb0f4_View *view = (Unk_ov129_020eb0f4_View *)self;
	for (s32 i = 0; i < 20; i++) {
		if (view->cards[i].active != 0) {
			(((Unk_State366 *)self)->*data_ov129_02122064[view->cards[i].state])(i);
		}
	}
}

extern "C" void func_ov129_020bc9b0(void *);
extern "C" void func_ov127_0209dc5c(void *);
extern "C" void func_ov129_020c06dc(void *);
extern "C" void func_ov129_020bd2a8(void *);
extern "C" void func_ov129_020eb058(void *);
extern "C" void func_ov127_0209e8bc(void *);

extern "C" bool func_ov129_020ebfc8(u8 *self)
{
	func_ov129_020bc9b0(self + 0xe28);
	func_ov127_0209dc5c(self + 0xc0);
	func_ov129_020c06dc(self + 0xcec);
	func_ov129_020bd2a8(self + 0xde8);
	func_ov129_020eb058(self);
	func_ov127_0209e8bc(self + 0x97c);
	return true;
}

extern "C" void func_ov129_020eba2c(Object366 *self)
{
	s32 value;
	if (self->_e28._00 < 0) {
		value = 1;
	} else {
		value = 0;
	}
	if (value != 0) {
		self->_107a = 0;
		self->_107c = 0;
		if (self->_10a0 == 1) {
			func_ov127_0209e6a8((u8 *)(&self->_97c), 4, 3, (s32)((u8 *)self + 0x107a));
		} else {
			func_ov127_0209e6a8((u8 *)(&self->_97c), 4, 4, (s32)((u8 *)self + 0x107a));
		}
		self->_97c._2ea = 1;
		self->_106c = 1;
		return;
	}
}
