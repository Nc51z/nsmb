#include "Object372.hpp"
#include "../../Minigame/ov129_020b8920.hpp"

class Unk_ov129_PieceList;
extern "C" s32 func_ov129_020d5544(void *, void *, void *);

extern u8 data_0208b594;
namespace Nitro {
	void func_02067258(const void *, void *);
}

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
extern "C" Vec2_32 func_02045ff4(const void *, const void *);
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

extern "C" Vec2_32 func_ov129_020d5850(u8 *self)
{
	return func_02045ff4(self + 0x10, *(u8 **)(self + 0x74) + 4);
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


extern "C" void func_ov129_020d5de0(Unk_ov129_PieceList *self)
{
	for (s32 i = 0; i < 5; i++) {
		((Unk_ov129_Piece *)(self->pieces + i * 0x48))->v1();
	}
	func_02043d5c((u8 *)self + 0x4, (u8 *)self + 0x10, 0x8000);
}

extern "C" Vec2_32 func_ov129_020d5808(u8 *self)
{
	Vec2_32 position = func_02045ff4(self + 0x28, *(u8 **)(self + 0x74) + 4);
	return func_02045ff4(&position, self + 0x7c);
}

extern "C" Vec2_32 func_ov129_020d5874(u8 *self)
{
	Vec2_32 position = func_02045ff4(self + 0x1c, *(u8 **)(self + 0x74) + 4);
	return func_02045ff4(&position, self + 0x7c);
}

struct Unk_ov129_020d5434_Item {
	u8 _00[0x78];
	Vec2_32 position; // 0x78
	Vec2_32 size; // 0x84
	s32 _90; // 0x90
};

extern "C" bool func_ov129_020d5434(void *self)
{
	bool result = true;
	Unk_ov129_020d5434_Item *item = (Unk_ov129_020d5434_Item *)self;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (!func_02043d5c(&item->position, &item->size, item->_90)) {
				result = false;
			}
		}
		item++;
	}
	return result;
}

// One of the five cards of a team
struct Unk_ov129_020d59b0_Card {
	u8 _00[0x34];
	s32 _34; // 0x34
	u8 _38[0x4];
	s32 _3c; // 0x3c
	u8 _40[0x2];
	u8 _42; // 0x42
	u8 _43[0x2];
	u8 _45; // 0x45
	u8 _46; // 0x46
	u8 _47;
};

struct Unk_ov129_020d59b0_Team {
	Unk_ov129_020d59b0_Card *cards; // 0x00
	u8 _04[0x18];
	s32 _1c; // 0x1c
	s32 _20; // 0x20
	s32 _24; // 0x24
	s32 _28; // 0x28
	s32 _2c; // 0x2c
	s32 _30; // 0x30
	s32 _34; // 0x34
};

extern "C" s32 func_ov129_020d59b0(Unk_ov129_020d59b0_Team *self)
{
	s32 mask = 0;
	for (s32 i = 0; i < 5; i++) {
		if (self->cards[i]._3c != 0) {
			mask |= 1 << self->cards[i]._42;
		}
	}
	return mask;
}

extern "C" void func_ov129_020d5a2c(Unk_ov129_020d59b0_Team *self)
{
	if (self->_2c == 0) {
		self->_2c = 1;
	}
	for (s32 i = 0; i < 5; i++) {
		self->cards[i]._46 = 1;
		self->cards[i]._34 = 0;
	}
	func_ov129_020d6814((u8 *)self->cards);
}

extern "C" void func_ov129_020d5e24(Unk_ov129_020d59b0_Team *self)
{
	self->_1c = 0;
	self->_20 = 0;
	self->_28 = 0;
	self->_2c = 0;
	self->_34 = 0;
	self->_24 = 0;
	for (s32 i = 0; i < 5; i++) {
		func_ov129_020d66a8(self->cards + i);
	}
}

extern "C" void func_ov129_020d5f28(void *ptr)
{
	Unk_ov129_020d58bc *self = (Unk_ov129_020d58bc *)ptr;
	self->_02c = -0x50000;
	self->_030 = self->_00c;
	*(s16 *)((u8 *)self + 0x40) = (0x80000 - self->_008) / 0x10000;
	self->_020 = 0x10000;
	self->_024 = 0;
	self->_045 = 10;
}

