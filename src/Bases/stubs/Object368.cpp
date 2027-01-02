#include "Object368.hpp"

extern u8 data_ov129_02115410[];
extern u16 data_ov129_02115488[];
extern s32 data_ov129_02119554[];

extern Object368::StateTest1 data_ov129_02121d38[];
extern Object368::StateFunc1 data_ov129_02121d48[];
extern Object368::StateFunc data_ov129_02121d58[];

void Object368::func_ov129_020d4740()
{
}

void Object368::func_ov129_020d4d74()
{
	this->_664 = 1;
}

void Object368::func_ov129_020d4d80()
{
	this->_672 = 0;
	this->_673 = 1;
	this->_674 = 0;
	this->_675 = 1;
}

void Object368::func_ov129_020d4e10()
{
	this->func_ov129_020d4d9c();
	this->_664 = 0;
}

bool Object368::func_ov129_020d4e28(u32 arg0, u32 arg1)
{
	this->func_ov129_020d3328(arg0, arg1);
	this->func_ov129_020d498c();
	this->func_ov129_020d3430();
	this->func_ov129_020d3a40();
	return true;
}

void Object368::func_ov129_020d31d8()
{
	for (s32 i = 0; i < 4; i++) {
		u32 value = Wifi::random();
		this->_620[i]._00 = (((u32)((0x7fff & ((u32)value >> 16)) << 4) >> 15) + (((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 3) >> 15) << 3)) + 0x10;
		this->_620[i]._04 = 0;
		this->_620[i]._02 = 0;
		this->func_ov129_020d3060(i, 4);
	}
}

void Object368::func_ov129_020d3304(u32 arg0)
{
	if (this->_664 != 2) {
		this->_618[arg0]--;
	}
}

void Object368::func_ov129_020d33f0()
{
	for (s32 i = 0; i < 2; i++) {
		this->_618[i] = 5;
	}
}

void Object368::func_ov129_020d3410()
{
	for (s32 i = 0; i < 2; i++) {
		this->_618[i] = 0;
	}
}

void Object368::func_ov129_020d3518()
{
	for (s32 i = 0; i < 0x10; i++) {
		if (this->_518[i]._0c != 0) {
			this->_518[i]._00 = this->_0c0[i]._00;
			this->_518[i]._04 = this->_0c0[i]._04;
			this->_518[i]._08 = 0xc00 - ((this->_0c0[i]._08 >> 6) + (this->_0c0[i]._08 >> 7));
		}
	}
}

void Object368::func_ov129_020d3564(u32 arg0)
{
	this->_518[arg0]._0c = 1;
	this->_518[arg0]._0d = 1;
	this->_518[arg0]._08 = 0x800;
}

void Object368::func_ov129_020d3580()
{
	for (s32 i = 0; i < 0x10; i++) {
		this->_518[i]._0c = 0;
		this->_518[i]._0d = 0;
	}
}

void Object368::func_ov129_020d35a4(u32 arg0)
{
	if (this->_4c0[arg0]._2b != 0) {
		if (this->_4c0[arg0]._2b == 1) {
			this->_4c0[arg0]._20 += 0x100;
			if (this->_4c0[arg0]._20 >= 0x1800) {
				this->_4c0[arg0]._20 = 0x1800;
				this->_4c0[arg0]._2b++;
			}
		} else {
			this->_4c0[arg0]._20 -= 0x40;
			if (this->_4c0[arg0]._20 <= 0x1000) {
				this->_4c0[arg0]._20 = 0x1000;
				this->_4c0[arg0]._2b = 0;
			}
		}
	}
}

void Object368::func_ov129_020d3c58()
{
	for (s32 i = 0; i < 2; i++) {
		this->_4c0[i]._28 = 0;
		this->_4c0[i]._29 = 0;
		this->_4c0[i]._2a = 0;
		this->_4c0[i]._24 = 0;
	}
}

void Object368::func_ov129_020d3d7c()
{
	for (s32 i = 0; i < 8; i++) {
		this->_640[i] = -2;
	}
}

void Object368::func_ov129_020d46c8(u32 arg0)
{
	this->func_ov129_020d43e4(arg0);
	this->_0c0[arg0]._08 = 0;
	this->_0c0[arg0]._33 = 1;
	this->_0c0[arg0]._26 = 0;
}

void Object368::func_ov129_020d4900(u32 arg0)
{
	this->_0c0[arg0]._31 = 1;
	this->_0c0[arg0]._2d = 0;
	this->_0c0[arg0]._2f = 1;
}

