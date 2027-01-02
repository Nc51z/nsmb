#include "Object381.hpp"

extern "C" s32 data_ov127_020b6e9c;
extern "C" s32 func_ov129_020c1324(void *, s32, s32);
extern "C" s32 func_ov129_020c13a8(u8 *, s32, s32);
extern "C" s32 func_ov129_020c13b4(void *);
extern "C" s32 func_ov129_020cfb1c(void *);
extern "C" s32 func_ov130_02122d50();

extern u8 *data_02088854;

extern Object381::StateFunc1 data_ov129_02121c20[];
extern Object381::StateFunc1 data_ov129_02121c60[];

extern s32 data_ov129_021150f0[];
extern "C" void func_02044a50(s32);
extern "C" void func_ov000_020a521c();
extern "C" void func_ov127_020a6be0();
struct Unk_Cell381 {
	u8 flags[2];
	u8 _rest[190];
};

extern "C" s32 func_ov127_020a6c18();
extern "C" bool func_ov129_020b91cc(s32);
extern "C" void func_ov129_020ba4a8(s32);
extern "C" bool func_ov130_021232a8(s32);

extern "C" bool func_02010f68(s32, s32);
extern "C" bool func_02010fd4(s32, s32);
extern "C" bool func_ov127_02099680(s32, s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);

void Object381::func_ov129_020ccd94()
{
	u8 value = data_020887f0;
	if (this->_8a8 != 0) {
		if (this->_8a9 == 0) {
			if (func_02010f68(value, this->_8b0.slot)) {
				this->_8a4 = 0;
			} else {
				this->_8a4++;
				if (this->_8a4 >= 0xb4) {
					this->_8a4 = 0;
					this->_8a9 = 1;
					this->_8ab = 1;
					this->_8aa = 1;
					this->_8ac = 0;
					func_ov127_02099680(0x1b, this->_8ab);
				}
			}
		} else {
			this->_8a6++;
			if (this->_8a6 >= 0x1e) {
				this->_8a6 = 0;
				this->_8aa ^= 1;
				this->_8ab ^= 1;
				func_ov127_02099680(0x1b, this->_8ab);
			}
			if (func_02010f68(value, this->_8b0.slot)) {
				this->_8ac = 1;
			}
			if (this->_8ac != 0 && this->_8aa == 0) {
				this->_8a9 = 0;
				this->_8ab = 0;
				this->_8a4 = 0;
				func_ov127_02099680(0x1b, this->_8ab);
			}
		}
		if (func_02010f68(value, this->_8b8.slot)) {
			this->func_ov129_020ccf4c();
		}
	}
}

void Object381::func_ov129_020ccef0()
{
	this->_8a8 = 1;
	this->_8a9 = 0;
	this->_8a4 = 0x5a;
	func_ov127_0209987c(0x1b, 0x80, 0x60, 0, -1, 0x10);
	func_ov127_02099680(0x1b, this->_8ab);
}

void Object381::func_ov129_020cd330()
{
	this->_859 = 1;
	this->_858 = 1;
	this->_854 = 0x14;
	this->_856 = 0x3c;
	this->_848 = 0x80000;
	this->_84c = -0xd0000;
	this->_850 = 0x2000;
}

void Object381::func_ov129_020cd370()
{
	this->_859 = 0;
	this->_858 = 0;
}

void Object381::func_ov129_020cd380()
{
	if (this->_844 != 0 && this->_840 != 0) {
		this->_840--;
		if (this->_840 == 0) {
			func_02010fd4(this->_8c0.slot, 1);
		}
	}
}

void Object381::func_ov129_020cd3d8(u32 arg0)
{
	this->_844 = 1;
	this->_845 = 1;
	this->_840 = 0x80;
	this->_846 = arg0;
	this->_83c = 0x80;
	this->_83e = 0x60;
}

void Object381::func_ov129_020cd404()
{
	this->_844 = 0;
	this->_845 = 0;
}

void Object381::func_ov129_020cde08()
{
	if (this->_3e8 != 0) {
		func_ov129_020b8c9c(0x80, 0x60, this->_3e4, 0, 0, 0x800, 0, 0);
	}
}

void Object381::func_ov129_020cde54()
{
	if (this->_3e8 != 0 && this->_3e4 != 0) {
		this->_3e6++;
		if (this->_3e6 >= 0x3c) {
			this->_3e6 = 0;
			this->_3e4--;
			if (this->_3e4 == 0) {
				this->_3e8 = 0;
				this->_3e9 = 0;
				this->_97c = 0;
				func_ov127_0209987c(0xd, 0x80, 0x60, 0, -1, 0x10);
				func_ov130_021232bc(0x15);
			} else {
				func_ov130_021232bc(0x16);
			}
		}
	}
}

