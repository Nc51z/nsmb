#include "ov010_020cc2e0.hpp"

extern UnkPath_117::StepFunction data_ov010_02123c08;
extern UnkPath_117::StepFunction data_ov010_02123c10;
extern UnkPath_117::StepFunction data_ov010_02123c28;
extern "C" s32 func_ov010_020cdb64(Unk_ov010_020cd400 *);
extern Unk_ov010_020cd400::StateFunc data_ov010_02123c30;
extern Unk_ov010_020cd400::StateFunc data_ov010_02123c38;
extern Unk_ov010_020cd400::StateFunc data_ov010_02123c48;
extern Unk_ov010_020cd400::StateFunc data_ov010_02123c50;
extern Unk_ov010_020cd400::StateFunc data_ov010_02123c58;
extern "C" void func_ov010_020cc2e0(void *);
extern "C" void func_ov010_020cc2f8(void *, u32, u32);
extern "C" void func_ov010_020cc400(void *);
extern "C" void func_ov010_020cd5c8(void *);
extern "C" void func_ov010_020cd5e4(void *);
extern "C" void func_ov010_020cd644(void *, u32, u32);
extern "C" void func_ov010_020cd6c4(void *, u32, u32);

extern "C" void func_ov010_020cc2e0(void *object)
{
	Unk_ov010_020cc2e0 *self = (Unk_ov010_020cc2e0 *)object;
	self->_484 = -0x100;
	self->_48a = 1;
}

extern "C" void func_ov010_020cc2f8(void *object, u32, u32)
{
	Unk_ov010_020cc2e0 *self = (Unk_ov010_020cc2e0 *)object;
	(self->*self->_470)();
}

extern "C" void func_ov010_020cc400(void *object)
{
	Unk_ov010_020cc2e0 *self = (Unk_ov010_020cc2e0 *)object;
	self->func_ov010_020cca2c();
	self->func_ov010_020cc6b0();
	self->func_ov010_020cc664();
}

extern "C" void func_ov010_020ccb50(UnkPath_117 *path)
{
	path->_d8 = path->_d0 >> 1;
	path->_bc = data_ov010_02123c28;
}

Vec3_32 func_ov010_020ccb78(UnkPath_117 *path)
{
	return func_02045bdc(&path->_ac, (Vec3_32s *)&path->_9c.x);
}

extern "C" void func_ov010_020ccc4c(UnkPath_117 *path)
{
	(path->*path->_bc)();
}

extern "C" void func_ov010_020ccc80(UnkPath_117 *path, Vec3_32 *position)
{
	path->_9c = *position;
	path->_ac.x = 0;
	path->_ac.y = 0;
	path->_ac.z = 0;
	path->_bc = data_ov010_02123c10;
	path->_c4 = data_ov010_02123c08;
	path->_cc = 0;
	path->_d0 = 0;
	path->_d4 = 0;
	path->_dc = 0;
	path->_de = 0;
	path->_e0 = 0;
	path->_e2 = 0;
}

void Unk_ov010_020cc2e0::func_ov010_020cc664()
{
	Edge *edge = this->_010;
	s32 y = -0x78000;
	s32 step = this->_478;
	s32 *source = this->_2f8;
	Edge *end = edge + 31;
	do {
		s32 x = *source++;
		edge->right.x = x + 0x1000;
		edge->right.y = y;
		edge->left.x = x - 0x1000;
		edge->left.y = y;
		y -= step;
		edge++;
	} while (edge < end);
}

extern "C" void func_ov010_020cd098()
{
}

extern "C" void func_ov010_020cd400(Unk_ov010_020cd400 *self, s32 arg0, s32 arg1, u16 arg2, u32 arg3)
{
	self->_09c = arg0;
	self->_0a0 = arg1;
	self->_0a4 = arg2;
	self->_0a6 = arg3;
	self->func_ov010_020cd420();
}

extern "C" void func_ov010_020cd5c8(void *object)
{
	Unk_ov010_020cd400 *self = (Unk_ov010_020cd400 *)object;
	self->_0b8 = data_ov010_02123c58;
}

extern "C" void func_ov010_020cd5e4(void *object)
{
	Unk_ov010_020cd400 *self = (Unk_ov010_020cd400 *)object;
	if (self->_0d4 == 0) {
		self->_0b8 = data_ov010_02123c30;
		self->_0cc = -0x400;
		self->_0c8 = self->_0c4 - self->_0c0;
		self->_0de = 0x100;
		self->_0e0 = 0;
		self->_0e2 = 0;
		self->_0d0 = 0x2000;
	}
}

extern "C" void func_ov010_020cd644(void *object, u32 arg0, u32 arg1)
{
	Unk_ov010_020cd400 *self = (Unk_ov010_020cd400 *)object;
	self->_0b8 = data_ov010_02123c38;
	self->_0e8 = arg0;
	self->_0e9 = arg1;
}

extern "C" void func_ov010_020cd668(Unk_ov010_020cd400 *self, Vec2_32 *position)
{
	Vec2_32 *center = &self->_090;
	position->x = center->x;
	position->y = center->y;
	position->y += self->_0d4;
}

extern "C" void func_ov010_020cd6c4(void *object, u32, u32)
{
	Unk_ov010_020cd400 *self = (Unk_ov010_020cd400 *)object;
	self->_0dc += self->_0de;
	(self->*self->_0b8)();
	self->_0a0 = self->_0c0;
	self->_0a4 = self->_0e4;
	self->func_ov010_020cd420();
	self->func_ov010_020cdaa0();
}

