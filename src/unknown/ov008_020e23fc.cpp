#include "../common.hpp"

struct Data_save {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
};

struct Unk_020e2a68 {
	u8 _pad_000[0x14];
	s32 _014; // 0x014
	u8 _pad_018[0x4];
	u16 _01c; // 0x01c
};

struct Unk_020e2a8c {
	u8 _pad_000[0x14];
	s32 _014; // 0x014
};

namespace FS {
void unloadFile(void *);
}

namespace Nitro {
void func_02063b4c();
void func_02063ba4(void *, u32, u32);
void func_02063c18();
void func_02063c60();
void func_02063cd0(void *, u32, u32);
void func_02063e34();
}

extern u8 data_ov008_020f15b0;
extern u8 data_ov008_020f15b4;
extern s32 data_ov008_020f15b8;
extern s32 data_ov008_020f15c0;
extern s32 data_ov008_020f1648;
extern "C" void func_02007684(s32, s32);
extern "C" void func_ov008_020e23fc(s32, s32);
extern "C" void func_ov008_020e244c();
extern "C" void func_ov008_020e24d8();
extern "C" void func_ov008_020e2514();
extern "C" void func_ov008_020e2550();
extern "C" void func_ov008_020e29b4();
extern "C" s32 func_ov008_020e2a68(void *);
extern "C" s32 func_ov008_020e2a8c(void *);
extern "C" void func_ov008_020e2ae0(s32, s32, s32);
extern "C" void func_ov008_020e2b14(s32, s32, s32);
extern "C" s32 func_ov008_020e2c70();
extern "C" void func_ov008_020e2d0c();
extern "C" void func_ov008_020e2d20();
extern Data_save save;

extern "C" void func_ov008_020e244c()
{
	func_ov008_020e23fc(0xc, 0);
	data_ov008_020f15b4 = 8;
	data_ov008_020f15b8 = 0x78;
}

extern "C" void func_ov008_020e24d8()
{
	func_ov008_020e23fc(9, 1);
	data_ov008_020f15b4 = 6;
	data_ov008_020f15b0 = 1;
}

extern "C" void func_ov008_020e2514()
{
	func_ov008_020e23fc(7, 1);
	data_ov008_020f15b4 = 5;
	data_ov008_020f15b0 = 0;
}

extern "C" void func_ov008_020e2550()
{
	if (data_ov008_020f15b4 == 0) {
		data_ov008_020f15b4 = 1;
		save._008 |= 0x20;
	}
}

extern "C" void func_ov008_020e29b4()
{
	FS::unloadFile((void *)data_ov008_020f15c0);
}

extern "C" s32 func_ov008_020e2a68(void *a0)
{
	Unk_020e2a68 *p = (Unk_020e2a68 *)a0;
	return ((u32)(p->_014 & 0x1c000000) >> 26) == 2 ? (p->_01c << 3) : (p->_01c << 4);
}

extern "C" s32 func_ov008_020e2a8c(void *a0)
{
	Unk_020e2a8c *p = (Unk_020e2a8c *)a0;
	return (p->_014 & 0xffff) << 3;
}

extern "C" void func_ov008_020e2ae0(s32 a0, s32 a1, s32 a2)
{
	func_02007684(a0, a2);
	Nitro::func_02063c18();
	Nitro::func_02063ba4((void *)a0, a1, a2);
	Nitro::func_02063b4c();
}

extern "C" void func_ov008_020e2b14(s32 a0, s32 a1, s32 a2)
{
	func_02007684(a0, a2);
	Nitro::func_02063e34();
	Nitro::func_02063cd0((void *)a0, a1, a2);
	Nitro::func_02063c60();
}

extern "C" s32 func_ov008_020e2c70()
{
	return data_ov008_020f1648 > 0 ? 1 : 0;
}

extern "C" void func_ov008_020e2d0c()
{
	data_ov008_020f1648 = 0;
}

extern "C" void func_ov008_020e2d20()
{
	data_ov008_020f1648 = 0;
}

namespace FS {
s32 loadExtFile(u32);
}

extern s32 data_02087700;
extern u8 data_ov008_020f15b0;
extern u8 data_ov008_020f15b4;
extern s32 data_ov008_020f15c0;
extern u8 data_ov008_020f15d0[];
extern "C" void func_02009a30(s32, s32, s32);
extern "C" void func_0200b83c(s32);
extern "C" void func_0200b87c();
extern "C" void func_0201443c(s32);
extern "C" void func_020144a8(void *);
extern "C" s32 func_02017190(s32);
extern "C" void func_ov008_020e29cc();

extern "C" void func_ov008_020e29cc()
{
	data_ov008_020f15b4 = 0;
	data_ov008_020f15b0 = 0;
	func_0200b87c();
	data_02087700 = 0;
	func_0200b83c(0);
	func_02009a30(0x75c, 0, 1);
	func_020144a8(data_ov008_020f15d0);
	func_0201443c((s32)data_ov008_020f15d0);
	data_ov008_020f15c0 = FS::loadExtFile(func_02017190(0));
}

namespace App { extern u8 sleepControl; }
extern u8 data_ov008_020f15b4;
extern s32 data_ov008_020f15b8;
extern "C" void func_ov008_020e23fc(s32, s32);
extern "C" void func_ov008_020e2488();

extern "C" void func_ov008_020e2488()
{
	func_ov008_020e23fc(0xb, 0);
	data_ov008_020f15b4 = 7;
	data_ov008_020f15b8 = 0x78;
	App::sleepControl |= 0x10;
}