void Object381::func_ov129_020cdf3c()
{
	this->_3e8 = 0;
	this->_3e9 = 0;
}

void Object381::func_ov129_020d0138()
{
	this->func_ov129_020cdf0c();
	this->func_ov129_020cdd5c();
	this->_978 = 1;
}

void Object381::func_ov129_020ccf4c()
{
	this->_8a8 = 0;
	this->_8a9 = 0;
	this->_8ab = 0;
}

void Object381::func_ov129_020cd090()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_85c[i]._14 == 0) {
			this->_85c[i]._14 = 1;
			this->_85c[i]._15 = 1;
			this->_85c[i]._00 = data_ov129_021150f0[i] << 12;
			this->_85c[i]._04 = 0x68000;
			this->_85c[i]._12 = 0;
			this->_85c[i]._10 = 0;
			this->_85c[i]._16 = 0;
		}
	}
}

void Object381::func_ov129_020cd0fc()
{
	for (s32 i = 0; i < 3; i++) {
		this->_85c[i]._14 = 0;
		this->_85c[i]._15 = 0;
	}
}

void Object381::func_ov129_020cd414(u32 arg0)
{
	this->_41c[arg0]._18++;
	if (this->_41c[arg0]._18 >= 2) {
		this->_41c[arg0]._18 = 0;
		this->_41c[arg0]._26++;
		if (this->_41c[arg0]._26 >= 3) {
			this->_41c[arg0]._26 = 0;
		}
	}
}

void Object381::func_ov129_020cd580(u32 arg0)
{
	this->_41c[arg0]._1e++;
	if (this->_41c[arg0]._1e >= 0x20) {
		this->_41c[arg0]._27 ^= 1;
		this->_41c[arg0]._1e = 0;
	}
	if (this->_41c[arg0]._1a != 0) {
		this->_41c[arg0]._1a--;
	} else {
		this->_41c[arg0]._2a = 0;
	}
}

void Object381::func_ov129_020cd7b4(u32 arg0)
{
	if (this->_41c[arg0]._1a != 0) {
		this->_41c[arg0]._1a--;
	} else {
		this->_41c[arg0]._2a = 1;
		this->_41c[arg0]._08 = 0;
	}
}

void Object381::func_ov129_020cdbf4()
{
	for (s32 i = 0; i < 0x18; i++) {
		this->_41c[i]._24 = 0;
		this->_41c[i]._25 = 0;
	}
}

void Object381::func_ov129_020cdca4()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_3ec[i]._08 != 0) {
			this->_3ec[i]._02 = (this->_0c0[i]._04 >> 12) - 0x20;
			this->_3ec[i]._04++;
			if (this->_3ec[i]._04 >= 0x20) {
				this->_3ec[i]._04 = 0;
				this->_3ec[i]._0a++;
				if ((this->_3ec[i]._0a & 1) != 0) {
					this->_3ec[i]._09 = 0;
				} else {
					this->_3ec[i]._09 = 1;
				}
			}
		}
	}
	if (func_02010f68(data_020887f0, this->_8b0.slot)) {
		this->func_ov129_020cdde4();
	}
}

void Object381::func_ov129_020cf19c(u32 arg0)
{
	if (this->_0c0[arg0]._90 != 0) {
		this->_0c0[arg0]._90--;
		if (this->_0c0[arg0]._90 == 0) {
			this->_0c0[arg0]._bb = 6;
			this->_0c0[arg0]._8c = 0;
			this->_0c0[arg0]._bc = 0;
		}
	}
}

void Object381::func_ov129_020cf1ec(u32 arg0)
{
	this->_0c0[arg0]._04 = this->_0c0[arg0]._04 + this->_0c0[arg0]._08;
	if (this->_0c0[arg0]._08 < 0x3000) {
		this->_0c0[arg0]._08 += 0xc0;
	}
	if ((this->_0c0[arg0]._04 >> 12) >= 0x3e0) {
		this->_0c0[arg0]._04 = 0x3e0000;
		this->_0c0[arg0]._b8 = 5;
		this->_0c0[arg0]._8e = 0;
		this->_0c0[arg0]._90 = 0x60;
		func_ov130_021232a8(0xbb);
		this->_0c0[arg0]._bc = 0;
		this->_0c0[arg0]._8c = 0;
		this->_0c0[arg0]._bb = 7;
	}
}

