#include "ov087_0217e030.hpp"
#include "Object50.hpp"

extern "C" void func_ov087_0217e14c(Unk_ov087_0217e420 *);

Object50::~Object50()
{
}

Unk_ov087_0217e420::~Unk_ov087_0217e420()
{
}

Unk_ov087_0217e420::Unk_ov087_0217e420()
{
	this->_01c = 0;
}

extern "C" BOOL func_ov087_0217e448(Object50 *self)
{
	for (s32 i = 0; i < 3; i++) {
		func_ov087_0217e14c(&self->_3f4[i]);
	}
	return TRUE;
}


extern "C" bool func_ov087_0217e43c()
{
	return true;
}

extern "C" void func_ov087_0217e444()
{
}

extern "C" bool func_ov087_0217e9e8()
{
	func_0200b83c(0x12);
	return true;
}

extern "C" void func_ov087_0217e244(Unk_ov087_0217e14c *self)
{
	if (self->_01c != 0) {
		s32 value = self->_019;
		if (value != 0) {
			self->_019 = value - 1;
			if (self->_019 == 0) {
				self->_01c = 0;
				return;
			}
		}
		if (self->_01b != 0) {
			self->_01a++;
			if ((self->_01a & 0x30) != 0) {
				s32 value2 = self->_018;
				if (value2 == 2) {
					self->_004 -= 0x1000;
					return;
				}
				if (value2 == 3) {
					self->_004 += 0x1000;
				} else {
					self->_008 += 0x1000;
				}
				return;
			}
			return;
		}
		self->_004 += self->_010;
		self->_008 += self->_014;
		s32 value3 = self->_018;
		if (value3 == 0) {
			s32 value4 = self->_014;
			if (value4 >= 0) {
				self->_014 = value4 - 0x700;
			} else {
				self->_01b++;
			}
			return;
		}
		if (value3 == 1) {
			s32 value5 = self->_014;
			if (value5 <= 0) {
				self->_014 = value5 + 0x700;
			} else {
				self->_01b++;
			}
			return;
		}
		if (value3 == 2) {
			s32 value6 = self->_010;
			if (value6 >= 0) {
				self->_010 = value6 - 0x700;
			} else {
				self->_01b++;
			}
			return;
		}
		s32 value7 = self->_010;
		if (value7 <= 0) {
			self->_010 = value7 + 0x700;
		} else {
			self->_01b++;
		}
		return;
	}
}
