#include "ov009_020cc2e0.hpp"

extern s32 *data_ov009_020dbba8;
extern s32 *data_ov009_020dbbb0;
extern "C" bool func_ov009_020cd41c(void *, s32);

extern u8 data_ov009_020daa54[];
extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" void func_ov009_020cea8c(void *, u32, u32);

extern s32 data_02087710;


extern "C" void func_ov009_020cd460()
{
}

extern "C" void func_ov009_020cdd50()
{
	data_02085e0c = 0;
	func_0200b87c();
	data_02087700 = data_02087710;
	func_0200b83c(4);
	func_0200b83c(5);
	func_02009a30(0x778, 0, 1);
}


extern "C" void func_ov009_020cea8c(void *object, u32, u32)
{
	Unk_ov009_020cea8c *self = (Unk_ov009_020cea8c *)object;
	func_0200c600(data_ov009_020daa54, self->_09c + 0xef, (self->_098 + 0xaf) + self->_09c, 0x10, self->_071 == 1 ? 1 : 0, 0, NULL, 0, NULL, 0);
}


void Logo::func_ov009_020cc8ac()
{
	if (this->_1e >= 0) {
		if (this->_14 > 0) {
			this->_20 = 0x11;
		} else {
			this->_1e = 0;
			this->_20 = 0;
		}
	}
	if (this->_10 >= 0) {
		this->_14 = 0;
		this->_18 = 0;
		this->_1c = 0;
		this->_1e = 0;
		this->_20 = 0;
		this->func_ov009_020cc87c(0xf);
	}
}

void Logo::func_ov009_020cc914()
{
	if (data_ov009_020dbbb0[1] == 0x11) {
		this->_14 = -0x4000;
		this->_18 = 0x800;
		this->_1e = -0x300;
		this->_20 = 0x100;
		this->_024 = 0;
		this->func_ov009_020cc87c(0xe);
	}
}

void Logo::func_ov009_020cc978()
{
	if (this->_10 == 0) {
		this->_14 = 0;
		this->_18 = 0;
		this->_1c = 0x1a0;
		this->_1e = 0;
		this->_20 = 0;
		this->_024 = 1;
		this->func_ov009_020cc87c(0xd);
	}
}

void Logo::func_ov009_020cca0c()
{
	if (this->_10 >= (-0x14000)) {
		this->_10 = -0x14000;
		this->_14 = 0;
		this->_18 = 0;
		this->func_ov009_020cc87c(0xb);
	}
}

void Logo::func_ov009_020cca4c()
{
	if (this->_10 >= (-0x14000)) {
		this->_10 = -0x14000;
		this->_14 = -0x3000;
		this->func_ov009_020cc87c(0xa);
	}
}

void Logo::func_ov009_020ccb24()
{
	if (this->_1e >= 0) {
		if (this->_14 > 0) {
			this->_20 = 0x1a;
		} else {
			this->_1e = 0;
			this->_20 = 0;
		}
	}
	if (this->_10 >= 0) {
		this->_14 = 0;
		this->_18 = 0;
		this->_1c = 0;
		this->_1e = 0;
		this->_20 = 0;
		this->func_ov009_020cc87c(0xf);
	}
}

void Logo::func_ov009_020ccb8c()
{
	if (data_ov009_020dbbb0[1] == 0x11) {
		this->_14 = -0x4000;
		this->_18 = 0x800;
		this->_1e = 0x300;
		this->_20 = -0x100;
		this->_024 = 0;
		this->func_ov009_020cc87c(7);
	}
}

void Unk_ov009_020cd138::func_ov009_020cd1c0()
{
	for (s32 i = 0; i < 3; i++) {
		this->_000[i].func_ov009_020ccfc8(i);
	}
	this->_078 = 0;
}

void TitleScreenCutscene::func_ov009_020cd3dc(u32, u32)
{
	this->_03c++;
	(this->*this->_008)();
}

void TitleScreenCutscene::func_ov009_020cd660()
{
	if (this->_03c >= 0x168) {
		func_ov009_020cd41c(this, 0x15);
	}
}

void TitleScreenCutscene::func_ov009_020cd688()
{
	if (this->_03c >= 0x30) {
		func_ov009_020cd41c(this, 0x10);
	}
}

void TitleScreenCutscene::func_ov009_020cd6b0()
{
	if (this->_03c >= 0x1e) {
		func_ov009_020cd41c(this, 0xc);
	}
}

void TitleScreenCutscene::func_ov009_020cd6d8()
{
	if (data_ov009_020dbba8[2] != 0) {
		if (this->_03c >= 0x3c) {
			func_020131fc(9, 0);
			this->_906 = 1;
			func_ov009_020cd41c(this, 0x1d);
		}
	} else if (this->_03c >= 0x50) {
		func_ov009_020cd41c(this, 0xd);
	}
}

void TitleScreenCutscene::func_ov009_020cd770()
{
	if (this->_03c >= 0xc0) {
		func_ov009_020cd41c(this, 6);
	}
}

void TitleScreenCutscene::func_ov009_020cd7c8()
{
	if (this->_03c >= 4) {
		func_ov009_020cd41c(this, 4);
	}
}

void TitleScreenCutscene::func_ov009_020cd7f0()
{
	if (this->_03c >= 0xc8) {
		func_ov009_020cd41c(this, 3);
	}
}

void TitleScreenCutscene::func_ov009_020cd818()
{
	if (this->_03c >= 0x80) {
		func_02012398(0x101, NULL);
		func_ov009_020cd41c(this, 2);
	}
}
