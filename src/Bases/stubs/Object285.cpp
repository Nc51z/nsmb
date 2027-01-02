#include "Object285.hpp"

// Area given to func_ov000_020b0f8c and func_ov000_020b1040
struct Area285 {
	s32 top;
	s32 bottom;
	s32 left;
	s32 right;
};

extern "C" void func_ov000_020b0f8c(u32, Area285 *, s32, u8, u32, u8);
extern "C" void func_ov000_020b1040(u32, Area285 *, u8, u8);
extern "C" s32 func_ov010_020f5fc4(s32, s32);
extern "C" s32 func_ov010_020f5ff0(s32, s32);

namespace Nitro {
	void func_02066e98(u32, void *, u32);
}

extern s16 _FixedSinCosTbl[];
extern u16 data_ov054_0216c39c[];
extern s32 data_ov054_0216c3a4[];
extern Unk_ov054_02166794::StateTest data_ov054_021703d4;
extern Unk_ov054_02166794::StateTest data_ov054_021703dc;
extern Unk_ov054_02166794::StateTest data_ov054_021703ec;

s32 Object285::onCreate()
{
	Area285 area;
	u32 settings = this->settings;
	if (this->object_id == 285) {
		area.bottom = -this->position.y;
		area.top = area.bottom - ((settings & 0xff000) << 4);
		u32 leftward;
		if ((settings & 0x800) == 0) {
			area.left = this->position.x;
			area.right = area.left + ((settings & 0xff0) << 12);
			leftward = 0;
		} else {
			s32 width = ((settings & 0xff0) | 0xfffff000) * -1;
			area.right = this->position.x;
			width <<= 12;
			area.left = area.right - width;
			leftward = 1;
		}
		func_ov000_020b0f8c(data_ov000_020cad40, &area, this->position.x, this->_2be, leftward, settings & 0xf);
	} else {
		area.bottom = -this->position.y;
		area.top = area.bottom - ((settings & 0xf0) << 12);
		area.left = this->position.x;
		area.right = area.left + 0x10000;
		func_ov000_020b1040(data_ov000_020cad40, &area, this->_2be, settings & 0xf);
	}
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}

void Object285::func_ov054_02166868()
{
}

void Unk_ov054_02166794::func_ov054_021668d0()
{
	s32 *p = this->_000;
	s32 *end = p + 64;
	do {
		*p = *p - (*p >> 4);
		p++;
	} while (p < end);
}

void Unk_ov054_02166794::func_ov054_0216686c()
{
	s32 sine = _FixedSinCosTbl[(this->_112 >> 4) * 2];
	u32 index = this->_115 & 0x3f;
	this->_000[index] = ((s64)sine * this->_10c + 0x800) >> 12;
	this->_115 = (index + 1) & 0x3f;
	this->func_ov054_021668d0();
}

void Unk_ov054_02166794::func_ov054_021667fc()
{
	this->_114--;
	if (this->_114 == 0) {
		this->_100 = data_ov054_021703ec;
		return;
	}
	this->_10c -= this->_10c >> 3;
	this->_112 += this->_110;
	this->func_ov054_0216686c();
}

void Unk_ov054_02166794::func_ov054_021667c8(u32 index)
{
	this->_110 = data_ov054_0216c39c[index];
	this->_100 = data_ov054_021703dc;
}

void Unk_ov054_02166794::func_ov054_02166794()
{
	(this->*this->_100)();
}

void Unk_ov054_02166794::func_ov054_0216672c(s32 a1, s32 a2)
{
	Nitro::func_02066e98(0, this->_000, sizeof(this->_000));
	this->_100 = data_ov054_021703d4;
	this->_108 = a1;
	this->_10c = a2;
	this->_112 = this->_110;
	this->_114 = 0x60;
	this->_115 = 0;
	this->func_ov054_0216686c();
}

void Unk_ov054_021664a8::func_ov054_02166594()
{
	s32 *p = this->_8c0._000;
	s32 *end = p + 224;
	do {
		if (*p > 0x40000) {
			*p = 0x40000;
		} else if (*p < -0x40000) {
			*p = -0x40000;
		} else if (*p <= 0x800 && *p >= -0x800) {
			*p = 0;
		}
		p++;
	} while (p < end);
}

static inline void subtractEntry(Unk_ov054_021664a8 *self, Unk_ov054_0216c3b4 *entry)
{
	self->_c78 -= entry->_10;
	self->_c7a -= entry->_12;
}

void Unk_ov054_021664a8::func_ov054_021664a8()
{
	subtractEntry(this, this->_c70);
	this->_8c0.func_ov054_02166154();
	Unk_ov054_02166794 *p = this->_000;
	do {
		p->func_ov054_02166794();
		p++;
	} while (p < this->_000 + 8);
}

void Unk_ov054_021664a8::func_ov054_0216621c(s32 a1, u32 index)
{
	if (index >= 4) {
		return;
	}
	u32 slot = this->_c7c & 7;
	this->_000[slot].func_ov054_0216672c(a1, data_ov054_0216c3a4[index]);
	this->_c7c = slot + 1;
}

void Unk_ov054_02166154::func_ov054_021661cc(void *texture)
{
	s32 *p = this->_388;
	for (u32 i = 0; i < 8; i++) {
		*p++ = func_ov010_020f5ff0((s32)texture, i) | 0x10000;
	}
	this->_384 = func_ov010_020f5fc4((s32)texture, 0);
}

void Unk_ov054_02166154::func_ov054_02166198(void *texture, u8 delay)
{
	this->_3ad = delay;
	this->func_ov054_021661cc(texture);
	this->_3a8 = this->_388;
	this->_380 = this->_388[0];
	this->_3ac = delay;
}

void Unk_ov054_02166154::func_ov054_02166154()
{
	this->_3ac--;
	if (this->_3ac != 0) {
		return;
	}
	this->_3ac = this->_3ad;
	s32 *next = this->_3a8 + 1;
	if (next == (s32 *)&this->_3a8) {
		next = this->_388;
	}
	this->_3a8 = next;
	this->_380 = *next;
}

void *Object285::create()
{
	return new Object285();
}

void *Object285::create2()
{
	return new Object285();
}

// 0x021703f4
ActorProfile Object286_Profile = { Object285::create2, 286, 290, NULL };

// 0x02170400
ActorProfile Object285_Profile = { Object285::create, 285, 289, NULL };