void Object381::func_ov129_020cf4f0(u32 arg0)
{
	if (this->_978 != 1) {
		this->_0c0[arg0]._b8 = 1;
		this->_0c0[arg0]._bd = 0;
	}
}

void Object381::func_ov129_020cfa7c()
{
	for (s32 i = 0; i < 3; i++) {
		this->_3c0[i]._00 = 0;
		this->_3c0[i]._04 = 0x260000;
		this->_3c0[i]._08 = 0x260000;
	}
	func_02023bbc(0, this->_3c0[0]._04 >> 12);
	func_02023b94(0, this->_3c0[1]._04 >> 12);
	func_02023b80(0, this->_3c0[2]._04 >> 12);
	func_02023b6c(0, (this->_3c0[0]._04 >> 12) + 0xe0);
	func_02023b44(0, (this->_3c0[1]._04 >> 12) + 0xe0);
	func_02023b30(0, (this->_3c0[2]._04 >> 12) + 0xe0);
}

void Object381::func_ov129_020cff64(u32 arg0, u32 arg1)
{
	this->func_ov129_020cd880();
	this->func_ov129_020cf670();
	this->func_ov129_020cf814();
	if (this->_957 != 0 && this->_97c != 0) {
		this->_97c--;
		if (this->_97c == 0) {
			this->func_ov129_020cd404();
			func_ov129_020ba4a8(1);
			if (this->_995 != 0) {
				func_ov129_020b91cc(0xc);
			} else {
				func_ov129_020b91cc(this->_986[data_020887f0] + 0x15);
			}
		}
	}
}

void Object381::func_ov129_020d0158()
{
	this->func_ov129_020cf7bc();
	this->func_ov129_020cfa7c();
	this->func_ov129_020cdf3c();
	this->func_ov129_020cdde4();
	this->func_ov129_020cdbf4();
	this->func_ov129_020cd404();
	this->func_ov129_020cd370();
	this->func_ov129_020cd0fc();
	this->func_ov129_020ccf4c();
	func_02010fd4(this->_8b0.slot, 0);
	func_02010fd4(this->_8b8.slot, 0);
	func_02010fd4(this->_8c0.slot, 0);
	for (s32 i = 0; i < 4; i++) {
		this->_986[i] = 0xff;
		this->_97e[i] = 0xffff;
	}
	this->_994 = 0;
	this->_995 = 0;
}

void Object381::func_ov129_020d0360()
{
	this->func_ov129_020d0158();
	this->func_ov129_020cf70c();
	this->func_ov129_020cd8f8();
	this->func_ov129_020cd090();
	this->_978 = 0;
}

void Object381::func_ov129_020cdde4()
{
	for (s32 i = 0; i < 4; i++) {
		this->_3ec[i]._08 = 0;
		this->_3ec[i]._09 = 0;
	}
}

void Object381::func_ov129_020cd004()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_85c[i]._16 != 0) {
			this->_85c[i]._10 -= 0x80;
			if ((s16)this->_85c[i]._10 <= (-0x1000)) {
				this->_85c[i]._10 = 0xf000;
				this->_85c[i]._16 = 0;
			}
		} else {
			this->_85c[i]._10 += 0x80;
			if ((s16)this->_85c[i]._10 >= 0x1000) {
				this->_85c[i]._10 = 0x1000;
				this->_85c[i]._16++;
			}
		}
	}
}

void Object381::func_ov129_020cd284()
{
	if (this->_858 != 0) {
		this->_856++;
		if (this->_856 >= 0x3c) {
			this->_856 = 0;
			this->_854--;
			if ((s16)this->_854 < 0xa) {
				if ((s16)this->_854 >= 6) {
					func_ov130_021232bc(0x45);
				} else if ((s16)this->_854 >= 3) {
					func_ov130_021232bc(0x44);
				} else if ((s16)this->_854 >= 0) {
					func_ov130_021232bc(0x43);
				}
			}
			if ((s16)this->_854 < 0) {
				this->_859 = 0;
				this->_858 = 0;
				this->_856 = 0;
				this->_854 = 0;
			}
		}
	}
}

void Object381::func_ov129_020cd880()
{
	for (s32 i = 0; i < 0x18; i++) {
		if (this->_41c[i]._24 != 0) {
			(this->*data_ov129_02121c20[this->_41c[i]._2a])(i);
			this->func_ov129_020cd414(i);
		}
	}
}