struct Unk_ov129_020d5efc_Slot {
	u8 _00[0x4];
	Vec2_32 position; // 0x04
	u8 _10[0x4];
	Vec2_32 size; // 0x14
	u8 _20[0x20];
};

extern "C" void func_ov129_020d861c(void *);
extern "C" void func_ov129_020bcaf0(void *, u8);

extern "C" void func_ov129_020d7fe4(u8 *self)
{
	s32 i;
	Unk_ov129_020d5efc_Slot *slot = (Unk_ov129_020d5efc_Slot *)(self + 0x1bc0);
	for (i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (!func_ov129_020d5d44((void **)slot, 8)) {
				return;
			}
		}
		slot++;
	}
	func_ov129_020d7f5c(self);
}

extern "C" void func_ov129_020d86d4(u8 *self)
{
	if (*(s16 *)(self + 0x1f26) == 1) {
		func_ov129_020bcaf0(self + 0x160c, self[0xbc]);
		*(s16 *)(self + 0x1f26) = 0;
		return;
	}
	bool negative = *(s32 *)(self + 0x160c) < 0;
	if (negative) {
		func_ov129_020d861c(self);
	}
}

struct Unk_ov129_021197b8_Pair {
	s32 a, b;

	inline void operator=(const Unk_ov129_021197b8_Pair &other)
	{
		a = other.a;
		b = other.b;
	}
};
extern Unk_ov129_021197b8_Pair data_ov129_021197b8;

extern "C" void func_ov129_020d8738(u8 *self)
{
	data_0208b594 &= ~4;
	if (data_0208b594 & 8) {
		data_0208b594 &= ~8;
		data_0208b594 |= 1;
	}
	*(s32 *)(self + 0x1f10) = 0;
	*(s32 *)(self + 0x1f14) = 0;
	*(s16 *)(self + 0x1f26) = 1;
	typedef void (Object372::*Func)();
	*(Func *)(self + 0x97c) = *(Func *)&data_ov129_021197b8;
}

static inline u32 getSubObjChar372() { return 0x6600000; }
extern "C" void func_ov129_020d87a0()
{
	u8 *dest = (u8 *)getSubObjChar372() + 0x3000;
	for (s32 i = 0; i < 4; i++) {
		void *file = FS::loadExtFile(data_ov129_02115584[i]);
		Nitro::func_02067258(file, dest);
		dest += 0x400;
		FS::unloadFile(file);
	}
}

extern "C" void func_ov129_020d87f0()
{
	u8 *dest = (u8 *)getSubObjChar372() + 0x3000;
	for (s32 i = 0; i < 4; i++) {
		void *file = FS::loadExtFile(data_ov129_02115574[i]);
		Nitro::func_02067258(file, dest);
		dest += 0x400;
		FS::unloadFile(file);
	}
}

extern "C" void func_ov129_020d5ce8(Unk_ov129_020d59b0_Team *self, s32 number)
{
	s32 index = number - 1;
	if (number == 0) {
		return;
	}
	Unk_ov129_020d59b0_Card *card = &self->cards[index];
	if (card->_45 == 0) {
		card->_45 = 1;
	}
}

extern "C" void func_ov129_020d80c8(u8 *self)
{
	s32 i;
	Unk_ov129_020d5efc_Slot *slot = (Unk_ov129_020d5efc_Slot *)(self + 0x1bc0);
	for (i = 0; i < 4; i++) {
		if (func_02045e2c(&slot->position, &slot->size)) {
			return;
		}
		slot++;
	}
	func_ov129_020d8040(self);
}

extern u32 data_ov129_02121d9c;

extern "C" void func_ov129_020d8134(u8 *self)
{
	s32 i;
	Unk_ov129_020d5efc_Slot *slot = (Unk_ov129_020d5efc_Slot *)(self + 0x1bc0);
	for (i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (func_02045e2c((u8 *)slot + 0x10, (u8 *)slot + 0x8)) {
				return;
			}
		}
		slot++;
	}
	data_ov129_02121d9c = 0;
	func_ov129_020d8108(self);
}

Unk_ov129_020d9124::~Unk_ov129_020d9124()
{
}

Unk_ov129_020d5efc::~Unk_ov129_020d5efc()
{
}

Unk_ov129_020d5efc::Unk_ov129_020d5efc() : _00(0), _04(0, 0), _10(0, 0)
{
}

