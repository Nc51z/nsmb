#include "ov010_020cc2e0.hpp"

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

extern "C" void func_ov010_020cd098()
{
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