void Object381::func_ov129_020cf670()
{
	for (s32 i = 0; i < 4; i++) {
		s32 value = 0;
		if (this->_0c0[i]._b9 != 0) {
			this->func_ov129_020cef74(i);
			(this->*data_ov129_02121c60[this->_0c0[i]._b8])(i);
			this->func_ov129_020ce8b4(i);
			this->func_ov129_020ced64(i);
			value = this->func_ov129_020cec94(i);
		}
	}
}

void Object381::func_ov129_020cdd5c()
{
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0 && i == data_020887f0) {
			this->_3ec[i]._08 = 1;
			this->_3ec[i]._09 = 1;
			this->_3ec[i]._00 = this->_0c0[i]._00 >> 12;
			this->_3ec[i]._02 = (this->_0c0[i]._04 >> 12) - 0x20;
			this->_3ec[i]._04 = 0;
			this->_3ec[i]._0a = 0;
		}
	}
}

void *Object381::create()
{
	return new Object381();
}

// 0x021191a0
ObjectProfile Object381_Profile = { Object381::create, 381, 381 };

Object381::Object381()
{
}

Object381::~Object381()
{
	func_ov000_020a521c();
	if (func_ov127_020a6c18() != 0) {
		func_ov127_020a6be0();
	}
	if (this->_98c != 0) {
		func_02044a50(this->_98c);
		this->_98c = 0;
	}
	if (this->_990 != 0) {
		func_02044a50(this->_990);
		this->_990 = 0;
	}
}

Unk_ov129_020ccd58::Unk_ov129_020ccd58()
{
}

void Object381::func_ov129_020cdf0c()
{
	u8 *self = (u8 *)this;
	self[0x3e8] = 1;
	self[0x3e9] = 1;
	*(u16 *)(self + 0x3e4) = 3;
	*(u16 *)(self + 0x3e6) = 0;
	func_ov130_021232bc(22);
}