void Unk_ov010_020cd400::func_ov010_020cd7e0()
{
	s32 value = this->_0c0 - ((this->_0c0 >> 3) + 0x200);
	if ((this->_0c0 - ((this->_0c0 >> 3) + 0x200)) < 0) {
		value = 0;
	}
	this->_0c0 = value;
	s32 value2 = this->_0b0 + (((this->_0d8 - this->_0b0) >> 3) + 0x200);
	if ((this->_0b0 + (((this->_0d8 - this->_0b0) >> 3) + 0x200)) > this->_0d8) {
		value2 = this->_0d8;
	}
	this->_0b0 = value2;
	this->func_ov010_020cda1c(3, 2);
	this->func_ov010_020cdad0();
	if (this->_0c0 <= 0 && this->_0e6 == 0) {
		s32 value3 = this->_0d8;
		if (this->_0b0 >= this->_0d8) {
			this->_0ea = 1;
			value3 = 1;
		}
	}
}

extern "C" void func_ov010_020cd86c(Unk_ov010_020cd400 *self)
{
	self->_0e0 += 0x180;
	self->func_ov010_020cdb04();
	self->func_ov010_020cda1c(7, 2);
	if ((self->_0e2 < 0x4000 && self->_0e0 >= 0x4000) || (self->_0e2 < 0xc000 && self->_0e0 >= 0xc000)) {
		self->_0a6++;
	}
	self->func_ov010_020cdad0();
	self->_0e2 = self->_0e0;
}

extern "C" void func_ov010_020cd8e0(Unk_ov010_020cd400 *self)
{
	self->_0e0 += 0x180;
	self->func_ov010_020cdb04();
	if ((self->_0e2 < 0x4000 && self->_0e0 >= 0x4000) || (self->_0e2 < 0xc000 && self->_0e0 >= 0xc000)) {
		self->_0a6++;
		if (self->_0e8 != 0) {
			self->_0de = (s32)Wifi::random() >> 22;
		}
	}
	self->func_ov010_020cdad0();
	self->_0e2 = self->_0e0;
}

void Unk_ov010_020cd400::func_ov010_020cd95c()
{
	this->_0e0 += 0x180;
	this->func_ov010_020cdb04();
	if (this->_0e0 >= 0x4000) {
		this->_0a6++;
		this->_0dc = 0;
		if (this->_0e9 != 0) {
			this->_0b8 = data_ov010_02123c50;
			this->_0cc = -0x400;
		} else {
			this->_0e6 = 0x1000;
			this->_0b8 = data_ov010_02123c48;
		}
	} else {
		this->_0e6 = (s16)this->_0e6 < 0 ? 0 : (s16)this->_0e6;
		this->func_ov010_020cdad0();
	}
	this->_0e2 = this->_0e0;
}

void Unk_ov010_020cd400::func_ov010_020cda10()
{
	this->func_ov010_020cdad0();
}

void Unk_ov010_020cd400::func_ov010_020cdaa0()
{
	s32 speed = this->_0d0 - 0x400;
	if (speed < -0x2000) {
		speed = -0x2000;
	}
	this->_0d0 = speed;
	s32 value = this->_0d4 + speed;
	if (value < 0) {
		value = 0;
	}
	this->_0d4 = value;
}

void Unk_ov010_020cd400::func_ov010_020cdad0()
{
	s32 sine = _FixedSin(this->_0dc);
	this->_0e4 = (u16)((sine * this->_0e6) >> 12) - 0x4000;
}

void Unk_ov010_020cd400::func_ov010_020cdb04()
{
	s32 value = func_ov010_020cdb64(this);
	s32 offset = _FixedMul(value, _FixedSin((u16)(this->_0e0 - 0x4000)));
	if (offset > 0) {
		offset = -offset;
	}
	this->_0c0 = offset + this->_0c4;
}

extern "C" s32 func_ov010_020cdb64(Unk_ov010_020cd400 *self)
{
	s32 value = self->_0c8 + self->_0cc;
	if (value < 0) {
		value = 0;
	}
	self->_0c8 = value;
	return value;
}

struct Unk_020cd690 {
	u8 _pad_000[0xea];
	u8 _0ea; // 0x0ea
};

namespace Nitro {
void func_01ff9010();
void func_02062418(void *);
}

extern u8 data_02085b20[];
extern "C" void func_ov010_020cd264(void *, void *);
extern "C" void func_ov010_020cd690(void *);

extern "C" void func_ov010_020cd690(void *a0)
{
	Unk_020cd690 *p = (Unk_020cd690 *)a0;
	if (p->_0ea == 0) {
		Nitro::func_01ff9010();
		Nitro::func_02062418(data_02085b20);
		func_ov010_020cd264(a0, ((u8 *)a0 + 0xa8));
	}
}

struct Data_ov010_02129220 {
	u16 _000; // 0x000
	u16 _002; // 0x002
	u16 _004; // 0x004
	u16 _006; // 0x006
};

extern Data_ov010_02129220 data_ov010_02129220[];
extern "C" void func_ov010_020cdcd0();

extern "C" void func_ov010_020cdcd0()
{
	for (s32 i = 0; i < 0x20; i++) {
		data_ov010_02129220[i]._000 = 0xffff;
		data_ov010_02129220[i]._002 = 0;
		data_ov010_02129220[i]._004 = 0;
		data_ov010_02129220[i]._006 = 0;
	}
}
