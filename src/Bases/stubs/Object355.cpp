#include "Object355.hpp"

extern "C" void func_02044a50(s32);
extern "C" void func_ov127_020a521c();
extern "C" void func_ov127_020a6be0();
struct Unk_Cell355 {
	u8 flags[2];
	u8 _rest[190];
};

extern "C" s32 func_ov127_020a6c18();

extern Object355::StateFunc1 data_ov128_021065ac[];
extern Object355::StateFunc data_ov128_021065cc[];
extern Object355::StateFunc1 data_ov128_021065ec[];

extern s32 data_ov128_020fbd68[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" void func_ov128_020ba26c(s32);
extern "C" void func_ov128_020bc120(s32);

extern "C" bool func_ov127_02099680(s32, s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

void Object355::func_ov128_020f7a80()
{
	this->_2afc = 1;
	this->_2afd = 0;
	this->_2af8 = 0x5a;
	func_ov127_0209987c(0x1b, 0x80, 0x60, 0, -1, 0x10);
	func_ov127_02099680(0x1b, this->_2aff);
}

void Object355::func_ov128_020f7fa4()
{
	this->_2aad = 1;
	this->_2aac = 1;
	this->_2aa8 = 0x4b0;
	this->_2aa4 = 0x14;
	this->_2aa6 = 0;
	this->_2a98 = 0x80000;
	this->_2a9c = -0xd0000;
	this->_2aa0 = 0x2000;
}

void Object355::func_ov128_020f890c()
{
	if (this->_2608 != 0) {
		func_ov128_020b8cac(0x80, 0x60, this->_2604, 0, 0, 0x800, 0);
	}
}

void Object355::func_ov128_020f8958()
{
	if (this->_2608 != 0 && this->_2604 != 0) {
		this->_2606++;
		if (this->_2606 >= 0x3c) {
			this->_2606 = 0;
			this->_2604--;
			if (this->_2604 == 0) {
				this->_2608 = 0;
				this->_2609 = 0;
				this->_2b28 = 0;
				func_ov127_0209987c(0xd, 0x80, 0x60, 0, -1, 0x10);
				func_ov130_021232bc(0x15);
			} else {
				func_ov130_021232bc(0x16);
			}
		}
	}
}

bool Object355::func_ov128_020fa758()
{
	if (this->_2b2a != 0) {
		this->_2b2a--;
		if (this->_2b2a == 0) {
			return true;
		}
	}
	if (this->_2b37 != 0) {
		this->_2b36++;
		return true;
	}
	if (this->_2aac == 0 && this->_2aa4 == 0) {
		func_ov130_021232a8(0xb9);
		this->_25d8 = 4;
		this->_25db = 3;
		this->_2528 = -0x1000;
		this->_2b38 = 1;
		return true;
	}
	return false;
}

s32 Object355::onRender()
{
	this->func_ov128_020f890c();
	this->func_ov128_020f7cbc();
	this->func_ov128_020fa100();
	this->func_ov128_020f8400();
	this->func_ov128_020f7afc();
	return true;
}

void Object355::func_ov128_020f7968()
{
	if (this->_2afc != 0) {
		if (this->_2afd == 0) {
			if (this->_2b24 != 0) {
				this->_2af8 = 0;
			} else {
				this->_2af8++;
				if (this->_2af8 >= 0xb4) {
					this->_2af8 = 0;
					this->_2afd = 1;
					this->_2aff = 1;
					this->_2afe = 1;
					this->_2b00 = 0;
					func_ov127_02099680(0x1b, this->_2aff);
				}
			}
		} else {
			this->_2afa++;
			if (this->_2afa >= 0x1e) {
				this->_2afa = 0;
				this->_2afe ^= 1;
				this->_2aff ^= 1;
				func_ov127_02099680(0x1b, this->_2aff);
			}
			if (this->_2b24 != 0) {
				this->_2b00 = 1;
			}
			if (this->_2b00 != 0 && this->_2afe == 0) {
				this->_2afd = 0;
				this->_2aff = 0;
				func_ov127_02099680(0x1b, this->_2aff);
			}
		}
	}
}

void Object355::func_ov128_020f7ae4()
{
	this->_2afc = 0;
	this->_2afd = 0;
	this->_2aff = 0;
}

void Object355::func_ov128_020f7c2c()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_2ab0[i]._14 == 0) {
			this->_2ab0[i]._14 = 1;
			this->_2ab0[i]._15 = 1;
			this->_2ab0[i]._00 = data_ov128_020fbd68[i] << 12;
			this->_2ab0[i]._04 = 0x68000;
			this->_2ab0[i]._12 = 0;
			this->_2ab0[i]._10 = 0;
			this->_2ab0[i]._16 = 0;
		}
	}
}