void Object368::func_ov129_020d4c78()
{
	for (s32 i = 0; i < 0x10; i++) {
		this->_0c0[i]._30 = 0;
		this->_0c0[i]._31 = 0;
		this->_0c0[i]._36 = 0;
		this->_0c0[i]._37 = 0;
	}
}

void Object368::func_ov129_020d43b8(u32 arg0)
{
	this->_0c0[arg0]._10 = -(((this->_0c0[arg0]._10 * 0x3f) >> 6) <= 0x800 ? 0x800 : ((this->_0c0[arg0]._10 * 0x3f) >> 6));
}

void Object368::func_ov129_020d4744(u32 arg0)
{
	if (this->_0c0[arg0]._26 != 0) {
		this->_0c0[arg0]._26--;
		s32 value = (s16)this->_0c0[arg0]._26;
		if ((s16)this->_0c0[arg0]._26 < 0) {
			this->_0c0[arg0]._26 = 0;
			value = 0;
		}
	} else {
		this->_0c0[arg0]._2f = 3;
		this->_0c0[arg0]._2c = 3;
		this->_0c0[arg0]._2d = 0;
		this->_0c0[arg0]._24 = 0;
		this->_518[arg0]._0c = 0;
		this->_518[arg0]._0d = 0;
		this->_0c0[arg0]._3d = 0;
	}
}

void Object368::func_ov129_020d3b68()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->_4c0[i]._28 != 0) {
			if (this->_4c0[i]._24 != 0) {
				this->_4c0[i]._24--;
			}
			(this->*data_ov129_02121d48[this->_4c0[i]._2a])(i);
			this->func_ov129_020d35a4(i);
		}
	}
}

void Object368::func_ov129_020d46fc(u32 arg0)
{
	(this->*data_ov129_02121d38[this->_0c0[arg0]._33])(arg0);
}

bool Object368::func_ov129_020d4e54(u32, u32)
{
	(this->*data_ov129_02121d58[this->_664])();
	this->func_ov129_020d30f0();
	this->func_ov129_020d325c();
	return true;
}

void Object368::func_ov129_020d325c()
{
	if (this->_670 == 0) {
		Nitro_::func_02063af0((unsigned short*)data_ov129_02119554[data_ov129_02115410[this->_679]], 0xe0, 0x20);
		Nitro::func_02063a88(data_ov129_02119554[data_ov129_02115410[this->_679]], 0xe0, 0x20);
		this->_679++;
		if (this->_679 >= 6) {
			this->_679 = 0;
		}
		this->_670 = data_ov129_02115488[this->_679];
	} else {
		this->_670--;
	}
}

void *Object368::create()
{
	return new Object368();
}

// 0x02119598
ObjectProfile Object368_Profile = { Object368::create, 368, 368 };

extern "C" void func_ov129_020d4a68(void *);
extern "C" void func_ov129_020d3c88(void *);
extern "C" void func_ov129_020d49dc(void *);
extern "C" void func_ov129_020d491c(void *);
extern "C" void func_ov129_020d4064(void *);

extern "C" void func_ov129_020d4d34(u8 *self)
{
	func_ov129_020d4a68(self);
	func_ov129_020d3c88(self);
	func_ov129_020d49dc(self);
	((Object368 *)self)->func_ov129_020d3b68();
	((Object368 *)self)->func_ov129_020d3518();
	func_ov129_020d491c(self);
	func_ov129_020d3c88(self);
}

class Unk_State368;
typedef void (Unk_State368::*Unk_State368Func)();
#define STATE(offset) (*(Unk_State368Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

typedef void (Unk_State368::*Unk_State368IndexFunc)(s32);
extern Unk_State368IndexFunc data_ov129_02121d70[];
extern "C" void func_ov129_020d4204(void *, s32);

struct Unk_ov129_020d49dc_View {
	u8 _000[0xef];
	struct {
		u8 state;
		u8 _01[0x3f];
	} cards[8]; // 0x0ef
	u8 _2ef[0x640 - 0x2ef];
	s32 order[8]; // 0x640
	s32 count; // 0x660
};

