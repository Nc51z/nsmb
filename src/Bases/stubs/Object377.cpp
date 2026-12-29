#include "Object377.hpp"

extern s32 data_ov129_021220f8;
extern "C" void func_ov130_02123270(s32, s32);

void Unk_ov129_020ed778::func_ov129_020ed778()
{
	if (this->_01c == 1) {
		this->_01c = 3;
		func_ov130_02123270(0xcd, this->_004);
		this->_084 = 0x14;
	} else if (this->_01c == 4) {
		this->_01c = 6;
		data_ov129_021220f8++;
		if (data_ov129_021220f8 < 0xa) {
			func_ov130_02123270(0xce, this->_004);
		} else if (data_ov129_021220f8 < 0x14) {
			func_ov130_02123270(0xcf, this->_004);
		} else if (data_ov129_021220f8 < 0x1e) {
			func_ov130_02123270(0xd0, this->_004);
		} else {
			func_ov130_02123270(0xd1, this->_004);
			data_ov129_021220f8 = 0;
		}
		this->_084 = 0x14;
	}
}

void *Object377::create()
{
	return new Object377();
}

// 0x0211a6a0
ObjectProfile Object377_Profile = { Object377::create, 377, 377 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211a64c;
extern Unk_Leaf::Func data_ov129_0211a67c;

extern "C" void func_ov129_020ec8b8(u8 *self)
{
	*(s32 *)(self + 0x3d90) = 0x708;
	*(Unk_Leaf::Func *)(self + 0x3d9c) = data_ov129_0211a64c;
}

extern "C" void func_ov129_020ec9a0(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x3d9c) = data_ov129_0211a67c;
	*(s32 *)(self + 0x3d8c) = 0xf1;
}

extern "C" void func_ov129_020ed408(u8 *self, s32 a1)
{
	*(s32 *)(self + 0x6b8) = a1;
}

Unk_ov129_020ee778::~Unk_ov129_020ee778()
{
}

Unk_ov129_020ee6cc::~Unk_ov129_020ee6cc()
{
}

typedef void (Object377::*Unk_ov129_020ec3e4_State)();

struct Unk_ov129_020ec3e4_View {
	u8 _0000[0xc0];
	Unk_ov129_020c0bdc _0c0; // 0x00c0
	Unk_ov129_020ee778 _1bc[20]; // 0x01bc
	Unk_ov129_020ee6cc _cac[4]; // 0x0cac
	s32 _3d8c; // 0x3d8c
	s32 _3d90; // 0x3d90
	s32 _3d94; // 0x3d94
	s32 _3d98; // 0x3d98
	Unk_ov129_020ec3e4_State state; // 0x3d9c
};

extern Unk_ov129_020ec3e4_State data_ov129_0211a644;
extern Unk_ov129_020ec3e4_State data_ov129_0211a654;
extern Unk_ov129_020ec3e4_State data_ov129_0211a65c;
extern Unk_ov129_020ec3e4_State data_ov129_0211a66c;
extern Unk_ov129_020ec3e4_State data_ov129_0211a68c;
extern u8 *data_02088854;

extern "C" void func_ov129_020ee0fc(void *);
extern "C" s32 func_ov129_020bfab8(void *);
extern "C" void func_ov129_020b91cc(s32);
extern "C" s32 func_02046c28();
extern "C" s32 func_ov129_020c033c(s32);
extern "C" void func_ov129_020c0160(void *, s32);
extern "C" void func_ov130_02122d50();
extern "C" void func_ov129_020c06dc(void *);
extern "C" void func_ov129_020ecc08(void *);
extern "C" void func_ov129_020ecb38(void *);
extern "C" void func_ov129_020ed918(void *);
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020ed318(void *);
extern "C" void func_ov129_020ed368(void *);
extern "C" void func_ov129_020ed594(void *);
extern "C" void func_ov129_020ed644(void *);
extern "C" void func_ov129_020ed714(void *);
extern "C" void func_ov129_020ed410(void *);
extern "C" s32 func_ov129_020ed88c(void *, s32);

extern "C" void func_ov129_020ec3e4(Unk_ov129_020ec3e4_View *self)
{
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ee0fc(&self->_1bc[i]);
	}
}

extern "C" void func_ov129_020ec414(Unk_ov129_020ec3e4_View *self)
{
	self->state = data_ov129_0211a68c;
	if (func_ov129_020bfab8(&self->_0c0) == 1) {
		func_ov129_020b91cc(12);
	} else {
		func_ov129_020b91cc(func_ov129_020c033c(func_02046c28()) + 13);
	}
}