void Object355::func_ov128_020f7c94()
{
	for (s32 i = 0; i < 3; i++) {
		this->_2ab0[i]._14 = 0;
		this->_2ab0[i]._15 = 0;
	}
}

void Object355::func_ov128_020f7ff0()
{
	this->_2aad = 0;
	this->_2aac = 0;
}

void Object355::func_ov128_020f8004(u32 arg0)
{
	this->_2618[arg0]._1c++;
	if (this->_2618[arg0]._1c >= 4) {
		this->_2618[arg0]._1c = 0;
		this->_2618[arg0]._2a++;
		if (this->_2618[arg0]._2a >= 3) {
			this->_2618[arg0]._2a = 0;
		}
	}
}

void Object355::func_ov128_020f8174(u32 arg0)
{
	this->_2618[arg0]._22++;
	if (this->_2618[arg0]._22 >= 0x20) {
		this->_2618[arg0]._2b ^= 1;
		this->_2618[arg0]._22 = 0;
	}
	if (this->_2618[arg0]._1e != 0) {
		this->_2618[arg0]._1e--;
	} else {
		this->_2618[arg0]._2e = 0;
	}
}

void Object355::func_ov128_020f83b8(u32 arg0)
{
	if (this->_2618[arg0]._1e != 0) {
		this->_2618[arg0]._1e--;
	} else {
		this->_2618[arg0]._2e = 1;
		this->_2618[arg0]._08 = 0;
	}
}

void Object355::func_ov128_020f8810()
{
	for (s32 i = 0; i < 0x18; i++) {
		this->_2618[i]._28 = 0;
		this->_2618[i]._29 = 0;
	}
}

void Object355::func_ov128_020f8838()
{
	if (this->_2614 != 0) {
		this->_260e = (this->_2524 >> 12) - 0x20;
		this->_2610++;
		if (this->_2610 >= 0x20) {
			this->_2610 = 0;
			this->_2616++;
			if ((this->_2616 & 1) != 0) {
				this->_2615 = 0;
			} else {
				this->_2615 = 1;
			}
			if (this->_2616 >= 6) {
				this->_2614 = 0;
				this->_2615 = 0;
			}
		}
	}
}

void Object355::func_ov128_020f88b8()
{
	this->_2614 = 1;
	this->_2615 = 1;
	this->_260c = this->_2520 >> 12;
	this->_260e = (this->_2524 >> 12) - 0x20;
	this->_2610 = 0;
	this->_2616 = 0;
}

void Object355::func_ov128_020f88f8()
{
	this->_2614 = 0;
	this->_2615 = 0;
}

void Object355::func_ov128_020f8a48()
{
	this->_2608 = 0;
	this->_2609 = 0;
}

void Object355::func_ov128_020f95e8()
{
	this->_25de = 0;
	for (s32 i = 0; i < 2; i++) {
		this->_25d2[i] = 0;
		this->_25c0[i] = 1;
		this->_25c3[i] = 1;
	}
	for (s32 i = 0; i < 2; i++) {
		this->_2548[i] = 0;
		this->_2554[i] = -0x10000;
		this->_2590[i] = 0;
		this->_259c[i] = 0;
		this->_2530[i] = this->_2520 + this->_2548[i];
		this->_253c[i] = this->_2524 + this->_2554[i];
		this->_2578[i] = 0xb00;
		this->_2578[i] = 0xc00;
	}
	this->_25db = 1;
	this->_25dc = 0;
	this->_25ac = 0;
}

