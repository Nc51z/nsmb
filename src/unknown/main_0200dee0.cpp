#include "../common.hpp"

class Vec2_32;
struct Data_0203abb0 {
	u8 _pad_000[0x4];
	u16 _004; // 0x004
};

struct Unk_0200e854 {
	u8 _pad_000[0x2];
	u16 _002; // 0x002
};

struct Unk_0200eacc {
	u8 _pad_000[0x4];
	u8 _004; // 0x004
};

struct Unk_0200eacc_2 {
	u8 _pad_000[0x8];
	u8 _008; // 0x008
};

struct Unk_0200eb10 {
	u16 _000; // 0x000
};

struct Unk_0200eb30 {
	u8 _pad_000[0x4];
	u8 _004; // 0x004
};

struct Unk_0201081c {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	u8 _pad_00c[0x8];
	s32 _014; // 0x014
};

void func_02011d94(u32);
void func_02011dc4(u32);
void func_02011e3c(u32);
namespace Nitro {
void FS_Overlays_unload(u32);
void func_02066fe8(void *, u32, u32);
}

class System {
public:
	static void sleepSystemThread();
};


extern Data_0203abb0 data_0203abb0;
extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 data_02088800;
extern u8 data_02088808;
extern u8 data_020888e8[];
extern u8 data_02088920[];
extern s32 data_02088b58;
extern s32 data_02088b68;
extern s32 data_02088b74;
extern s32 data_02088b80;
extern s32 data_02088b88;
extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" void func_0200e33c(s32);
extern "C" void func_0200e508();
extern "C" void func_0200e50c();
extern "C" void func_0200e510();
extern "C" void func_0200e798();
extern "C" void func_0200e7b8(s32);
extern "C" void func_0200e7c4(s32);
extern "C" s32 func_0200e854(s32);
extern "C" s32 func_0200eacc(s32, s32);
extern "C" void func_0200eb00(s32, s32);
extern "C" s32 func_0200eb10(s32);
extern "C" s32 func_0200eb30(s32);
extern "C" s32 func_0200eb50(s32);
extern "C" s32 func_0200ee40(s32);
extern "C" void func_0200f144();
extern "C" void func_0200f170();
extern "C" void func_0200f7cc(s32);
extern "C" void func_020103bc(s32, s32, s32);
extern "C" s32 func_02010740(s32);
extern "C" s32 func_02010784(s32, s32);
extern "C" s32 func_0201081c(s32, s32);
extern "C" void func_02010960();
extern "C" void func_02010964();
extern "C" void func_0201097c(s32, s32);
extern "C" void func_02010a84();
extern "C" void func_02011344(s32);
extern "C" void func_02011364(s32);
extern "C" void func_02011df4(s32);
extern "C" void func_020123d8();
extern "C" void func_02012624();
extern "C" void func_02017560();
extern "C" bool func_02046c28();

extern "C" void func_0200e33c(s32 a0)
{
	if (a0 != -1) {
		Nitro::FS_Overlays_unload(a0);
	}
}

extern "C" void func_0200e508()
{
}

extern "C" void func_0200e50c()
{
}

extern "C" void func_0200e510()
{
}

extern "C" void func_0200e798()
{
	func_0200eb00(0x2a, 0);
}

extern "C" void func_0200e7b8(s32 a0)
{
	func_02011344(a0);
}

extern "C" void func_0200e7c4(s32 a0)
{
	func_02011364(a0);
}

extern "C" s32 func_0200e854(s32 a0)
{
	s32 value = func_0200eb50(a0);
	return value != 0 ? ((Unk_0200e854 *)value)->_002 : 0;
}

extern "C" s32 func_0200eacc(s32 a0, s32 a1)
{
	s32 value = func_0200eb50(a0);
	if (value != 0 && (((Unk_0200eacc *)value)->_004 & 0xf) == 3) {
		return ((Unk_0200eacc_2 *)(value + a1))->_008;
	}
	return 0;
}

extern "C" void func_0200eb00(s32 a0, s32 a1)
{
	data_020888e8[a0] = a1;
}

extern "C" s32 func_0200eb10(s32 a0)
{
	s32 value = func_0200eb50(a0);
	return value != 0 ? ((Unk_0200eb10 *)value)->_000 : 0;
}

extern "C" s32 func_0200eb30(s32 a0)
{
	s32 value = func_0200eb50(a0);
	return value != 0 ? ((Unk_0200eb30 *)value)->_004 : 0;
}

extern "C" s32 func_0200ee40(s32 a0)
{
	if (a0 >= 0) {
		return func_02010784((s32)data_02088920, a0);
	}
	if (func_02010740((s32)data_02088920) != 0 && data_02088808 == 0) {
		return 1;
	}
	return 0;
}

extern "C" void func_0200f144()
{
	Nitro::func_02066fe8(data_020888e8, 0, 0x36);
	func_0200f7cc(6);
}

extern "C" void func_0200f170()
{
	data_020887f0 = func_02046c28();
	data_02088800 = 1;
	data_020887f4 = 1;
	func_0200f7cc(5);
}

extern "C" s32 func_02010740(s32 a0)
{
	s32 value = 1;
	for (s32 i = 0; i < 4; i++) {
		if (func_02010784(a0, i) == 0) {
			value = 0;
		}
	}
	return value;
}

extern "C" s32 func_0201081c(s32 a0, s32 a1)
{
	((Unk_0201081c *)((a1 * 0x18) + a0))->_008 = 0;
	((Unk_0201081c *)((a1 * 0x18) + a0))->_014 = 0;
	return (a1 * 0x18) + a0;
}

extern "C" void func_02010960()
{
}

extern "C" void func_02010964()
{
	System::sleepSystemThread();
	func_020123d8();
}

extern "C" void func_0201097c(s32 a0, s32 a1)
{
	data_0203abb0._004 = a0 | (a1 << 12);
	func_0200c600(&data_0203abb0, 2, 0xae, 0x10, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_02010a84()
{
	func_020103bc((s32)(void *)func_02010964, (s32)(void *)func_02017560, (s32)(void *)func_0201097c);
}

void func_02011d94(u32 a0)
{
	if (data_02088b80 == a0) {
		data_02088b68 = -1;
		data_02088b88 = a0;
	}
}

void func_02011dc4(u32 a0)
{
	data_02088b68 = a0;
}

extern "C" void func_02011df4(s32 a0)
{
	if ((data_02088b80 == -1 ? 1 : 0) != 0) {
		func_02011e3c(a0);
	}
	data_02088b74 = 1;
}

extern "C" void func_02012624()
{
	data_02088b58 = 0;
}
