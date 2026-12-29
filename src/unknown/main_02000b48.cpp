#include "../common.hpp"

class MGScene;
class MGScene {
public:
	void postDestroy(u32);
};

namespace Nitro {
void EnableDisplay();
}

namespace Wifi {
void func_02001000();
s32 func_0200102c(s32);
void func_020014ec();
void func_0200163c();
}

extern u8 data_0203ab6c;
extern u8 data_02088814;
extern u16 data_0208883c;
extern "C" void func_020017bc(s32, s32);
extern "C" void func_0200ec78();
extern "C" void func_0200f170();
extern "C" s32 func_0200f2c8(s32);
extern "C" void func_0200f6b0();
extern "C" s32 func_020461c0();
extern "C" s32 func_02046220();
extern "C" void func_020462e8();
extern "C" void func_02046b80();
extern "C" s32 func_02046c78();

void Wifi::func_02001000()
{
	if (func_02046c78() != 0) {
		func_02046b80();
		func_0200ec78();
		func_0200f170();
	}
}

s32 Wifi::func_0200102c(s32 a0)
{
	s32 value = func_0200f2c8((u8)a0);
	return value != 0 ? (value + 4) : 0;
}

void Wifi::func_020014ec()
{
}

void Wifi::func_0200163c()
{
	if (data_02088814 == 1) {
		if (func_02046220() != 0) {
			func_020462e8();
			func_0200f6b0();
		} else if (func_020461c0() != 0) {
			data_0208883c = 4;
		}
	}
}

extern "C" void func_020017bc(s32 a0, s32 a1)
{
	if (a1 == 2) {
		data_0203ab6c = 0;
	}
	*(volatile u16 *)0x4000304 = (*(volatile u16 *)0x4000304 & -0x20f) | 0x20e;
	Nitro::EnableDisplay();
	*(volatile u32 *)0x4001000 = *(volatile s32 *)0x4001000 | 0x10000;
	((MGScene *)a0)->postDestroy(a1);
}

extern "C" void func_020017a4();
extern "C" void func_0202367c(s32, s32);

#pragma thumb on
extern "C" void func_020017a4()
{
	func_0202367c(0xb, 0x78);
}
#pragma thumb off

extern "C" void func_020017b0();
extern "C" void func_0202367c(s32, s32);

#pragma thumb on
extern "C" void func_020017b0()
{
	func_0202367c(0xa, 0x3c);
}
#pragma thumb off