void Object355::func_ov128_020fa28c()
{
	this->_25d9 = 1;
	this->_25d8 = 0;
	this->_2520 = 0x80000;
	this->_2524 = 0x3e0000;
	this->_25da = 1;
	this->_25db = 0;
	this->_25ac = 0;
	this->_25dc = 0;
	this->_25ae = 0;
	this->_25be = 0;
	this->_25a8 = 0;
}

void Object355::func_ov128_020fa2d4()
{
	this->_2520 = 0;
	this->_2524 = 0;
	this->_25d9 = 0;
	this->_25da = 0;
	for (s32 i = 0; i < 3; i++) {
		this->_25c0[i] = 0;
		this->_25c3[i] = 0;
	}
}

void Object355::func_ov128_020fa310()
{
	if (this->_2b38 == 0) {
		for (s32 i = 0; i < 3; i++) {
			if ((this->_2524 >> 12) >= 0x3a0) {
				this->_25e0[i]._04 = 0x260000;
			} else if ((this->_2524 >> 12) <= 0x140) {
				this->_25e0[i]._04 = 0;
			} else {
				this->_25e0[i]._04 = this->_2524 - 0x140000;
			}
			if ((this->_25e0[i]._04 >> 15) != (this->_25e0[i]._08 >> 15)) {
				this->func_ov128_020fa43c(i);
				this->_25e0[i]._08 = this->_25e0[i]._04;
			}
		}
		func_02023bbc(0, this->_25e0[0]._04 >> 12);
		func_02023b94(0, this->_25e0[1]._04 >> 12);
		func_02023b80(0, this->_25e0[2]._04 >> 12);
		func_02023b6c(0, (this->_25e0[0]._04 >> 12) + 0xe0);
		func_02023b44(0, (this->_25e0[1]._04 >> 12) + 0xe0);
		func_02023b30(0, (this->_25e0[2]._04 >> 12) + 0xe0);
	}
}

void Object355::func_ov128_020fa69c()
{
	for (s32 i = 0; i < 3; i++) {
		this->_25e0[i]._00 = 0;
		this->_25e0[i]._04 = 0x260000;
		this->_25e0[i]._08 = 0x260000;
	}
	func_02023bbc(0, this->_25e0[0]._04 >> 12);
	func_02023b94(0, this->_25e0[1]._04 >> 12);
	func_02023b80(0, this->_25e0[2]._04 >> 12);
	func_02023b6c(0, (this->_25e0[0]._04 >> 12) + 0xe0);
	func_02023b44(0, (this->_25e0[1]._04 >> 12) + 0xe0);
	func_02023b30(0, (this->_25e0[2]._04 >> 12) + 0xe0);
}

void Object355::func_ov128_020fa800(u32 arg0, u32 arg1)
{
	this->func_ov128_020f8490();
	this->func_ov128_020fa20c();
	this->func_ov128_020fa310();
	if (this->_2b28 != 0) {
		this->_2b28--;
		if (this->_2b28 == 0) {
			this->func_ov128_020f7ff0();
			if (this->_2b36 != 0) {
				func_ov127_020996ac(0x1b);
				func_ov128_020bc120(4);
				func_ov128_020ba26c(0x13);
			} else {
				func_ov127_020996ac(0x1b);
				func_ov128_020ba26c(3);
			}
			this->blinking = 0;
		}
	}
}

void Object355::func_ov128_020fa964()
{
	if (this->blinkCount == 0) {
		this->blinking = 1;
		this->blinkCount = 1;
		this->blinkTimer = 0;
	}
	this->func_ov128_020f8a14();
	this->func_ov128_020f88b8();
	this->_2b20 = 1;
}

