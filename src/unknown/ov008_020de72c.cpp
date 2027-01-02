#include "../common.hpp"

struct Unk_020dea18 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	s32 _018; // 0x018
	s32 _01c; // 0x01c
};

struct Unk_020dea8c {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_020deaa0 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_020deafc {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
	u8 _pad_010[0x8];
	s32 _018; // 0x018
	s32 _01c; // 0x01c
};

struct Unk_020dec04 {
	s32 _000; // 0x000
	u8 _pad_004[0x8];
	s32 _00c; // 0x00c
	u8 _pad_010[0x8];
	s32 _018; // 0x018
};


extern "C" void func_ov008_020de72c(s32, s32, s32);
extern "C" s32 func_ov008_020de770(void *);
extern "C" s32 func_ov008_020de844(s32, s32, s32);
extern "C" void func_ov008_020dea18(void *, s32, s32);
extern "C" s32 func_ov008_020dea8c(void *);
extern "C" s32 func_ov008_020deaa0(void *);
extern "C" void func_ov008_020deafc(void *);
extern "C" void func_ov008_020dec04(void *);

extern "C" void func_ov008_020dea18(void *a0, s32 a1, s32 a2)
{
	Unk_020dea18 *p = (Unk_020dea18 *)a0;
	func_ov008_020dec04(a0);
	p->_00c = 1;
	p->_010 = a1;
	p->_014 = a2;
	p->_000 = 0;
	p->_004 = 0;
	p->_008 = 0;
	p->_018 = func_ov008_020de844((s32)a0, a1, a2);
	if (p->_018 >= 0) {
		p->_01c = 0x42;
	}
	func_ov008_020de72c(a1, a2, func_ov008_020de770(a0));
}

extern "C" s32 func_ov008_020dea8c(void *a0)
{
	Unk_020dea8c *p = (Unk_020dea8c *)a0;
	return p->_00c == 1 ? 1 : 0;
}

extern "C" s32 func_ov008_020deaa0(void *a0)
{
	Unk_020deaa0 *p = (Unk_020deaa0 *)a0;
	return p->_00c == 0 ? 1 : 0;
}

extern "C" void func_ov008_020deafc(void *a0)
{
	Unk_020deafc *p = (Unk_020deafc *)a0;
	if (p->_00c == 1 && p->_018 != -1 && p->_01c > 0) {
		p->_01c--;
	}
}

extern "C" void func_ov008_020dec04(void *a0)
{
	Unk_020dec04 *p = (Unk_020dec04 *)a0;
	p->_000 = 8;
	p->_00c = 0;
	for (s32 i = 0; i < 4; i++) {
		((s32 *)((u8 *)a0 + 32))[i] = 0;
	}
	p->_018 = -1;
}

struct ItemRange {
	u8 first; // 0x000
	u8 last; // 0x001
	u8 _002[0xa];
};

struct Unk_020de72c {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _010[0x8];
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	u32 bits[4]; // 0x020
};

extern ItemRange data_ov008_020ee8dc[];

extern "C" void func_ov008_020de914(Unk_020de72c *self, s32 index)
{
	self->bits[(index >> 5) & 3] |= 1 << (index & 0x1f);
}

extern "C" BOOL func_ov008_020de9f0(Unk_020de72c *self, s32 index)
{
	return (self->bits[(index >> 5) & 3] & (1 << (index & 0x1f))) ? 1 : 0;
}

extern "C" BOOL func_ov008_020deab4(Unk_020de72c *self, s32 a1)
{
	if (self->_00c != 1) {
		return 0;
	}
	if (self->_018 != a1) {
		return 0;
	}
	s32 time = self->_01c;
	while (time > 12) {
		time -= 12;
	}
	return time > 6;
}

extern "C" void func_ov008_020deb2c(Unk_020de72c *self)
{
	if (self->_00c != 1) {
		return;
	}
	self->_000 += 2;
	if (self->_000 >= 0x100) {
		func_ov008_020dec04(self);
		return;
	}
	self->_004 = self->_000 * self->_000;
	self->_008 = (0x100 - self->_000) * 3;
}

extern "C" void func_ov008_020deb8c(Unk_020de72c *self, s32 index)
{
	s32 i = data_ov008_020ee8dc[index].first;
	s32 word = (i >> 5) & 3;
	s32 bit = i & 0x1f;
	for (; i <= data_ov008_020ee8dc[index].last; i++) {
		self->bits[word] |= 1 << bit;
		bit++;
		if (bit >= 32) {
			bit = 0;
			word++;
		}
	}
}
