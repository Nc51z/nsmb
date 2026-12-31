#include "../common.hpp"
#include "../Minigame/Unk_0203ab7c.hpp"
#include "../system/SlotHandle.hpp"

class OptionSave;
class Save;
class StageLayout;
class Vec2_32;
struct Data_0203abb0 {
	u8 _pad_000[0x4];
	u16 _004; // 0x004
};

struct Data_0203aeb0 {
	s32 _000; // 0x000
	u8 _pad_004[0x4];
};

struct Data_0203aeb4 {
	s32 _000; // 0x000
	u8 _pad_004[0x4];
};

struct Data_0208b168 {
	s32 _000; // 0x000
	u8 _pad_004[0x4];
	s32 _008; // 0x008
};

struct Data_save {
	u8 _000; // 0x000
	u8 _pad_001[0x1];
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

struct Unk_020119e8 {
	u8 _pad_000[0x2];
	u16 _002; // 0x002
};

struct Unk_02011b84 {
	u8 _pad_000[0x1a];
	s16 _01a; // 0x01a
};

struct Unk_020128d8 {
	s32 _000; // 0x000
};

struct Unk_02012f24 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_0201301c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_02013064 {
	s32 _000; // 0x000
	u8 _pad_004[0x8];
	s32 _00c; // 0x00c
};

struct Unk_02012a20 {
	u8 _pad_000[0x18];
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	u8 _pad_024[0x4];
	s32 _028; // 0x028
};

class WifiShitClass {
public:
	WifiShitClass();
	virtual ~WifiShitClass();

	void func_0201190c();
};

class WifiConsoleSettings {
public:
	u8 _pad_004[0x12];
	u8 _016; // 0x016