struct Unk_ov129_020ce74c_View {
	struct Item {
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
	u8 _00[0xc0];
	Item items[1]; // 0xc0
};

extern "C" void func_ov129_020ce74c(u8 *self, s32 index, s32 slot)
{
	Unk_ov129_020ce74c_View *view = (Unk_ov129_020ce74c_View *)self;
	view->items[index]._b2[slot] = 1;
	view->items[index]._10[slot] = view->items[index]._00 + view->items[index]._28[slot];
	view->items[index]._1c[slot] = view->items[index]._04 + view->items[index]._34[slot];
}

class Unk_State381;
typedef void (Unk_State381::*Unk_State381Func)();
#define STATE(offset) (*(Unk_State381Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State381Func data_ov129_02121c40[];
extern "C" void func_ov129_020c16fc(void *);

extern "C" bool func_ov129_020d03e0(u8 *self)
{
	(((Unk_State381 *)self)->*data_ov129_02121c40[FIELD(s32, 0x978)])();
	((Object381 *)self)->func_ov129_020cdca4();
	((Object381 *)self)->func_ov129_020cd380();
	((Object381 *)self)->func_ov129_020cd004();
	func_ov129_020c16fc(self + 0x8c8);
	return true;
}

extern "C" void func_ov127_020996ac(s32);
extern s32 *data_ov129_02119190[];
extern s32 *data_ov129_02119180[];
extern u8 *data_02088854;

extern "C" s32 func_ov129_020ceaec(u8 *self, s32 i, s32 index)
{
	u8 *item = self + i * 192;
	s32 count = 0;
	u8 *p = item;
	for (s32 k = 0; k < 2; k++, p++) {
		if (p[0x160] != 0) {
			count++;
		}
	}
	s32 found = 0;
	for (s32 k = 0; k < count; k++, item++) {
		if (k == index) {
			break;
		}
		if (item[0x160] != 0) {
			found++;
		}
	}
	return data_ov129_02119190[count][found];
}

extern "C" s32 func_ov129_020ceb70(u8 *self, s32 i, s32 index)
{
	u8 *item = self + i * 192;
	s32 count = 0;
	u8 *p = item;
	for (s32 k = 0; k < 2; k++, p++) {
		if (p[0x160] != 0) {
			count++;
		}
	}
	s32 found = 0;
	for (s32 k = 0; k < count; k++, item++) {
		if (k == index) {
			break;
		}
		if (item[0x160] != 0) {
			found++;
		}
	}
	return data_ov129_02119180[count][found];
}

extern "C" void func_ov129_020cebf4(u8 *self, s32 i)
{
	Unk_Cell381 *item = (Unk_Cell381 *)(self + 0x160) + i;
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
	((Object381 *)self)->func_ov129_020ccf4c();
	func_ov127_020996ac(27);
	func_ov130_021232a8(185);
	u8 *raw = self + i * 192;
	raw[0x178] = 4;
	raw[0x17b] = 3;
	*(s32 *)(raw + 0xc8) = -0x1000;
	*(u16 *)(raw + 0x14e) = 0;
}

extern "C" void func_ov129_020cea10(u8 *self)
{
	for (s32 i = 0; i < 4; i++, self += 192) {
		if (data_02088854[i] & 2) {
			self[0x17e] = 0;
			for (s32 k = 0; k < 2; k++) {
				self[0x172 + k] = 0;
				self[0x160 + k] = 1;
				self[0x163 + k] = 1;
			}
			for (s32 k = 0; k < 2; k++) {
				u8 *entry = self + k * 4;
				*(s32 *)(entry + 0xe8) = 0;
				*(s32 *)(entry + 0xf4) = -0x10000;
				*(s32 *)(entry + 0x130) = 0;
				*(s32 *)(entry + 0x13c) = 0;
				*(s32 *)(entry + 0xd0) = *(s32 *)(self + 0xc0) + *(s32 *)(entry + 0xe8);
				*(s32 *)(entry + 0xdc) = *(s32 *)(self + 0xc4) + *(s32 *)(entry + 0xf4);
				*(s32 *)(entry + 0x118) = 0xb00;
				*(s32 *)(entry + 0x118) = 0xc00;
			}
			self[0x17b] = 1;
			self[0x17c] = 0;
			*(u16 *)(self + 0x14c) = 0;
		}
	}
}

extern "C" void func_ov129_020ce818(u8 *self, s32 i, s32 k)
{
	u8 *state = self + 0x166 + i * 192;
	if (state[k] == 0) {
		return;
	}
	u16 *timers = (u16 *)(self + 0x152 + i * 192);
	timers[k]++;
	if (timers[k] < 3) {
		return;
	}
	timers[k] = 0;
	state[k]++;
	if (state[k] >= 4) {
		self[i * 192 + k + 0x160] = 0;
		self[i * 192 + k + 0x163] = 0;
		state[k] = 0;
	}
}

struct Object381_Sprite {
	s32 x; // 0x00
	s32 y; // 0x04
	u8 _08[0x1d];
	u8 active; // 0x25
	u8 frame; // 0x26
	u8 color; // 0x27
	u8 _28;
	u8 size; // 0x29
	u8 _2a[0x2];
};

struct Object381_View_41c {
	u8 _000[0x3dc];
	s32 scroll; // 0x3dc
	u8 _3e0[0x3c];
	Object381_Sprite sprites[24]; // 0x41c
};

struct Object381_Marker {
	u16 x; // 0x00
	u16 y; // 0x02
	u8 _04[0x5];
	u8 active; // 0x09
	u8 _0a[0x2];
};

struct Object381_View_3ec {
	u8 _000[0x3dc];
	s32 scroll; // 0x3dc
	u8 _3e0[0xc];
	Object381_Marker markers[4]; // 0x3ec
};

struct Object381_View_900 {
	u8 _000[0x97c];
	u16 timer; // 0x97c
};

extern s32 data_ov127_020b56ec[];
extern s32 data_ov127_020b555c[];
extern u8 data_ov129_02119138[];
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b90e4(s32, s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

extern "C" void func_ov129_020c1400(void *);
extern "C" void func_ov129_020cd120(Object381 *);
extern "C" void func_ov129_020cdc18(Object381_View_3ec *);
extern "C" void func_ov129_020cf518(Object381 *);
extern "C" void func_ov129_020cd7f4(Object381_View_41c *);
extern "C" void func_ov129_020ccf60(Object381 *self);

extern "C" void func_ov129_020cd7f4(Object381_View_41c *self)
{
	for (s32 i = 0; i < 24; i++) {
		if (self->sprites[i].active != 0) {
			func_ov127_0209a024(data_ov127_020b56ec[self->sprites[i].frame + self->sprites[i].color * 3 + self->sprites[i].size * 6],
			    self->sprites[i].x >> 12, ((self->sprites[i].y - self->scroll) >> 12) - 224, -1, -1);
		}
	}
}

extern "C" void func_ov129_020cdc18(Object381_View_3ec *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (self->markers[i].active != 0) {
			s32 y = self->markers[i].y - 224 - (self->scroll >> 12);
			s32 x = self->markers[i].x;
			func_ov129_020b90e4(i, x, y - 16, -1, -1);
			func_ov127_0209a024(data_ov127_020b555c[i], x, y, -1, -1);
		}
	}
}

extern "C" void func_ov129_020ce788(u8 *self, s32 index)
{
	u8 *group = self + index * 192;
	s32 count = 0;
	s32 i = 0;
	u8 *part = group;
	for (; i < 2; i++, part++) {
		if (part[0x160] != 0 && part[0x166] == 0) {
			part[0x166] = 1;
			group[0x178] = 4;
			group[0x17b] = 3;
			*(u16 *)(group + 0x14e) = 0;
			*(s32 *)(group + 0xc8) = -0x1000;
			group[0x17c] = 0;
			*(u16 *)(group + 0x14c) = 0;
			count++;
		}
	}
	if (count != 0) {
		func_ov130_021232a8(0xb9);
	}
}

extern "C" void func_ov129_020cf298(u8 *self, s32 index)
{
	if ((self + index * 192)[0x17c] != data_ov129_02119138[(self + index * 192)[0x17b]] - 1) {
		return;
	}
	(self + index * 192)[0x178] = 1;
	(self + index * 192)[0x17b] = 1;
	(self + index * 192)[0x17c] = 0;
	*(u16 *)(self + index * 192 + 0x14c) = 0;
}

void Object381::func_ov129_020cf7bc()
{
	u8 *group = (u8 *)this;
	for (s32 i = 0; i < 4; i++, group += 192) {
		*(s32 *)(group + 0xc0) = 0;
		*(s32 *)(group + 0xc4) = 0;
		group[0x179] = 0;
		group[0x17a] = 0;
		for (s32 j = 0; j < 3; j++) {
			(group + j)[0x160] = 0;
			(group + j)[0x163] = 0;
		}
	}
}

extern "C" void func_ov129_020d00c8(Object381 *self)
{
	self->func_ov129_020cde54();
	self->func_ov129_020cf670();
	self->func_ov129_020cd880();
	if (*((u8 *)self + 0x3e8) != 0) {
		return;
	}
	((Object381_View_900 *)self)->timer++;
	if (((Object381_View_900 *)self)->timer < 60) {
		return;
	}
	func_ov127_020996ac(13);
	*(s32 *)((u8 *)self + 0x978) = 2;
	func_ov129_020cea10((u8 *)self);
	self->func_ov129_020cd330();
	self->func_ov129_020ccef0();
}

extern "C" bool func_ov129_020d0390(Object381 *self)
{
	func_ov129_020c1400((u8 *)self + 0x8c8);
	self->func_ov129_020cde08();
	func_ov129_020cd120(self);
	func_ov129_020cdc18((Object381_View_3ec *)self);
	func_ov129_020cf518(self);
	func_ov129_020cd7f4((Object381_View_41c *)self);
	func_ov129_020ccf60(self);
	return true;
}

extern "C" void func_ov129_020ccf60(Object381 *self)
{
	if ((self->_3c0[2]._04 >> 12) < 0xa0) {
		for (s32 i = 0; i < 3; i++) {
			if (self->_85c[i]._15 != 0) {
				s32 value = self->_85c[i]._10;
				func_ov130_02125c28(0, (MGSprite *)data_ov127_020b6e9c, self->_85c[i]._00 >> 12, (self->_85c[i]._04 - self->_3c0[2]._04) >> 12, -1, -1, 0x1000, 0x1000, value, -1);
			}
		}
		return;
	}
}

extern "C" void func_ov129_020cfff8(Object381 *self)
{
	self->func_ov129_020cd284();
	self->func_ov129_020ccd94();
	if (func_ov129_020cfb1c(self) != 0) {
		for (s32 i = 0; i < 4; i++) {
			func_ov129_020c1324((u8 *)self + 0x8c8, self->_986[i], i);
			func_ov129_020c13a8((u8 *)self + 0x8c8, i, (s16)self->_97e[i]);
		}
		self->func_ov129_020cdde4();
		func_ov127_020996ac(0x2f);
		func_ov129_020c13b4((u8 *)self + 0x8c8);
		self->_978 = 3;
		self->_97c = 0x20;
		self->func_ov129_020ccf4c();
		func_ov127_020996ac(0x1b);
		func_ov130_02122d50();
		return;
	}
	self->func_ov129_020cd880();
	self->func_ov129_020cf670();
	self->func_ov129_020cf814();
}
