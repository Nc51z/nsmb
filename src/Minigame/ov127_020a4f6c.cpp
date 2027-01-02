#include "ov127_020a4f6c.hpp"

extern u8 data_ov127_020b6f04;
extern u8 data_ov127_020b88e4;
extern s32 data_ov127_020b88f0;
extern s32 data_ov127_020b88f4;
extern "C" s32 func_ov127_020a4f9c();
extern "C" bool func_ov127_020a5390();
extern "C" bool func_ov127_020a6c3c(s32);


namespace Nitro
{
void func_0206c798();
s32 func_0206c84c(long);
void func_0206ca00();
void func_0206cfd8(u32);
void func_0206cff0(u32);
void func_0206d554();
}

struct Unk_ov127_020b88a4 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	u8 _pad_18[0x4];
	s16 _1c; // 0x1c
	s16 _1e; // 0x1e
	s32 _20; // 0x20
	u16 _24; // 0x24
	s16 _26; // 0x26
	s32 _28; // 0x28
	s32 _2c; // 0x2c
	s32 _30; // 0x30
	s32 _34; // 0x34
	u32 _38; // 0x38
};

// Parameters of the stream
struct Unk_ov127_020a5298_Info {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u16 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
};

extern Unk_ov127_020b88a4 data_ov127_020b88a4;
extern s32 data_ov127_020b88ec;
extern u8 data_ov127_020b88fc[4];

Unk_ov127_020a4f78::Unk_ov127_020a4f78()
{
	this->collision = 0;
}

void Unk_ov127_020a4f78::virt_10()
{
	this->collision = 0;
}

extern "C" s32 func_ov127_020a4f9c()
{
	Unk_ov127_020b88a4 *stream = &data_ov127_020b88a4;

	if (stream->_2c == 0) {
		return 0;
	}
	return (s32)stream;
}

extern "C" void func_ov127_020a4fb4(u32 volume)
{
	if (data_ov127_020b88a4._38 == volume) {
		return;
	}
	if ((u8)volume > 3) {
		volume = 3;
	}
	Nitro::func_0206cfd8(volume);
	data_ov127_020b88a4._38 = volume;
}

extern "C" void func_ov127_020a521c()
{
	if (data_ov127_020b88a4._28 != 0) {
		Nitro::func_0206c798();
		data_ov127_020b88a4._28 = 0;
	}
}

extern "C" s32 func_ov127_020a5254()
{
	if (data_ov127_020b88a4._28 != 0) {
		return 1;
	}

	Nitro::func_0206c84c((long)&data_ov127_020b88a4);
	s32 one = 1;
	s32 value = data_ov127_020b88a4._04;
	data_ov127_020b88a4._28 = one;
	data_ov127_020b88a4._34 = value;
}

extern "C" s32 func_ov127_020a5298(const Unk_ov127_020a5298_Info *info)
{
	data_ov127_020b88a4._2c = 1;
	data_ov127_020b88a4._1e = 0;
	data_ov127_020b88a4._1c = 0;
	data_ov127_020b88a4._26 = 0;
	data_ov127_020b88a4._28 = 0;
	data_ov127_020b88a4._20 = info->_08;
	data_ov127_020b88a4._30 = info->_18;
	data_ov127_020b88a4._24 = info->_0c;
	data_ov127_020b88a4._00 = info->_10;
	data_ov127_020b88a4._04 = info->_00;
	data_ov127_020b88a4._08 = info->_04;
	data_ov127_020b88a4._0c = 0x01ff61fe / (u32)info->_14;
	data_ov127_020b88a4._10 = 1;
	data_ov127_020b88a4._14 = 0;
	return (s32)&data_ov127_020b88a4;
}

extern "C" void func_ov127_020a532c()
{
	Nitro::func_0206ca00();
	Nitro::func_0206d554();
	Nitro::func_0206cff0(1);
	Nitro::func_0206cfd8(2);
	data_ov127_020b88a4._38 = 2;
	data_ov127_020b88a4._2c = 0;
}

extern "C" bool func_ov127_020a6c3c(s32 stream)
{
	data_ov127_020b88ec = stream;
	data_ov127_020b88f0 = 1;
	data_ov127_020b88e4 = 0;
	data_ov127_020b88f4 = 0;
	for (s32 i = 0; i < 4; i++) {
		data_ov127_020b88fc[i] = 0;
	}
	return false;
}

extern "C" void func_ov127_020a536c()
{
	func_ov127_020a5390();
}

extern "C" bool func_ov127_020a5378()
{
	return func_ov127_020a6c3c(func_ov127_020a4f9c());
}

extern "C" void func_ov127_020a6bd0(s32 arg0)
{
	data_ov127_020b6f04 = arg0;
}

extern "C" void func_ov127_020a6be0()
{
	if (data_ov127_020b88f0 != 0) {
		data_ov127_020b88f0 = 0;
		data_ov127_020b88e4 = 0;
		data_ov127_020b88f4 = 0;
	}
}

extern "C" s32 func_ov127_020a6c18()
{
	return data_ov127_020b88f0;
}

extern "C" void func_ov127_020a6c28()
{
	data_ov127_020b88f0 = 1;
}

extern "C" s32 func_ov127_020a6ca0(s32 arg0)
{
	if (arg0 > 0x7f && arg0 <= 0xfe) {
		return arg0 - 0x7f;
	}
	return 0x7f - arg0;
}

extern "C" s32 func_ov127_020a6cbc(s32 arg0)
{
	return arg0 == 0xfff0 ? 0xffe0 : arg0;
}

extern "C" s32 func_ov127_020a6cd4(s32 arg0)
{
	return arg0 == 0xff ? 0xfe : arg0;
}