void Object355::func_ov128_020fa9a8()
{
	this->func_ov128_020fa2d4();
	this->func_ov128_020fa69c();
	this->func_ov128_020f8a48();
	this->func_ov128_020f88f8();
	this->func_ov128_020f8810();
	this->func_ov128_020f7ff0();
	this->func_ov128_020f7c94();
	this->func_ov128_020f7ae4();
	this->_2b34 = 0;
	this->_2b35 = 0;
	this->_2b36 = 0;
	this->_2b37 = 0;
	this->_2b38 = 0;
	this->_2b2a = 0;
}

void Object355::virt_4c(s32 arg0)
{
	this->func_ov128_020fa9a8();
	this->func_ov128_020fa5b0();
	this->func_ov128_020fa28c();
	this->func_ov128_020f850c();
	this->func_ov128_020f7c2c();
	this->_2b20 = 0;
}

void Object355::func_ov128_020f7ba4()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_2ab0[i]._16 != 0) {
			this->_2ab0[i]._10 -= 0x80;
			s16 value = (s16)this->_2ab0[i]._10;
			if (value <= (-0x1000)) {
				this->_2ab0[i]._10 = 0xf000;
				this->_2ab0[i]._16 = 0;
			}
		} else {
			this->_2ab0[i]._10 += 0x80;
			s16 value = (s16)this->_2ab0[i]._10;
			if (value >= 0x1000) {
				this->_2ab0[i]._10 = 0x1000;
				this->_2ab0[i]._16++;
			}
		}
	}
}

void Object355::func_ov128_020f8490()
{
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_2618[i]._28 != 0) {
			(this->*data_ov128_021065ac[this->_2618[i]._2e])(i);
			this->func_ov128_020f8004(i);
		}
	}
}

void Object355::func_ov128_020fa20c()
{
	if (this->_25d9 != 0) {
		this->func_ov128_020f9b78(0);
		(this->*data_ov128_021065ec[this->_25d8])(0);
		this->func_ov128_020f9480(0);
		this->func_ov128_020f9934(0);
		this->func_ov128_020f9864(0);
	}
}

s32 Object355::onUpdate()
{
	(this->*data_ov128_021065cc[this->_2b20])();
	this->func_ov128_020f8838();
	this->func_ov128_020f7ba4();
	return true;
}

Object355::~Object355()
{
	func_ov127_020a521c();
	if (func_ov127_020a6c18() != 0) {
		func_ov127_020a6be0();
	}
	if (this->_2b2c != 0) {
		func_02044a50(this->_2b2c);
		this->_2b2c = 0;
	}
	if (this->_2b30 != 0) {
		func_02044a50(this->_2b30);
		this->_2b30 = 0;
	}
}

void *Object355::create()
{
	return new Object355();
}

// 0x02100c00
ObjectProfile Object355_Profile = { Object355::create, 355, 355 };

Object355::Object355()
{
}

Unk_ov128_020f7940::Unk_ov128_020f7940()
{
}

Unk_ov128_020f7954::Unk_ov128_020f7954()
{
}

class Unk_State355;
typedef void (Unk_State355::*Unk_State355Func)();
#define STATE(offset) (*(Unk_State355Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

struct Unk_ov128_020f9390_Item {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _08[0x8];
	s32 _10[3]; // 0x10
	s32 _1c[3]; // 0x1c
	s32 _28[3]; // 0x28
	s32 _34[3]; // 0x34
	u8 _40[0x72];
	u8 _b2[3]; // 0xb2
	u8 _b5[0xb];
};

struct Unk_ov128_020f9390_View {
	u8 _0000[0x2520];
	Unk_ov128_020f9390_Item items[3]; // 0x2520
};

extern "C" void func_ov128_020f9390(u8 *self, s32 index, s32 slot)
{
	Unk_ov128_020f9390_View *view = (Unk_ov128_020f9390_View *)self;
	view->items[index]._b2[slot] = 1;
	view->items[index]._10[slot] = view->items[index]._00 + view->items[index]._28[slot];
	view->items[index]._1c[slot] = view->items[index]._04 + view->items[index]._34[slot];
}

