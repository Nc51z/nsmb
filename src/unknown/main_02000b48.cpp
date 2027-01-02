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

namespace Wifi {
void func_020010a8();
}

namespace Net { extern u8 connectionState; }
extern u8 data_02088814;
extern u16 data_02088844;

void Wifi::func_020010a8()
{
	if (Net::connectionState == 1 && data_02088814 == 0) {
		data_02088814 = 1;
		data_02088844 = 0xe10;
	}
}

namespace Wifi {
s32 func_020010e8();
}

extern u8 IS_MULTIBOOT;
namespace Net { extern u8 connectionState; }
extern u8 data_02088818;
extern s32 data_02088858;
extern "C" void func_0200f4e0(s32);
extern "C" void func_0200f608();
extern "C" void func_0200f7cc(s32);
extern "C" s32 func_02046644(s32);

s32 Wifi::func_020010e8()
{
	if ((data_02088818 == 6 ? 1 : 0) == 0) {
		return 0;
	}
	s32 value = 0;
	s32 value2 = 0;
	if (Net::connectionState != 0) {
		value = Net::connectionState;
		value2 = Net::connectionState != 9 ? 1 : 0;
	}
	if (value2 != 0) {
		return 0;
	}
	func_0200f608();
	if (func_02046644(data_02088858) == 0) {
		return 0;
	}
	func_0200f4e0(0);
	IS_MULTIBOOT = 1;
	func_0200f7cc(2);
	return 1;
}

struct Data_02088854 {
	u8 _000; // 0x000
};

struct Unk_44b30ae1 {
	u8 _pad_000[0x1c];
	u8 _01c; // 0x01c
};

namespace Wifi {
s32 func_02001198(void *);
}

extern u8 IS_MULTIBOOT;
namespace Net { extern u8 connectionState; }
extern u8 data_020887e8;
extern u8 data_020887f0;
extern u8 data_02088818;
extern Data_02088854 *data_02088854;
extern s32 data_02088858;
extern "C" void func_0200f4e0(s32);
extern "C" void func_0200f608();
extern "C" void func_0200f7cc(s32);
extern "C" s32 func_02046adc(s32, s32);

s32 Wifi::func_02001198(void *a0)
{
	Unk_44b30ae1 *p = (Unk_44b30ae1 *)a0;
	if ((data_02088818 == 6 ? 1 : 0) == 0) {
		return 0;
	}
	s32 value = 0;
	s32 value2 = 0;
	if (Net::connectionState != 0) {
		value = Net::connectionState;
		value2 = Net::connectionState != 9 ? 1 : 0;
	}
	if (value2 != 0) {
		return 0;
	}
	func_0200f608();
	p->_01c = data_020887e8;
	if (func_02046adc(data_02088858, (s32)a0) == 0) {
		return 0;
	}
	func_0200f4e0(1);
	data_020887f0 = 0;
	IS_MULTIBOOT = 1;
	func_0200f7cc(1);
	data_02088854->_000 |= 2;
	return 1;
}

namespace Wifi {
s32 func_02001050(s32);
}

extern "C" s32 func_02046210();
extern "C" u8 *func_020463ec();

struct WifiEntry {
	u8 _000[0x4c0];
};

s32 Wifi::func_02001050(s32 a0)
{
	u8 *value = (u8 *)func_0200f2c8((u8)a0);
	if (value != 0) {
		u8 *entry;
		if (func_02046210() == 0) {
			entry = value + 0x50;
		} else {
			entry = (u8 *)&((WifiEntry *)func_020463ec())[a0] + 0x220;
		}
		if (entry[1] != 0) {
			return (s32)entry;
		}
	}
	return 0;
}