Unk_ov129_020d914c::~Unk_ov129_020d914c()
{
}

Unk_ov129_020d5968::~Unk_ov129_020d5968()
{
}

Unk_ov129_020d5968::Unk_ov129_020d5968() : _78(0, 0)
{
}

class Unk_State372;
typedef void (Unk_State372::*Unk_State372Func)();
#define STATE(offset) (*(Unk_State372Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov129_020bc9f4(void *);
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov129_020bba38(void *);
extern "C" void func_ov129_020bc63c(void *);

struct Unk_ov129_020d88d0_View {
	u8 _0000[0x97c];
	Unk_State372Func state; // 0x097c
	u8 _0984[0x1bc0 - 0x984];
	struct {
		u8 _0[0x40];
	} lists[4]; // 0x1bc0
	struct {
		u8 _0[0x94];
	} pieces[4]; // 0x1cc0
};

extern "C" bool func_ov129_020d88d0(u8 *self)
{
	FIELD(s16, 0x1f34)++;
	func_ov129_020bc9f4(self + 0x160c);
	func_ov127_0209eb84(self + 0x129c);
	func_ov129_020bba38(self + 0x118c);
	Unk_ov129_020d88d0_View *view = (Unk_ov129_020d88d0_View *)self;
	(((Unk_State372 *)self)->*view->state)();
	for (s32 i = 0; i < 4; i++) {
		func_ov129_020d5de0((Unk_ov129_PieceList *)&view->lists[i]);
		func_ov129_020bc63c(&view->pieces[i]);
	}
	return true;
}

struct Unk_ov129_020d5d80_Item {
	virtual void draw(Vec2_32 position);
	u8 _04[0x44];
};

struct Unk_ov129_020d5d80_Self {
	Unk_ov129_020d5d80_Item *items; // 0x00
	Vec2_32 position; // 0x04
};

extern "C" void func_ov129_020d5d80(Unk_ov129_020d5d80_Self *self)
{
	for (s32 i = 4; i >= 0; i--) {
		self->items[i].draw(self->position);
	}
}

extern "C" bool func_ov129_020d8a30(u8 *self)
{
	s32 i;
	Unk_ov129_020ba4b8 *piece = (Unk_ov129_020ba4b8 *)(self + 0x1cc0);
	for (i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (piece->func_ov129_020bc25c() <= 0) {
				return false;
			}
		}
		piece = (Unk_ov129_020ba4b8 *)((u8 *)piece + 0x94);
	}
	return *(s16 *)(self + 0x1f1c) < *(s32 *)(self + 0x1f18);
}

struct Unk_ov129_020d5e6c_Card {
	u8 _00[0x48];
};

struct Unk_ov129_020d5e6c_Self {
	Unk_ov129_020d5e6c_Card *cards; // 0x00
	u8 _04[0x36];
	u8 _3a; // 0x3a
};

extern "C" void func_ov129_020d675c(Unk_ov129_020d5e6c_Card *, Vec2_32 *, Unk_ov129_020d5e6c_Self *);

extern "C" void func_ov129_020d5e6c(Unk_ov129_020d5e6c_Self *self, Unk_ov129_020d5e6c_Card *cards, u8 arg2)
{
	self->cards = cards;
	self->_3a = arg2;
	s32 x = 0x2c;
	for (s32 i = 0; i < 5; i++, x += 0x28) {
		Vec2_32 position(x << 12, 0x80000);
		func_ov129_020d675c(&self->cards[i], &position, self);
		position.y = 0x10000;
	}
}

extern "C" void func_ov129_020d799c(Object372 *self)
{
	if (func_0204354c((s16 *)((u8 *)self + 0x1f26), 0, 1) != 0 && func_ov129_020d5544(&self->_1cc0[0], (u8 *)self + 0x1f22, (u8 *)self + 0x1f24) != 0) {
		func_ov129_020d7980(self);
	}
	if (self->_1f26 == 1) {
		self->_1f14 = 0;
		for (s32 i = 0; i < 4; i++) {
			if (((*(u8 *)(data_02088854 + i)) & 2) != 0) {
				func_ov129_020d5d54((Unk_ov129_PieceList *)&self->_1bc0[i]);
			}
		}
		return;
	}
}