extern "C" void func_ov128_020fa0d0(u8 *self, s32 index)
{
	if (FIELD(s32, 0x2b20) == 1) {
		return;
	}
	self += index * 192;
	FIELD(u8, 0x25d8) = 1;
	FIELD(u8, 0x25dd) = 0;
}

extern s32 *data_ov128_02100bf0[];
extern s32 *data_ov128_02100be0[];

extern "C" s32 func_ov128_020f96a8(u8 *self, s32 i, s32 index)
{
	u8 *item = self + i * 192;
	s32 count = 0;
	u8 *p = item;
	for (s32 k = 0; k < 2; k++, p++) {
		if (p[0x25c0] != 0) {
			count++;
		}
	}
	s32 found = 0;
	for (s32 k = 0; k < count; k++, item++) {
		if (k == index) {
			break;
		}
		if (item[0x25c0] != 0) {
			found++;
		}
	}
	return data_ov128_02100bf0[count][found];
}

extern "C" s32 func_ov128_020f9734(u8 *self, s32 i, s32 index)
{
	u8 *item = self + i * 192;
	s32 count = 0;
	u8 *p = item;
	for (s32 k = 0; k < 2; k++, p++) {
		if (p[0x25c0] != 0) {
			count++;
		}
	}
	s32 found = 0;
	for (s32 k = 0; k < count; k++, item++) {
		if (k == index) {
			break;
		}
		if (item[0x25c0] != 0) {
			found++;
		}
	}
	return data_ov128_02100be0[count][found];
}

extern "C" void func_ov128_020f97c0(u8 *self, s32 i)
{
	Unk_Cell355 *item = (Unk_Cell355 *)(self + 0x25c0) + i;
	s32 count = 0;
	for (s32 k = 0; k < 2; k++) {
		if (item->flags[k] != 0) {
			count++;
		}
	}
	if (count != 1) {
		func_ov130_021232a8(184);
		return;
	}
	func_ov130_021232a8(185);
	u8 *raw = self + i * 192;
	raw[0x25d8] = 4;
	raw[0x25db] = 3;
	*(s32 *)(raw + 0x2528) = -0x1000;
	((Object355 *)self)->_2b38 = 1;
	((Object355 *)self)->_2b2a = 96;
}

extern "C" void func_ov128_020f9da8(u8 *self, s32 i)
{
	u16 *timer = (u16 *)(self + 0x25b0 + i * 192);
	if (*timer == 0) {
		return;
	}
	(*timer)--;
	if (*timer == 0) {
		u8 *item = self + i * 192;
		item[0x25db] = 6;
		*(u16 *)(item + 0x25ac) = 0;
		item[0x25dc] = 0;
	}
}

extern "C" void func_ov128_020f7e20(Object355 *self);

extern "C" void func_ov128_020fa890(Object355 *self)
{
	if (self->func_ov128_020fa758()) {
		self->_2b20 = 3;
		self->_2b28 = 48;
		return;
	}
	func_ov128_020f7e20(self);
	self->func_ov128_020f7968();
	self->func_ov128_020f8490();
	self->func_ov128_020fa20c();
	self->func_ov128_020fa310();
}

extern "C" void func_ov128_020fa8ec(Object355 *self)
{
	self->func_ov128_020f8958();
	self->func_ov128_020f8490();
	self->func_ov128_020fa20c();
	if (self->_2608 == 0) {
		self->_2b28++;
		if (self->_2b28 >= 32) {
			func_ov127_020996ac(13);
			self->_2b20 = 2;
			self->func_ov128_020f95e8();
			self->func_ov128_020f7fa4();
			self->func_ov128_020f7a80();
		}
	}
}

struct Object355_Sprite {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x21];
	u8 active; // 0x29
	u8 frame; // 0x2a
	u8 color; // 0x2b
	u8 _2c;
	u8 size; // 0x2d
	u8 _2e[0x2];
};

struct Object355_View_2618 {
	u8 _0000[0x25fc];
	s32 scroll; // 0x25fc
	u8 _2600[0x18];
	Object355_Sprite sprites[24]; // 0x2618
};