	WifiConsoleSettings();
	virtual ~WifiConsoleSettings();
};

void func_02011b64();
void func_02011c34(u32);
void func_02011d40();
void func_02011d94(u32);
void func_02011dc4(u32);
void func_02011e3c(u32);
void func_020121e4(u32);
s32 func_02012934(u32);
void func_02012d6c(u32, Save *);
s32 func_02012ee0(u32, Save *);
void func_02013050(OptionSave *);
namespace FS { namespace Overlays {
s32 load(s32);
}}

namespace Nitro {
void FS_Overlays_unload(u32);
void func_0204f194(s32);
void func_0204f1dc(s32, s32);
void func_0204f20c(s32);
void func_0204f2d4();
void func_0204f2e0(s32, s32);
void func_02065b2c(void *);
void func_02065b9c(void *);
void func_02066fe8(void *, u32, u32);
}

class StageLayout {
public:
	s32 func_ov000_020ad01c(u32);
};

class System {
public:
	static void sleepSystemThread();
};

extern "C" s32 MB_IsMultiBootChild();
extern "C" void Save_clearLoadedSaves();
extern "C" void Save_onStartup();
extern u8 data_02037450[];
extern u8 data_0203ab6c;
extern u8 data_0203ab70;
extern Data_0203abb0 data_0203abb0;
extern Data_0203aeb0 data_0203aeb0[];
extern Data_0203aeb4 data_0203aeb4[];
extern u8 data_0203bcc8[];
extern s32 data_02085a7c;
extern s32 data_02085a84;
extern s32 data_02085a90;
extern u8 data_02087630;
extern u8 data_020887e0;
extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 data_020887f8;
extern u8 data_02088800;
extern u8 data_02088808;
extern u8 data_02088830;
extern u16 data_0208883c;
extern u16 data_02088840;
extern u8 data_02088898[];
extern u8 data_020888e8[];
extern u8 data_02088920[];
extern u8 data_02088a48;
extern u8 data_02088a68[];
extern s32 data_02088b58;
extern s32 data_02088b5c;
extern s32 data_02088b60;
extern s32 data_02088b64;
extern s32 data_02088b68;
extern s32 data_02088b6c;
extern s32 data_02088b74;
extern s32 data_02088b80;
extern s32 data_02088b88;
extern u8 data_02088bb4[];
extern s32 data_02088bd4;
extern s32 data_02088bd8;
extern Data_0208b168 data_0208b168;
extern s32 data_ov000_020cad40;
extern u8 data_02088a4c;
extern u8 data_02088a94[];
extern s32 data_02088858;
extern u16 data_0203ae6c;
namespace Wifi { s32 func_02001270(); }
extern "C" s32 func_02010af0();
extern "C" s32 func_0200f6b0();
extern "C" void func_02010fd4(s32, u8);
extern "C" void func_02010fe4(s32, s32);
extern "C" s32 func_02011010(s32);
extern "C" s32 func_02011058();
extern "C" bool func_02011238(s32, u8);
extern "C" bool func_02011328(s32);
extern "C" u8 func_02012a58();
extern "C" u8 func_02012a78(s32, u8);
extern "C" void func_02008cd8(s32, s32, s32);
extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" void func_0200e33c(s32);
extern "C" void func_0200e508();
extern "C" void func_0200e50c();
extern "C" void func_0200e510();
extern "C" void func_0200e564();
extern "C" s32 func_0200e660(s32);
extern "C" void func_0200e748();
extern "C" void func_0200e798();
extern "C" void func_0200e7b8(s32);
extern "C" void func_0200e7c4(s32);
extern "C" s32 func_0200e854(s32);
extern "C" s32 func_0200eacc(s32, s32);
extern "C" void func_0200eb00(s32, s32);
extern "C" s32 func_0200eb10(s32);
extern "C" s32 func_0200eb30(s32);
extern "C" s32 func_0200eb50(s32);
extern "C" void func_0200ec78();
extern "C" void func_0200ecb4(s32);
extern "C" void func_0200ed1c(s32);
extern "C" void func_0200ed58();
extern "C" void func_0200ed98();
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
extern "C" void func_02011988();
extern "C" void func_020119e8();
extern "C" void func_02011acc();
extern "C" void func_02011b84();
extern "C" void func_02011c64();
extern "C" void func_02011ce4(s32, s32);
extern "C" void func_02011d24(s32);
extern "C" s32 func_02011dd4();
extern "C" void func_02011df4(s32);
extern "C" void func_020123d8();
extern "C" void func_020125c4();
extern "C" void func_020125d4();
extern "C" void func_020125e8();
extern "C" void func_02012624();
extern "C" void func_02012638();
extern "C" void func_02012714();
extern "C" void func_02012768();
extern "C" s32 func_0201289c(s32);
extern "C" void func_020128d8(void *);
extern "C" s32 func_02012f24(s32, void *);
extern "C" void func_02012f9c(void *);
extern "C" s32 func_02012ff0(s32);
extern "C" BOOL func_0201301c(void*);
extern "C" void func_02013064(void *);
extern "C" void func_02017560();
extern "C" s32 func_0201e020(u32);
extern "C" s32 func_020202a0();
extern "C" bool func_020442b0(void *);
extern "C" void func_02044308(void *, s32);
extern "C" s32 func_02044a6c(s32);
extern "C" s32 func_02044a8c(s32, s32);
extern "C" bool func_02046c28();
extern "C" s32 func_02046c78();
extern "C" void func_020476a4();
extern "C" void func_02047708();
extern "C" void func_0204c114(void *, s32, s32);
extern "C" s32 func_0204c568(void *, s32, s32);
extern "C" s32 func_0204da18();
extern "C" void func_0204da6c(s32);
extern "C" void func_0204dae8(s32);
extern "C" void func_0204dd00(s32);
extern "C" void func_0204dd74(s32, s32);
extern "C" s32 func_0204e3f8();
extern "C" void func_0204e420(s32);
extern "C" void func_0204eda8(s32);
extern "C" void func_0204ee14();
extern "C" void func_0204ee84(s32);
extern "C" void func_0204ef04();
extern "C" void loadBuildtimeFile();
extern "C" s32 loadOverlayIfValidId(s32);
extern Data_save save[];

extern "C" void func_0200e33c(s32 a0)
{
	if (a0 != -1) {
		Nitro::FS_Overlays_unload(a0);
	}
}

extern "C" s32 loadOverlayIfValidId(s32 a0)
{
	if (a0 == -1) {
		return 0;
	}
	return FS::Overlays::load(a0);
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

Unk_0203ab7c::~Unk_0203ab7c()
{
}

Unk_0203ab7c::Unk_0203ab7c()
{
}

extern "C" void func_0200e564()
{
	if (data_020887e0 == 0) {
		if (data_0203ab70 != 0) {
			s32 value = data_02087630;
			if (data_02087630 == 0) {
				data_0203ab70 = 0;
				value = 0;
			}
		} else if (data_0203ab6c == 0 && data_02087630 != 0) {
			if (MB_IsMultiBootChild() != 0) {
				data_0208883c |= 0x8000;
			} else {
				data_020887e0 = 1;
				data_0203ab70 = 1;
			}
		}
	}
}

extern "C" s32 func_0200e660(s32 a0)
{
	if (a0 != 0) {
		return 1;
	}
	data_0208883c |= 0x2000;
	return MB_IsMultiBootChild() != 0 ? 1 : 0;
}

extern "C" s32 func_0200e73c()
{
	return func_02011058();
}

extern "C" void func_0200e748()
{
	func_02044308(data_02088a68, data_02088840);
	data_02088a48++;
	func_020442b0(data_02088a68);
	data_02088a48 = 0;
}

extern "C" void func_0200e798()
{
	func_0200eb00(0x2a, 0);
}

extern "C" bool func_0200e7ac(s32 a0)
{
	return func_02011328(a0);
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

extern "C" void func_0200ec78()
{
	if (func_02046c78() != 0) {
		func_02047708();
	}
	data_020887f8 = 0;
	data_02088830 = 0;
}

extern "C" void func_0200ecb4(s32 a0)
{
	if (a0 != data_020887f8) {
		if (func_02046c78() != 0) {
			func_020476a4();
		}
		data_020887f8 = a0;
		if (a0 == 2) {
			data_020887f4 = 0;
			data_02088800 = 1;
		}
		func_0200f7cc(7);
	}
}

extern "C" void func_0200ed58()
{
	Nitro::func_02065b9c(data_02088898);
	if (data_020887f8 == 1) {
		func_0200ed1c(2);
	}
	Nitro::func_02065b2c(data_02088898);
}

extern "C" void func_0200ed98()
{
	if (data_02088808 == 0 && MB_IsMultiBootChild() != 0) {
		func_0200ec78();
	}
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

extern "C" s32 func_02010a3c()
{
	data_02088858 = func_02010af0();
	return func_0200f6b0();
}

extern "C" s32 func_02010a60()
{
	data_02088858 = func_02010af0();
	return Wifi::func_02001270();
}

extern "C" void func_02010a84()
{
	func_020103bc((s32)(void *)func_02010964, (s32)(void *)func_02017560, (s32)(void *)func_0201097c);
}

WifiConsoleSettings::WifiConsoleSettings()
{
	this->_016 = 0;
}

SlotHandle::~SlotHandle()
{
	func_02010fe4(this->slot, 1);
}

SlotHandle::SlotHandle()
{
	this->slot = func_02011010(1);
	func_02010fd4(this->slot, 0);
}

extern "C" void func_02010e40(s32 a0)
{
	data_0203ae6c &= ~(1 << a0);
}

extern "C" void func_02010fd4(s32 a0, u8 a1)
{
	data_02088a94[a0] = a1;
}

extern "C" bool func_02011328(s32 a0)
{
	return func_02011238(0x29, 1 << a0);
}

extern "C" void func_02011344(s32 a0)
{
	data_02088a4c &= ~(1 << a0);
}

extern "C" void func_02011364(s32 a0)
{
	data_02088a4c |= 1 << a0;
}

WifiShitClass::~WifiShitClass()
{
}

WifiShitClass::WifiShitClass()
{
	this->func_0201190c();
}

extern "C" void func_02011988()
{
	func_0204ef04();
	data_02088b5c = 0;
	if (data_02085a90 != -2) {
		Nitro::func_0204f194(5);
		Nitro::func_0204f194(2);
		Nitro::func_0204f194(3);
		Nitro::func_0204f194(0x1d);
	}
	func_02012638();
}

extern "C" void func_020119e8()
{
	func_0204ef04();
	data_02088b5c = 0;
	if (data_02085a90 != -2) {
		if (((StageLayout *)data_ov000_020cad40)->func_ov000_020ad01c(((Unk_020119e8 *)data_0208b168._008)->_002) != 0 && func_0204da18() != 0) {
			data_02088b5c = 1;
		}
		if (data_02088b5c == 0) {
			Nitro::func_0204f194(4);
			Nitro::func_0204f194(0x1c);
			Nitro::func_0204f194(5);
			Nitro::func_0204f194(2);
			Nitro::func_0204f194(3);
			Nitro::func_0204f194(0x12);
			if ((data_02085a84 != 0 ? 1 : 0) != 0) {
				Nitro::func_0204f194(8);
			}
		}
	}
	func_02012638();
}

extern "C" void func_02011acc()
{
	if (data_02085a90 != -2 && data_02088b74 != 0) {
		if (data_02088b6c != 0) {
			func_0204ee84(data_02088b6c);
		}
		Nitro::func_0204f194(func_0201e020(data_02085a7c));
		data_02088b6c = 1;
		data_02088b74 = 0;
		data_02088b60 = 0x39;
	}
}

void func_02011b64()
{
	func_0204ef04();
	func_0204eda8(1);
	func_02012714();
}

extern "C" void func_02011b84()
{
	if (data_02088b5c == 0) {
		func_02011acc();
	}
	s32 value = ((Unk_02011b84 *)data_0208b168._000)->_01a;
	if (((Unk_02011b84 *)data_0208b168._000)->_01a == 0) {
		value = 7;
	}
	s32 value2 = value;
	if (value >= 0x39) {
		value2 = 0;
	}
	s32 value3 = value2;
	if (data_02088b60 != value2) {
		func_0204ee14();
		func_0204eda8(value2);
		func_0204dae8(func_020202a0());
		data_02088b60 = value2;
		value3 = data_02088b60;
	}
	func_02012624();
}

void func_02011c34(u32 a0)
{
	func_0204ef04();
	if (a0 != -1) {
		Nitro::func_0204f194(a0);
	}
	func_0204eda8(0);
	func_02012714();
}

extern "C" void func_02011c64()
{
	func_0204eda8(6);
	func_0204dae8(2);
}

extern "C" void func_02011ce4(s32 a0, s32 a1)
{
	func_0204ef04();
	if (a0 != 0x70) {
		Nitro::func_0204f194(a0);
	}
	if (a1 != 0x39) {
		func_0204eda8(a1);
	}
	func_02012714();
}

extern "C" void func_02011d24(s32 a0)
{
	func_0204ef04();
	func_0204eda8(a0);
	func_02012714();
}

void func_02011d40()
{
	func_02011e3c(0);
	func_0204dd00(0);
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

extern "C" s32 func_02011dd4()
{
	return func_0204e3f8() == 0 ? 1 : 0;
}

extern "C" void func_02011df4(s32 a0)
{
	if ((data_02088b80 == -1 ? 1 : 0) != 0) {
		func_02011e3c(a0);
	}
	data_02088b74 = 1;
}

void func_02011e3c(u32 a0)
{
	data_02088b64 = -1;
	data_02088b68 = -2;
	data_02088b80 = -1;
	func_0204e420(a0);
}

void func_020121e4(u32 a0)
{
	func_0204dd74(data_0203aeb4[a0]._000, data_0203aeb0[a0]._000);
}

extern "C" void func_020125c4()
{
	func_0204da6c(0);
}

extern "C" void func_020125d4()
{
	Nitro::func_0204f20c((s32)data_02037450);
}

extern "C" void func_020125e8()
{
	Nitro::func_0204f2e0(func_02044a6c(0xc0000), 0xc0000);
	Nitro::func_0204f1dc(func_02044a8c(0x1000, 0x20), 0x1000);
	Nitro::func_0204f2d4();
	func_02012714();
}

extern "C" void func_02012624()
{
	data_02088b58 = 0;
}

extern "C" void func_02012714()
{
	func_02012638();
	func_02012624();
	func_0204dae8(1);
	data_02088b60 = 0x39;
}

extern "C" void loadBuildtimeFile()
{
	func_02008cd8((s32)data_0203bcc8, (s32)data_02088bb4, 0x20);
}

extern "C" void Save_onStartup()
{
}

extern "C" void func_02012768()
{
	data_02088bd4 = 0;
	data_02088bd8 = 0;
}

extern "C" s32 func_0201289c(s32 a0)
{
	return func_0204c568((void *)a0, 0xf4, 0) == 0 ? 1 : 0;
}

extern "C" void func_020128c4(void *a0)
{
	func_0204c114(a0, 0xf4, 0);
}

extern "C" void func_020128d8(void *a0)
{
	Unk_020128d8 *p = (Unk_020128d8 *)a0;
	Nitro::func_02066fe8(a0, 0, 0xf4);
	p->_000 = 0x30303039;
}

s32 func_02012934(u32)
{
	return 9;
}

extern "C" s32 func_02012a20()
{
	s32 value = ((Unk_02012a20 *)save)->_018 - ((Unk_02012a20 *)save)->_01c;
	return value < 0 ? 0 : value;
}

extern "C" bool func_02012a3c(s32 a0)
{
	return func_02012a58() & (1 << a0);
}

extern "C" u8 func_02012a58()
{
	return func_02012a78(((Unk_02012a20 *)save)->_020, ((Unk_02012a20 *)save)->_028);
}

extern "C" u8 func_02012a78(s32 a0, u8 a1)
{
	u8 (*t)[25] = (u8 (*)[25])&save[0x38]; // 0x070
	return t[a0][a1] & 7;
}

extern "C" void func_02012a98(s32 a0, s32 a1, s32 a2)
{
	u8 (*t)[25] = (u8 (*)[25])&save[0x38]; // 0x070
	t[a0][a1] |= a2 & 7;
}

void func_02012d6c(u32, Save *)
{
}

s32 func_02012ee0(u32 a0, Save *a1)
{
	func_02012f9c(a1);
	return func_0204c568(a1, 0x248, (a0 * 5) + 2) == 0 ? 1 : 0;
}

extern "C" s32 func_02012f24(s32 a0, void *a1)
{
	((Unk_02012f24 *)a1)->_004 |= 1;
	return func_0204c568(a1, 0x248, (a0 * 5) + 2) == 0 ? 1 : 0;
}

extern "C" s32 func_02012ff0(s32 a0)
{
	func_02013064((void *)a0);
	return func_0204c568((void *)a0, 0x14, 0x11) == 0 ? 1 : 0;
}

extern "C" BOOL func_0201301c(void*a0)
{
	((Unk_0201301c *)a0)->_004 |= 1;
	return func_0204c568(a0, 0x14, 0x11) == 0 ? 1 : 0;
}

void func_02013050(OptionSave *a0)
{
	func_0204c114(a0, 0x14, 0x11);
}

extern "C" void func_02013064(void *a0)
{
	Unk_02013064 *p = (Unk_02013064 *)a0;
	Nitro::func_02066fe8(a0, 0, 0x14);
	p->_000 = 0x30303033;
	p->_00c = 1;
}

extern "C" BOOL func_02013090()
{
	func_02013064(&save[0x19e]); // 0x33c
	return func_0201301c(&save[0x19e]);
}

extern "C" void Save_clearLoadedSaves()
{
	Nitro::func_02066fe8(save, 0, 0x350);
}

extern "C" s32 func_02012d98(s32, s32);
extern "C" s32 func_02012f24(s32, void *);

extern "C" s32 func_02012d98(s32 a0, s32 a1)
{
	return func_02012f24(a0, (void *)a1);
}

struct Unk_0200e61c {
	s32 _000; // 0x000
};

struct Unk_0200e61c_2 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
};

extern u8 data_020887e0;
extern s32 data_020887e4;
extern "C" void func_0200e61c();

extern "C" void func_0200e61c()
{
	s32 value = data_020887e4;
	data_020887e0 = 0;
	if (value != 0) {
		((s32 (*)(s32))((Unk_0200e61c_2 *)((Unk_0200e61c *)value)->_000)->_008)(value);
	}
}

extern "C" s32 MB_IsMultiBootChild();
namespace Net { extern u8 connectionState; }
extern u8 data_02088830;
extern "C" void func_0200ed1c(s32);

extern "C" void func_0200ed1c(s32 a0)
{
	if (MB_IsMultiBootChild() != 0 && (u32)(u8)(Net::connectionState + 0xfa) <= 1) {
		data_02088830 = a0;
	}
}

namespace Net { extern u8 connectionState; }
extern u8 data_02088814;
extern u16 data_02088844;
extern "C" void func_0200f7cc(s32);

extern "C" void func_0200f7cc(s32 a0)
{
	Net::connectionState = a0;
	data_02088814 = 0;
	data_02088844 = 0;
}
