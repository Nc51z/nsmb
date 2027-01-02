#include "../common.hpp"

class MGScene;
struct Unk_0208b614;
class MGScene {
public:
	void postDestroy(u32);
	static void func_02024ad0(Unk_0208b614 *);
	static void func_02024bec(u16, u32, u32);
};

struct Unk_0208b614 {
	virtual void vf00();
	virtual void vf04();
	virtual void vf08();
	virtual void vf0c();
	virtual void vf10();
	virtual s32 vf14();
};

namespace Nitro {
void EnableDisplay();
}

namespace Wifi {
void func_02001000();
s32 func_0200102c(s32);
void func_020014ec();
void func_020014f0();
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

extern u8 IS_MULTIBOOT;
extern u8 data_02088804;
extern u8 data_0208880c;
extern u8 data_02088814;
extern u8 data_0208882c;
extern u16 data_02088844;
extern "C" s32 func_0200f9f8(s32);
extern "C" s32 func_0200fae0(s32);
extern "C" s32 func_02046ba8();

struct Data_02088854 {
	u8 _000; // 0x000
};
extern Data_02088854 *data_02088854;

void Wifi::func_020014f0()
{
	s32 value = func_0200fae0(1) & 0x10;
	if (value == 0) {
		func_0200f9f8(value);
		if (IS_MULTIBOOT != 0 && (u32)data_02088804 >= data_0208880c) {
			Wifi::func_02001000();
		}
	}
	if (IS_MULTIBOOT != 0) {
		s32 value2 = func_02046ba8();
		s32 i = 0;
		s32 value3 = 0;
		if ((s32)data_0208882c > 0) {
			do {
				if ((value2 & (1 << value3)) != 0) {
					i++;
					data_02088854[value3]._000 |= 4;
				} else if ((data_02088854[value3]._000 & 4) != 0) {
					data_0208883c = 8;
				}
				value3++;
			} while (value3 < data_0208882c);
		}
		if (data_02088814 == 1) {
			if (i < data_0208880c) {
				data_02088844++;
				if ((u32)data_02088844 > 0x258) {
					data_0208883c = 8;
				}
				return;
			}
			data_02088814 = 0;
			return;
		}
		return;
	}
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

namespace Nitro_ {
void func_02063af0(u16 *, u32, u32);
}
namespace Nitro {
void func_02063a88(u32, u32, u32);
}

struct Unk_ov001_020cd030_Scene {
	u8 _000[0x64]; // 0x000
	u16 _064; // 0x064
	u16 _066; // 0x066
	u8 _068[4]; // 0x068
	u8 _06c; // 0x06c
	u8 _06d[3]; // 0x06d
	Unk_0208b614 fader; // 0x070
};

u8 func_02004c30();
void func_02018ac0();
u16 func_02043398(u16 *);
u32 func_02006674(u32);
s32 func_020128c4(void *);
extern "C" s32 func_020128fc();
extern "C" u32 func_02004cb8(u32, u32, u32, u32, u32);
extern "C" void func_0202337c();
extern u8 data_02088e24[];
extern u16 data_0208b658[];
extern u8 data_0208b590;
extern u8 data_0208b594;
extern u8 data_ov001_020cebc4;

extern "C" s32 func_02001834(Unk_ov001_020cd030_Scene *self)
{
	if (data_ov001_020cebc4 == 0) {
		data_ov001_020cebc4 = func_02004c30();
		if (data_ov001_020cebc4 == 0) {
			return 1;
		}
		func_02018ac0();
	}
	if (self->fader.vf14() != 0) {
		switch (self->_06c) {
		case 0: {
			s32 value = func_020128c4(data_02088e24);
			if (value != 0 && value == 3) {
				func_020128fc();
			}
			break;
		}
		case 7:
			break;
		}
		self->_06c = 7;
		if (func_02043398(&self->_064) == 0) {
			MGScene::func_02024bec(0x148, 0, 0);
		}
	}
	return 1;
}

extern "C" s32 func_020018ec(Unk_ov001_020cd030_Scene *self)
{
	u16 zero = 0;
	Nitro_::func_02063af0(&zero, 0, 2);
	Nitro::func_02063a88((u32)&zero, 0, 2);
	data_0208b594 = 0;
	data_0208b590 = 0;
	*(volatile s32 *)0x4000000 = (*(volatile s32 *)0x4000000) & ~0x1f00;
	*(volatile s32 *)0x4001000 = (*(volatile s32 *)0x4001000) & ~0x1f00;
	self->_064 = 0;
	self->_06c = 0;
	self->_066 = 0;
	func_02006674(1);
	data_0208b658[6] = 0;
	MGScene::func_02024ad0(&self->fader);
	data_ov001_020cebc4 = func_02004cb8((u32)func_0202337c, 0, 0xf, 0, 0x1000);
	return 1;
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