extern "C" void func_ov129_020ec470(Unk_ov129_020ec3e4_View *self)
{
	if (self->_3d98 > 0) {
		self->_3d98--;
	} else {
		self->state = data_ov129_0211a65c;
	}
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ee0fc(&self->_1bc[i]);
	}
}

extern "C" void func_ov129_020ec4cc(Unk_ov129_020ec3e4_View *self)
{
	func_ov129_020c0160(&self->_0c0, 0x28000);
	self->_3d98 = 44;
	self->state = data_ov129_0211a66c;
}

extern "C" void func_ov129_020ec508(Unk_ov129_020ec3e4_View *self)
{
	self->_3d94--;
	if (self->_3d94 <= 0) {
		self->state = data_ov129_0211a654;
		self->_3d90 = -1;
	}
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ee0fc(&self->_1bc[i]);
	}
}

extern "C" void func_ov129_020ec574(Unk_ov129_020ec3e4_View *self)
{
	func_ov130_02122d50();
	self->state = data_ov129_0211a644;
	self->_3d94 = 60;
}

extern "C" bool func_ov129_020ecc84(Unk_ov129_020ec3e4_View *self)
{
	func_ov129_020c06dc(&self->_0c0);
	func_ov129_020ecc08(self);
	func_ov129_020ecb38(self);
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ed918(&self->_1bc[i]);
	}
	func_ov129_020ed318(self->_cac);
	return true;
}

extern "C" bool func_ov129_020eccdc(Unk_ov129_020ec3e4_View *self)
{
	if (self->state != NULL) {
		(((Object377 *)self)->*self->state)();
	}
	func_ov129_020c0afc(&self->_0c0);
	func_ov129_020ed368(self->_cac);
	return true;
}

struct Unk_ov129_020ed2bc {
	u8 _000[0x3c0];
	s32 _3c0[40]; // 0x3c0
	u8 _460[0xa0];
	u8 _500[40]; // 0x500
};

extern "C" void func_ov129_020ed2bc(Unk_ov129_020ed2bc *self)
{
	for (s32 i = 0; i < 40; i++) {
		self->_500[i] = 0;
		self->_3c0[i] = 0;
	}
}

extern "C" void func_ov129_020ed2e4(Unk_ov129_020ee6cc *self, s32 index, s32 arg2)
{
	func_ov129_020ed408((u8 *)&self[index], arg2);
}

extern "C" void func_ov129_020ed300(Unk_ov129_020ee6cc *self, s32 index)
{
	func_ov129_020ed410(&self[index]);
}

extern "C" void func_ov129_020ed318(void *ptr)
{
	Unk_ov129_020ee6cc *self = (Unk_ov129_020ee6cc *)ptr;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_ov129_020ed594(self);
		}
		self++;
	}
}

extern "C" void func_ov129_020ed368(void *ptr)
{
	Unk_ov129_020ee6cc *self = (Unk_ov129_020ee6cc *)ptr;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_ov129_020ed644(self);
		}
		self++;
	}
}

extern "C" void func_ov129_020ed3b8(Unk_ov129_020ee6cc *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_ov129_020ed714(self);
		}
		self++;
	}
}

struct Unk_ov129_020ed83c {
	u8 _00[0x14];
	s32 _14; // 0x14
	s32 _18; // 0x18
	s32 state; // 0x1c
	u8 _20[0x68];
	u8 _88; // 0x88
};

extern "C" s32 func_ov129_020ed83c(Unk_ov129_020ed83c *self, s32 arg1)
{
	if (self->state != 4) {
		return 0;
	}
	return func_ov129_020ed88c(self, arg1);
}

extern "C" s32 func_ov129_020ed864(Unk_ov129_020ed83c *self, s32 arg1)
{
	if (self->state != 1) {
		return 0;
	}
	return func_ov129_020ed88c(self, arg1);
}

extern "C" void func_ov129_020ee398(Unk_ov129_020ed83c *self, s32 state)
{
	if (state != 0) {
		if (self->state != 0) {
			return;
		}
	}
	self->_88 = 0;
	if (state == 2) {
		self->state = 1;
		self->_88 = 1;
	} else if (state == 5) {
		self->state = 4;
		self->_88 = 1;
	} else {
		self->state = state;
	}
	if (self->state == 1 || self->state == 4) {
		self->_14 = 0x20000;
		self->_18 = 0;
	}
}