extern "C" void func_ov129_020d49dc(void *ptr)
{
	u8 *self = (u8 *)ptr;
	Unk_ov129_020d49dc_View *view = (Unk_ov129_020d49dc_View *)self;
	s32 n = 0;
	do {
		for (s32 i = 0; i < 8; i++) {
			if (n == view->order[i]) {
				(((Unk_State368 *)self)->*data_ov129_02121d70[view->cards[i].state])(i);
				func_ov129_020d4204(self, i);
				n++;
				break;
			}
		}
	} while (n < view->count);
}

extern u16 data_ov129_02115420[];
extern u16 *data_ov129_02119564[];
extern "C" void func_ov129_020b91cc(s32);
extern "C" void func_ov130_02122d50();

void Object368::func_ov129_020d3060(u32 index, u32 frame)
{
	u32 offset = data_ov129_02115420[index] & ~1;
	u8 *dest = (u8 *)Nitro::func_02061f2c() + offset;
	Nitro::func_02066e7c((u8 *)Nitro::func_02061f2c() + (data_ov129_02119564[index][frame] & ~1), dest, 32);
	u8 *dest2 = (u8 *)Nitro::func_02061ee4() + offset;
	Nitro::func_02066e7c((u8 *)Nitro::func_02061ee4() + (data_ov129_02119564[index][frame] & ~1), dest2, 32);
}

extern "C" void func_ov129_020d491c(void *object)
{
	u8 *self = (u8 *)object;
	s32 count = 0;
	s32 index = 0;
	for (s32 i = 0; i < 2; i++) {
		if (((s32 *)(self + 0x618))[i] == 0) {
			index = i;
			count++;
		}
	}
	if (count == 0) {
		return;
	}
	if (count == 2) {
		self[0x678] = 1;
	} else {
		self[0x677] = index;
	}
	*(s32 *)(self + 0x664) = 2;
	*(u16 *)(self + 0x66e) = 128;
	func_ov130_02122d50();
}

void Object368::func_ov129_020d498c()
{
	s32 count = 0;
	do {
		for (s32 i = 0; i < 8; i++) {
			if (count == ((s32 *)((u8 *)this + 0x640))[i]) {
				func_ov129_020d4064(this);
				count++;
				break;
			}
		}
	} while (count < *(s32 *)((u8 *)this + 0x660));
}

struct Object368_View_66e {
	u8 _000[0x66e];
	u16 timer; // 0x66e
};

extern "C" void func_ov129_020d4ca4(Object368 *self)
{
	func_ov129_020d3c88(self);
	func_ov129_020d49dc(self);
	func_ov129_020d3c88(self);
	self->func_ov129_020d3518();
	Object368_View_66e *view = (Object368_View_66e *)self;
	if (view->timer == 0) {
		return;
	}
	view->timer--;
	if (view->timer != 0) {
		return;
	}
	if (*((u8 *)self + 0x678) != 0) {
		func_ov129_020b91cc(12);
	} else if (*((u8 *)self + 0x677) == data_020887f0) {
		func_ov129_020b91cc(11);
	} else {
		func_ov129_020b91cc(9);
	}
}

void Object368::func_ov129_020d4d9c()
{
	u8 *self = (u8 *)this;
	for (s32 i = 0; i < 4; i++) {
		(self + i)[0x672] = 0;
	}
	self[0x676] = 0;
	self[0x677] = 0;
	*(u16 *)(self + 0x66e) = 0;
	self[0x678] = 0;
	*(u16 *)(self + 0x670) = 0;
	self[0x679] = 0;
	this->func_ov129_020d4c78();
	this->func_ov129_020d3d7c();
	this->func_ov129_020d3c58();
	this->func_ov129_020d3580();
	this->func_ov129_020d3410();
	this->func_ov129_020d31d8();
}

struct Object368_Item {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _pad_08[0x18];
	s32 scale; // 0x20
	u16 _24;   // 0x24
	u8 _pad_26[0x2];
	u8 _28; // 0x28
	u8 _29; // 0x29
	u8 _2a; // 0x2a
	u8 _pad_2b[0x1];
};

struct Object368_Items {
	u8 _pad_000[0x4c0];
	Object368_Item items[2]; // 0x4c0
};

extern "C" void func_ov129_020d3bf4(Object368_Items *self)
{
	for (s32 i = 0; i < 2; i++) {
		self->items[i]._28 = 1;
		self->items[i]._29 = 1;
		self->items[i]._2a = 0;
		self->items[i].x = 0x80000;
		self->items[i].scale = 0x1000;
		self->items[i]._24 = 0;
	}
	self->items[0].y = 0x80000;
	self->items[1].y = -0xa0000;
}