extern s32 data_ov127_020b56ec[];
extern u8 data_ov128_02100b88[];
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" void data_ov010_021232bc(s32);

void Object355::func_ov128_020f8400()
{
	Object355_View_2618 *self = (Object355_View_2618 *)this;
	for (s32 i = 0; i < 24; i++) {
		if (self->sprites[i].active != 0) {
			func_ov127_0209a024(data_ov127_020b56ec[self->sprites[i].frame + self->sprites[i].color * 3 + self->sprites[i].size * 6],
			    self->sprites[i].x >> 12, ((self->sprites[i].y - self->scroll) >> 12) - 224, -1, -1);
		}
	}
}

void Object355::func_ov128_020f8a14()
{
	u8 *self = (u8 *)this;
	self[0x2608] = 1;
	self[0x2609] = 1;
	*(u16 *)(self + 0x2604) = 3;
	*(u16 *)(self + 0x2606) = 0;
	data_ov010_021232bc(22);
}

extern "C" void func_ov128_020f9ec8(u8 *self, s32 index)
{
	if ((self + index * 192)[0x25dc] != data_ov128_02100b88[(self + index * 192)[0x25db]] - 1) {
		return;
	}
	(self + index * 192)[0x25d8] = 1;
	(self + index * 192)[0x25db] = 1;
	(self + index * 192)[0x25dc] = 0;
	*(u16 *)(self + index * 192 + 0x25ac) = 0;
}

extern "C" void func_ov128_020f7e20(Object355 *self)
{
	if (self->_2aac != 0) {
		s32 value = self->_2aa8;
		if (value != 0) {
			self->_2aa8 = value - 1;
			if (self->_2aa8 == 0) {
				self->_2aad = 0;
				self->_2aac = 0;
				self->_2aa6 = 0;
				self->_2aa4 = 0;
			}
		}
		s32 value2 = self->_2aa8;
		s32 value3 = (u32)value2 >> 31;
		s32 value4 = value2 / 0x3c;
		s32 value5 = value2 % 0x3c;
		if (value4 <= 0xa) {
			s32 value6 = self->_2a9c;
			if (value6 < 0x10000) {
				self->_2a9c = value6 + self->_2aa0;
				s32 value7 = self->_2aa0;
				if (value7 < 0x5000) {
					self->_2aa0 = value7 + 0x200;
				}
			}
		}
		if (value4 < 3) {
			if ((value5 % 0xf) == 0) {
				func_ov130_021232bc(0x16);
			}
		} else if (value4 <= 0xa) {
			if ((value5 % 0x1e) == 0) {
				func_ov130_021232bc(0x16);
			}
		} else if ((value5 % 0x3c) == 0) {
			func_ov130_021232bc(0x16);
		}
		self->_2aa4 = value4;
		self->_2aa6 = value5;
		return;
	}
}

void Object355::func_ov128_020fa5b0()
{
	void*value = FS::loadExtFile(0xe304);
	Nitro::func_02067258(value, Nitro::func_020620ac());
	FS::unloadFile(value);
	void*value2 = FS::loadExtFile(0xe309);
	Nitro::func_02067258(value2, Nitro::func_020621b8());
	FS::unloadFile(value2);
	void*value3 = FS::loadExtFile(0xe30e);
	Nitro::func_02067258(value3, (void *)Nitro::func_020622b8());
	FS::unloadFile(value3);
	void*value4 = FS::loadExtFile(0xe304);
	Nitro::func_02067258(value4, Nitro::func_0206202c());
	FS::unloadFile(value4);
	void*value5 = FS::loadExtFile(0xe309);
	Nitro::func_02067258(value5, (void *)Nitro::func_02062138());
	FS::unloadFile(value5);
	void*value6 = FS::loadExtFile(0xe30e);
	Nitro::func_02067258(value6, (void *)G2S_GetBG0ScrPtr());
	FS::unloadFile(value6);
}
