#include "../common.hpp"
#include "../Minigame/Unk_0203ab7c.hpp"
#include "../system/SlotHandle.hpp"
#include "../system/Unk_02010d38.hpp"

class IS_MULTIBOOT;
class Thread;
extern "C" u8 data_020887ec;
extern "C" s32 data_0208886c;
extern "C" s32 data_02088870;
extern "C" u8 data_020888b0[];
extern "C" u8 data_02088988[];
extern "C" u16 data_02088b50;
extern "C" s32 data_02088b78;
extern "C" s32 data_02088b7c;
extern "C" s32 data_02088b84;
extern "C" s32 data_02088b8c[];
extern "C" s32 data_02088b94[];
extern "C" s32 func_02011380(s32, s32);
extern "C" s32 func_02044b20(s32, s32);
namespace Nitro
{
s32 func_02065054(Thread *);
}
namespace Nitro
{
s32 func_020657f0(void *, s32, s32);
}

extern "C" u8 IS_MULTIBOOT;
extern "C" u8 data_0203ab88[];
extern "C" u8 data_020887e8;
extern "C" u8 data_02088804;
extern "C" u8 data_0208880c;
extern "C" u8 data_02088814;
extern "C" u8 data_02088818;
extern "C" u8 data_02088834;
extern "C" s32 data_02088854;
extern "C" s32 data_02088860;
extern "C" s32 data_02088864;
extern "C" s32 data_02088868;
extern "C" u8 data_020888e0[];
extern "C" void func_0200ef4c();
extern "C" s32 func_020462e8();
extern "C" s32 func_02046ca4();
extern "C" s32 func_02046e98(s32, s32, s32);
extern "C" void func_0200f310();

class OptionSave;
class Save;
class StageLayout;
class Vec3_32;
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

struct SaveSlot {
	u8 _000; // 0x000
	u8 _001; // 0x001
};

struct SaveView {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	u8 _pad_018[0x8];
	s32 _020; // 0x020
	s32 _024; // 0x024
	s32 _028; // 0x028
	s32 _02c; // 0x02c
	s32 _030; // 0x030
	u8 _pad_034[0x28];
	u8 _05c; // 0x05c
	u8 _pad_05d[0x3];
	u16 _060[8]; // 0x060
	u8 _pad_070[0x1b8];
	SaveSlot _228[9][2]; // 0x228
	u32 _24c;            // 0x24c
	u8 _pad_250[0xfc];
	u32 _34c; // 0x34c
};

struct Unk_02012f9c {
	u32 _000; // 0x000
	u8 _pad_004[0x8];
	s32 _00c; // 0x00c
	u8 _pad_010[0x60];
	u8 _070[8][25]; // 0x070
	u8 _138[8][30]; // 0x138
};

typedef void (*TickFunc)(void *);

struct TickEntry {
	u64 _000;      // 0x000
	TickFunc _008; // 0x008
	void *_00c;    // 0x00c
	s32 _010;      // 0x010
	s32 _014;      // 0x014

	inline bool isFree() { return this->_008 == NULL && this->_014 == 0; }
};

struct TickQueue {
	TickEntry _000[4]; // 0x000
	s32 _060;          // 0x060
	s32 _064;          // 0x064
};

struct Unk_02066804 {
	u8 _000;      // 0x000
	u8 _001;      // 0x001
	u8 _pad_002[0x2];
	u16 _004[10]; // 0x004
	u16 _018;     // 0x018
	u8 _pad_01a[0x36];
};

struct Unk_0200f474 {
	u8 _000_0 : 4; // 0x000
	u8 _000_4 : 4;
	u8 _001;     // 0x001
	u16 _002[10]; // 0x002
};

struct Entry {
	u32 _000; // 0x000
	u8 _004;  // 0x004
	u8 _005;  // 0x005

	inline bool isFree() { return this->_005 == 0; }
};

class WifiShitClass {
public:
	WifiShitClass();
	virtual ~WifiShitClass();

	Entry _004[4]; // 0x004
	u8 _024;       // 0x024
	u8 _025;       // 0x025
	u8 _026;       // 0x026

	void func_0201190c();
};

class WifiConsoleSettings {
public:
	u8 *_004[4]; // 0x004
	u8 _014;     // 0x014
	u8 _015;     // 0x015
	u8 _016;     // 0x016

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
extern "C" void func_02010e40(s32);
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
extern "C" s32 func_0200eb50(s32 arg0);
extern "C" void func_0200ec78();
extern "C" void func_0200ecb4(s32);
extern "C" void func_0200ed1c(s32);
extern "C" void func_0200ed58();
extern "C" void func_0200ed98();
extern "C" s32 func_0200ee40(s32);
extern "C" void func_0200f144();
extern "C" void func_0200f170();
extern "C" void func_0200f7cc(s32);
extern "C" void func_020103bc(s32 arg0, s32 arg1, s32 arg2);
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
extern "C" s32 func_02012638();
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
extern "C" s32 func_0204c114(void *, s32, s32);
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

namespace Net {
extern u8 connectionState;
}
namespace App {
u32 getBootTarget();
extern u8 sleepControl;
}
namespace Nitro {
u64 func_01ffa9a0();
void func_02066804(void *);
void func_0204f194(s32);
void func_02066fe8(void *, u32, u32);
}
namespace Wifi {
u32 random();
BOOL isWmInitialized();
void func_02001198(void *);
}
class Fader {
public:
	void func_02007b90();
};
extern Fader GlobalFader;
s32 func_02011e7c(u32, u32);
s32 func_02012ee0(u32, Save *);
s32 GetHeldItem(s32);
FS_EXTERN_OVERLAY_ID(127);
FS_EXTERN_OVERLAY_ID(128);
FS_EXTERN_OVERLAY_ID(129);
extern "C" void SpawnFuncCtor_MainGame();
extern "C" void SpawnFuncDtor_MainGame();
extern "C" void SpawnFuncCtor_MiniGame();
extern "C" void SpawnFuncDtor_MiniGame(s32);
extern "C" s32 func_0200e45c(s32);
extern "C" void func_0200e33c(s32);
extern "C" void func_02010e40(s32);
extern "C" void func_0200e040();
extern "C" s32 func_0200ebe0();
extern "C" s32 func_02010df8(s32, s32, s32);
extern "C" s32 func_02010e60(u8 **, u32, void (*)(u32, u32), void *);
extern "C" s32 func_02011010(s32);
extern "C" void func_02010fa0(s32, u32);
extern "C" bool func_0201189c(WifiShitClass *, s32, s32, u32);
extern "C" s32 func_02012038(s32, s32, void *, u32, s32);
extern "C" s32 func_020128fc();
extern "C" s32 func_02012d98(s32, s32);
extern "C" s32 func_02020570(s32);
extern "C" s32 func_0202040c(s32);
extern "C" s32 func_02020334(s32);
extern "C" s32 func_020201b8(s32);
extern "C" s32 func_02046210();
extern "C" u8 *func_020463f8();
extern "C" u8 *func_02047194();
extern "C" s32 func_02046090();
extern "C" s32 func_02046160();
extern "C" void func_0204c0ac(void *);
extern "C" s32 func_0204e52c(u32);
extern "C" void MI_CpuCopy8(const void *, void *, u32);
extern "C" u32 spawnFunctionCtor;
extern "C" u32 spawnFunctionDtor;
extern WifiShitClass data_02088ab4;
extern s8 data_0203bcd4; // region
extern u8 data_0203ac68[];
extern u8 data_0203aca4[];
extern u8 data_0203ace0[];
extern u8 data_0208882c;
extern u8 *data_02088850;
extern u32 data_02088a60;
extern u32 data_02088a84[];
extern u16 data_02088b4c;
extern u32 data_02088b70;
extern u8 data_02088e24[];
extern u8 data_02088e2c[];
extern u8 data_02088f34;
extern u32 data_02088f38;
extern u16 data_0203bd30;
extern s32 data_02085a9c;
extern "C" u8 *func_02010aa8();
extern "C" s32 func_02010af0();

static inline BOOL isConnected()
{
	return Net::connectionState != 0 && Net::connectionState != 9;
}

static inline BOOL isConnectionReady()
{
	return isConnected() && Net::connectionState != 8;
}

extern "C" void func_0200e040()
{
	if (App::getBootTarget() == 0) {
		spawnFunctionCtor = (u32)SpawnFuncCtor_MainGame;
		spawnFunctionDtor = (u32)SpawnFuncDtor_MainGame;
	} else {
		spawnFunctionCtor = (u32)SpawnFuncCtor_MiniGame;
		spawnFunctionDtor = (u32)SpawnFuncDtor_MiniGame;
	}
}

extern "C" void SpawnFuncDtor_MiniGame(s32 a0)
{
	s32 value = func_0200e45c(a0);
	if (value != -1) {
		func_0200e33c(value);
		if (value == FS_OVERLAY_ID(128) || value == FS_OVERLAY_ID(129)) {
			func_0200e33c(FS_OVERLAY_ID(127));
		}
	}
}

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

struct Unk_027ffc40 {
	u16 _000;      // 0x000
	u8 _002[0x10]; // 0x002
};

extern "C" s32 func_0200ebe0()
{
	const Unk_027ffc40 *info = (const Unk_027ffc40 *)0x027ffc40;
	const u8 *p = (info->_000 == 2 ? 1 : 0) ? info->_002 : NULL;
	return (p[15] << 24) | (p[14] << 16) | (p[13] << 8) | p[12];
}

extern "C" bool func_0200ec2c()
{
	for (s32 i = 0; i < data_0208882c; i++) {
		if (data_02088850[i * 30 + 28] != 0) {
			return true;
		}
	}
	return false;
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

extern "C" void func_0200edd4(s32 a0)
{
	if (isConnectionReady() && data_020887f8 != 2) {
		func_0200ed1c(a0);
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

extern "C" u8 *func_0200f2c8(u32 a0)
{
	if (a0 >= 4) {
		return NULL;
	}
	u8 *p = func_02046210() != 0 ? func_020463f8() : func_02047194();
	p += a0 * 0xc0;
	if (*(u16 *)p == 0) {
		p = NULL;
	}
	return p;
}

extern "C" void func_0200f474(Unk_0200f474 *a0)
{
	Unk_02066804 info;
	Nitro::func_02066804(&info);
	a0->_000_0 = info._001;
	a0->_000_4 = data_020887f0;
	a0->_001 = info._018;
	MI_CpuCopy8(info._004, a0->_002, 20);
}

extern "C" s32 func_0200f608()
{
	if (!isConnected() && Wifi::isWmInitialized()) {
		return func_02046090();
	}
	return 1;
}

extern "C" s32 func_0200f65c()
{
	if (!isConnected() && !Wifi::isWmInitialized()) {
		return func_02046160();
	}
	return 1;
}

extern "C" bool func_020106d4(TickEntry *a0)
{
	if (a0->_000 != 0) {
		u64 seconds = ((Nitro::func_01ffa9a0() - a0->_000) * 64) / 0x01ff6210;
		if (seconds > a0->_010) {
			return true;
		}
	}
	return false;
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

extern "C" void func_02010834(TickQueue *a0)
{
	TickEntry *entry = &a0->_000[a0->_064];
	TickFunc func = entry->_014 == 1 ? entry->_008 : NULL;
	if (func != NULL) {
		entry->_000 = Nitro::func_01ffa9a0();
		func(a0->_000[a0->_064]._00c);
		a0->_000[a0->_064]._014 = 2;
		a0->_064++;
		if (a0->_064 >= 4) {
			a0->_064 = 0;
		}
	}
}

extern "C" s32 func_020108b4(TickQueue *a0, TickFunc a1, void *a2, s32 a3)
{
	TickEntry *entry = &a0->_000[a0->_060];
	s32 result = -1;
	if (entry->isFree()) {
		entry->_008 = a1;
		entry->_00c = a2;
		entry->_010 = a3;
		entry->_000 = 0;
		entry->_014 = 1;
		result = a0->_060;
		a0->_060++;
		if (a0->_060 >= 4) {
			a0->_060 = 0;
		}
	}
	return result;
}

extern "C" void func_02010930(TickQueue *a0)
{
	for (s32 i = 0; i < 4; i++) {
		a0->_000[i]._008 = NULL;
		a0->_000[i]._014 = 0;
	}
	a0->_060 = 0;
	a0->_064 = 0;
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

bool Wifi_isMinigames()
{
	s32 value = func_0200ebe0();
	if (value == 0x42 || value == 0x400150 || value == 0x800055) {
		return true;
	}
	return false;
}

extern "C" void func_02010a14(u8 a0)
{
	data_02088858 = func_02010af0();
	u8 *p = func_02010aa8();
	p[29] = a0;
	Wifi::func_02001198(p);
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

extern "C" u8 *func_02010aa8()
{
	switch (data_0203bcd4) {
	case 'J':
		return data_0203aca4;
	case 'E':
		return data_0203ac68;
	case 'U':
	default:
		return data_0203ace0;
	}
}

extern "C" s32 func_02010af0()
{
	switch (data_0203bcd4) {
	case 'J':
		return 0x42;
	case 'E':
		return 0x800055;
	case 'U':
	default:
		return 0x400150;
	}
}

extern "C" s32 func_02010b34(WifiConsoleSettings *a0, s32 a1)
{
	if (a0->_016 == 0) {
		return 0;
	}
	if (!isConnectionReady()) {
		return 0;
	}
	return func_02010df8(a0->_014, a0->_015, a1);
}

extern "C" void func_02010bb0(WifiConsoleSettings *a0, u32 a1, void (*a2)(u32, u32), void *a3)
{
	if (a0->_016 == 0) {
		for (s32 i = 0; i < 4; i++) {
			a0->_004[i] = new u8[a1];
		}
		a0->_014 = func_02010e60(a0->_004, a1, a2, a3);
		a0->_015 = a1;
		a0->_016 = 1;
	}
}

WifiConsoleSettings::~WifiConsoleSettings()
{
	if (this->_016 != 0) {
		for (s32 i = 0; i < 4; i++) {
			func_02010e40(this->_014);
			func_0204c0ac(this->_004[i]);
		}
	}
}

Unk_02010d38::~Unk_02010d38()
{
	func_02010fe4(this->_004, 0xf);
}

Unk_02010d38::Unk_02010d38()
{
	this->_004 = func_02011010(0xf);
	func_02010fa0(this->_004, 0);
}

extern "C" s32 func_02010df8(s32 a0, s32 a1, s32 a2)
{
	if ((data_0203ae6c & (1 << a0)) == 0) {
		return 0;
	}
	return func_0201189c(&data_02088ab4, a0, a1, a2);
}

extern "C" void func_02010e40(s32 a0)
{
	data_0203ae6c &= ~(1 << a0);
}

extern "C" s32 func_02010f00(s32 a0, s32 a1)
{
	if ((data_02088a84[a0] & (0xf << a1)) == 0) {
		return 0;
	}
	s32 value = func_0200eacc(a0, a1);
	value |= func_0200eacc(a0, a1 + 1) << 8;
	value |= func_0200eacc(a0, a1 + 2) << 16;
	value |= func_0200eacc(a0, a1 + 3) << 24;
	return value;
}

extern "C" s32 func_02010f68(s32 a0, s32 a1)
{
	if ((data_02088a84[a0] & (1 << a1)) == 0) {
		return 0;
	}
	return func_0200eacc(a0, a1);
}

extern "C" void func_02010fa0(s32 a0, u32 a1)
{
	*(u8 *)((s32)data_02088a94 + a0) = a1;
	*(u8 *)((s32)data_02088a94 + (a0 + 1)) = a1 >> 8;
	*(u8 *)((s32)data_02088a94 + (a0 + 2)) = a1 >> 16;
	*(u8 *)((s32)data_02088a94 + (a0 + 3)) = a1 >> 24;
}

extern "C" void func_02010fd4(s32 a0, u8 a1)
{
	data_02088a94[a0] = a1;
}

extern "C" void func_02010fe4(s32 a0, s32 a1)
{
	data_02088a60 &= ~(a1 << a0);
	data_02088a94[a0] = 0;
}

extern "C" s32 func_02011010(s32 a0)
{
	for (s32 i = 0; i < 32; i++) {
		u32 mask = a0 << i;
		if ((data_02088a60 & mask) == 0) {
			data_02088a60 |= mask;
			return i;
		}
	}
	return -1;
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

extern "C" bool func_0201189c(WifiShitClass *a0, s32 a1, s32 a2, u32 a3)
{
	u8 index = a0->_024;
	if (a0->_004[index].isFree()) {
		Entry *entries = a0->_004;
		entries[index]._000 = a3;
		Entry *entry = &entries[index];
		entry->_004 = a2;
		entry->_005 = a1;
		a0->_024++;
		if (a0->_024 >= 4) {
			a0->_024 = 0;
		}
		return true;
	}
	return false;
}

void WifiShitClass::func_0201190c()
{
	for (s32 i = 0; i < 4; i++) {
		this->_004[i]._005 = 0;
	}
	this->_024 = 0;
	this->_025 = 0;
	this->_026 = 0;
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

extern "C" void func_02011bf8(s32 *a0)
{
	func_0204ef04();
	if (a0 != NULL) {
		while (true) {
			s32 id = *a0;
			if (id == 0x70) {
				break;
			}
			Nitro::func_0204f194(id);
			a0++;
		}
	}
	func_0204eda8(0);
	func_02012714();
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

extern "C" void func_02011c84(s32 *a0, s32 *a1)
{
	func_0204ef04();
	if (a0 != NULL) {
		while (true) {
			s32 id = *a0;
			if (id == 0x70) {
				break;
			}
			Nitro::func_0204f194(id);
			a0++;
		}
	}
	if (a1 != NULL) {
		while (true) {
			s32 id = *a1;
			if (id == 0x39) {
				break;
			}
			func_0204eda8(id);
			a1++;
		}
	}
	func_02012714();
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

extern "C" s32 func_02011d60(u32 a0)
{
	if (data_02088b4c == a0) {
		return 0;
	}
	data_02088b4c = a0;
	return func_0204e52c(a0);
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

extern "C" s32 func_02011f04(u32 a0)
{
	data_02088b70 = a0 & 0x7f;
	if (a0 & 0x80) {
		return 0;
	}
	if (data_02088b80 != -1) {
		return 0;
	}
	return func_02011e7c(a0, 0);
}

void func_020121e4(u32 a0)
{
	func_0204dd74(data_0203aeb4[a0]._000, data_0203aeb0[a0]._000);
}

extern "C" void func_0201220c(u32 a0, void *a1)
{
	func_02012038(data_0203aeb0[a0]._000, data_0203aeb4[a0]._000, a1, 0x7f, 1);
}

void func_0201224c(u32 a0, u32 a1, u32 a2)
{
	func_02012038(data_0203aeb0[a0]._000, data_0203aeb4[a0]._000, (void *)a1, a2, 2);
}

void func_02012290(u32 a0, Vec3_32 *a1)
{
	func_02012038(data_0203aeb0[a0]._000, data_0203aeb4[a0]._000, a1, 0x7f, 2);
}

void func_020122d0(u32 a0, u32 a1, u32 a2)
{
	func_02012038(data_0203aeb0[a0]._000, data_0203aeb4[a0]._000, (void *)a1, a2, 1);
}

extern "C" void func_02012314(u32 a0, void *a1)
{
	func_02012038(data_0203aeb0[a0]._000, data_0203aeb4[a0]._000, a1, 0x7f, 1);
}

extern "C" void func_02012354(u32 a0, void *a1, u32 a2)
{
	func_02012038(data_0203aeb0[a0]._000, data_0203aeb4[a0]._000, a1, a2, 0);
}

extern "C" void func_02012398(u32 a0, void *a1)
{
	func_02012038(data_0203aeb0[a0]._000, data_0203aeb4[a0]._000, a1, 0x7f, 0);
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

extern "C" u32 func_02012824(s32 a0, s32 a1)
{
	s32 offset = a1 * 20;
	u8 *p = &data_02088e2c[a0 * 13] + offset / 8;
	u32 value = 0;
	if (offset % 8 != 0) {
		value += p[0] >> 4;
		value += p[1] << 4;
		value += p[2] << 12;
	} else {
		value += p[0];
		value += p[1] << 8;
		value += (p[2] & 0xf) << 16;
	}
	return value;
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

extern "C" s32 func_020128fc()
{
	func_020128d8(data_02088e24);
	((SaveView *)save)->_24c |= 0x80000000;
	return func_0201289c((s32)data_02088e24);
}

s32 func_02012934(u32)
{
	return 9;
}

extern "C" void func_0201293c(u32 a0)
{
	s32 slot;
	s32 raw = ((SaveView *)save)->_028;
	slot = ((SaveView *)save)->_020;
	u8 id = raw;
	for (s32 i = 0; i < 2; i++) {
		if (((SaveView *)save)->_228[slot][i]._000 == id && ((SaveView *)save)->_228[slot][i]._001 == a0) {
			SaveSlot(*table)[2] = (SaveSlot(*)[2])((u8 *)save + 0x228);
			table[slot][i]._000 = 0xff;
			return;
		}
	}
}

extern "C" bool func_020129b0()
{
	u16 mask = 0;
	if (data_02085a9c == 13) {
		mask = 4;
	} else if (data_02085a9c == 14) {
		mask = 8;
	} else if (data_02085a9c == 21) {
		mask = 0x10;
	} else if (data_02085a9c == 22) {
		mask = 0x20;
	}
	u16 *table = (u16 *)((u8 *)save + 0x60);
	u16 value = mask & table[((SaveView *)save)->_020];
	return value != 0;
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

extern "C" s32 func_02012d70(s32 a0, s32 a1)
{
	((SaveView *)save)->_020 = 0;
	((SaveView *)save)->_024 = 0;
	((SaveView *)save)->_028 = 0;
	((SaveView *)save)->_02c = 0;
	return func_02012d98(a0, a1);
}

extern "C" void func_02012da4()
{
	((SaveView *)save)->_00c = func_02020570(0);
	((SaveView *)save)->_010 = func_0202040c(0);
	((SaveView *)save)->_014 = func_02020334(0);
	((SaveView *)save)->_030 = func_020201b8(0);
	((SaveView *)save)->_05c = GetHeldItem(0);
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

extern "C" s32 func_02012f64(u32 a0, Save *a1)
{
	((SaveView *)save)->_34c = a0;
	return func_0204c114(a1, 0x248, (a0 * 5) + 2);
}

extern "C" void func_02012f9c(void *a0)
{
	Unk_02012f9c *p = (Unk_02012f9c *)a0;
	Nitro::func_02066fe8(p, 0, 0x248);
	p->_000 = 0x30303037;
	p->_00c = 5;
	for (s32 i = 0; i < 8; i++) {
		p->_070[i][0] = 0xd0;
		p->_138[i][0] = 0xd0;
	}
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

s32 func_020130b4()
{
	s32 i;
	s32 result = 0;
	for (i = 0; i < 3; i++) {
		result |= func_02012ee0(i, (Save *)save);
	}
	func_020128d8(data_02088e24);
	return result | func_0201289c((s32)data_02088e24);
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

extern "C" s32 func_0200eb50(s32 arg0)
{
	s32 value7;
	s32 value = 0;
	s32 value3 = arg0;
	s32 value4 = 0;
	if (Net::connectionState != 0 && Net::connectionState != 9) {
		value4 = 1;
	}
	if (value4 != 0 && Net::connectionState != 8) {
		value = 1;
	}
	if (value != 0) {
		s32 value5 = func_02046e98((u16)value3, Net::connectionState, value);
		if (value5 == 0) {
			s32 value6;
			if (value3 == data_020887f0) {
				value6 = (s32)data_020888e0;
			} else {
				value6 = 0;
			}
			return value6;
		}
		return value5;
	}
	if (value3 == data_020887f0) {
		value7 = (s32)data_020888e0;
	} else {
		value7 = 0;
	}
	return value7;
}

extern "C" void func_0200f310()
{
	Net::connectionState = 0;
	data_02088814 = 0;
	data_02088800 = 0;
	IS_MULTIBOOT = 0;
	data_02088804 = 1;
	data_0208880c = 0;
	data_020887f0 = 0;
	Nitro::func_02066fe8(data_0203ab88, 0xff, 6);
	Nitro::func_02066fe8((void *)data_02088854, 0, data_0208882c);
	data_02088834 = 0;
	s32 local0[21];
	Nitro::func_02066804(local0);
	data_020887e8 = *(u8 *)((u8 *)local0);
}

void func_0200f3d8()
{
	s32 value = Net::connectionState;
	if (value != 0) {
		if (value == 1) {
			data_02088814 = 2;
			data_02088844 = 0x12c;
			return;
		}
		if (value == 2) {
			func_020462e8();
		} else {
			if (value == 8) {
				data_02088814 = 3;
				data_02088844 = 0x12c;
				return;
			}
			func_02046ca4();
		}
		func_0200ef4c();
		func_0200f310();
		return;
	}
}

extern "C" void func_020103bc(s32 arg0, s32 arg1, s32 arg2)
{
	s32 value = 0;
	s32 value3 = 0;
	s32 value2 = Net::connectionState;
	if (value2 != 0 && value2 != 9) {
		value3 = 1;
	}
	if (value3 != 0 && value2 != 8) {
		value = 1;
	}
	if (value == 0) {
		s32 value4 = data_02088818 | 4;
		data_02088860 = arg0;
		data_02088864 = arg1;
		data_02088868 = arg2;
		data_02088818 = value4;
		return;
	}
}

extern "C" void func_0200ef4c()
{
	if (data_020887ec != 0) {
		Nitro::func_020657f0(data_020888b0, 2, 1);
		do {
		} while (Nitro::func_02065054((Thread *)data_02088988) == 0);
		s32 value = data_02088870;
		if (value != 0) {
			func_02044b20(data_0208886c, value);
			data_02088870 = 0;
		}
		data_02088808 = 0;
		data_020887ec = 0;
		return;
	}
}

extern "C" void func_020114b4()
{
	for (s32 i = 0; i < 4; i++) {
		s32 value = func_0200eacc(i, 0x20);
		s32 value2 = func_0200eacc(i, 0x21);
		s32 value3 = func_0200eacc(i, 0x23);
		s32 value4 = value | (((value3 << 24) | (func_0200eacc(i, 0x22) << 16)) | (value2 << 8));
		s32 value5 = 0;
		data_02088a84[i] = value4;
		do {
			if ((value4 & (1 << value5)) == 0) {
				func_02011380(i, func_0200eacc(i, value5));
			}
			value5++;
		} while (value5 < 0x20);
	}
}

extern "C" s32 func_02012638()
{
	data_02088b84 = 0;
	data_02088b70 = -1;
	data_02088b6c = 0;
	data_02088b74 = 1;
	data_02088b4c = 0x100;
	data_02088b64 = -1;
	data_02088b94[1] = data_02088b94[0] = 0;
	data_02088b94[3] = data_02088b94[2] = 0;
	data_02088b68 = data_02088b88 = -2;
	data_02088b80 = -1;
	data_02088b8c[0] = data_02088b7c = 0;
	data_02088b8c[1] = 0;
	data_02088b50 = 0;
	data_02088b78 = 1;
	return (s32)(&data_02088b88);
}

// --- appels utilises par les fonctions ci-dessous
class Scene {
public:
	static void switchToCorruptedSave(u32);
};

namespace Nitro {
void func_02064f50(Thread *, u32);
void func_02064fcc(Thread *);
void func_020651e4(Thread *, void (*)(u32), u32, void *, u32, u32);
s32 func_020658a4(void *, void *, s32);
void func_020659f8(void *, s32, s32);
}

extern "C" void func_020456c0(void *, s32);
extern "C" s32 func_02044b3c(s32, s32, s32);
extern "C" void func_02006ca4();
extern "C" void func_0202041c(s32, s32);
extern "C" void func_02020344(s32, s32);
extern "C" void SetHeldItem(s32, s32);
extern "C" s32 func_0204e5ac(u32);
extern "C" s32 func_020117c0(WifiShitClass *);
// appelee avec un seul argument
extern "C" void _ZN5Nitro13func_02066880Ellll(void *);
void func_02020580(u32, u32);
void func_020201c8(s32, s32);
extern "C" s32 data_0208b72c;
extern u8 data_02088884[];
extern u8 data_02088920[];
extern u8 data_020888fe[];

extern "C" void func_0200f098(u32);
extern "C" void func_0201157c();

extern "C" void Wifi_updatePackets()
{
	if ((data_02088818 & 2) != 0) {
		data_02088840++;
		func_0201157c();
		*(u16 *)data_020888e0 = data_02088840;
		if (!(Net::connectionState != 3 && Net::connectionState != 4)) {
			func_0200f474((Unk_0200f474 *)data_020888e8);
			_ZN5Nitro13func_02066880Ellll(data_020888fe);
			data_020888e0[36] = MB_IsMultiBootChild();
		}
		data_020888e0[4] = 0;
		return;
	}
}

extern "C" void func_0200efdc()
{
	Nitro::func_020659f8(data_020888b0, (s32)data_02088884, 5);
	s32 heap = data_0208b72c;
	data_0208886c = heap;
	data_02088870 = func_02044b3c(heap, 0x1000, -4);
	Nitro::func_020651e4((Thread *)data_02088988, func_0200f098, 0, (void *)(data_02088870 + 0x1000), 0x1000, 0xf);
	Nitro::func_02064f50((Thread *)data_02088988, 0x400);
	func_020456c0(data_02088988, data_0208b72c);
	Nitro::func_02064fcc((Thread *)data_02088988);
	data_020887ec = 1;
}

extern "C" void func_0200f098(u32)
{
	s32 message[2];
	while (true) {
		if (Nitro::func_020658a4(data_020888b0, message, 0) == 0) {
			if (data_02088808 != 0) {
				Nitro::func_02065b9c(data_02088898);
				data_02088808 = 0;
				func_0200ed98();
				Nitro::func_02065b2c(data_02088898);
			}
			Nitro::func_020658a4(data_020888b0, message, 1);
		}
		s32 value = message[0];
		data_02088808 = 1;
		if (value == 1) {
			func_02010834((TickQueue *)data_02088920);
			continue;
		}
		if (value != 2) {
			continue;
		}
		break;
	}
}

extern "C" void func_0201157c()
{
	for (s32 i = 0; i < 0x20; i++) {
		if ((data_02088a60 & (1 << i)) != 0) {
			func_0200eb00(i, data_02088a94[i]);
		} else {
			func_0200eb00(i, func_020117c0(&data_02088ab4));
		}
	}
	func_0200eb00(0x20, (u8)data_02088a60);
	func_0200eb00(0x21, (u8)(data_02088a60 >> 8));
	func_0200eb00(0x22, (u8)(data_02088a60 >> 16));
	func_0200eb00(0x23, (u8)(data_02088a60 >> 24));
	func_0200eb00(0x29, data_02088a4c);
}

s32 func_02011e7c(u32 track, u32 a1)
{
	s32 value = data_02088f34;
	data_02088b80 = -1;
	if (value != 0) {
		return 0;
	}
	s32 result = 0;
	if (!(data_02088b64 == track && a1 == 0)) {
		if ((s32)track < 0x70) {
			data_02088b64 = track;
			result = func_0204e5ac(track);
			func_0204e52c(data_02088b4c);
		} else {
			func_02011e3c(0);
		}
	}
	return result;
}

s32 func_02012e08(u32 slot, u32 lives, Save *data)
{
	s32 error = func_02012f64(slot, data);
	if (error != 0) {
		if ((u32)(error - 2) <= 1) {
			Scene::switchToCorruptedSave((0x100 << slot) | 5);
		} else {
			Scene::switchToCorruptedSave(6);
		}
		return 0;
	}
	((SaveView *)save)->_34c = slot;
	if (lives != 0) {
		((SaveView *)save)->_00c = lives;
		((SaveView *)save)->_030 = 0;
	}
	func_02006ca4();
	func_02020580(0, ((SaveView *)save)->_00c);
	func_0202041c(0, ((SaveView *)save)->_010);
	func_02020344(0, ((SaveView *)save)->_014);
	func_020201c8(0, (s8)((SaveView *)save)->_030);
	SetHeldItem(0, ((SaveView *)save)->_05c);
	return 1;
}

extern "C" s32 func_02046c44(s32, s32);
extern "C" void func_02011658();
extern "C" s32 func_020471a0(s32, void *);
extern "C" void func_0200efdc();
extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 data_020887f8;

extern "C" void func_0200f4e0(s32 isParent)
{
	data_0208883c = 0;
	data_02088840 = 0;
	data_02088804 = 1;
	data_020887f0 = 0;
	data_020887f4 = 0;
	data_020887f8 = 0;
	data_02088830 = 0;
	if (isParent != 0) {
		func_0200f474((Unk_0200f474 *)data_02088850);
		_ZN5Nitro13func_02066880Ellll(data_02088850 + 0x16);
		data_02088850[0x1c] = 0;
		data_02088850[0x1d] = 1;
		Nitro::func_02066fe8(data_02088850 + 0x1e, 0, (data_0208882c - 1) * 0x1e);
	} else {
		Nitro::func_02066fe8(data_02088850, 0, data_0208882c * 0x1e);
	}
	Nitro::func_02066fe8((void *)data_02088854, 0, data_0208882c);
	Nitro::func_02066fe8(data_020888e0, 0, 0x3e);
	func_02011658();
}

extern "C" s32 func_0200f6b0()
{
	s32 value = data_02088818 == 6 ? 1 : 0;
	if (value == 0) {
		return 0;
	}
	s32 busy = 0;
	s32 state = Net::connectionState;
	if (state != 0 && state != 9) {
		busy = 1;
	}
	if (busy != 0 && state != 2) {
		return 0;
	}
	func_0200f608();
	if (MB_IsMultiBootChild() != 0) {
		volatile u16 *shared = (volatile u16 *)0x27ffc40;
		s32 isParent = shared[0] == 2 ? 1 : 0;
		u8 *info = isParent != 0 ? (u8 *)(shared + 1) : 0;
		MI_CpuCopy8(info + 4, data_0203ab88, 6);
	}
	if (func_020471a0(data_02088858, data_0203ab88) != 0) {
		func_0200f4e0(0);
		func_0200f7cc(4);
		if (IS_MULTIBOOT != 0) {
			data_020887f8 = 2;
		}
		func_0200efdc();
		return 1;
	}
	return 0;
}

extern "C" void func_0200f9f8(s32 arg0, s32 arg1)
{
	u8 count = 0;
	for (u32 i = 0; i < data_0208882c; i = (u8)(i + 1)) {
		if (func_02046c44(i, arg1) != 0 && data_02088850[i * 0x1e + 0x1d] != 0) {
			*(u8 *)(data_02088854 + i) = (*(u8 *)(data_02088854 + i)) | 2;
			count++;
		} else {
			*(u8 *)(data_02088854 + i) = (*(u8 *)(data_02088854 + i)) & ~2;
		}
		arg1 = i + 1;
	}
	if (count >= 1) {
		data_02088804 = count;
		return;
	}
	s32 index = data_020887f0;
	u32 flags = data_02088854;
	data_02088804 = 1;
	*(u8 *)(flags + index) = (*(u8 *)(flags + index)) | 2;
}

extern "C" s32 func_0200eb10(s32);
extern "C" s32 func_0200eb30(s32);
extern "C" s32 data_02088874;
extern "C" void func_0204e924();
extern "C" void func_0204db48(void *);
extern "C" void func_02011f5c();
extern s32 data_02088b54;

extern "C" void func_0200f7f8()
{
	u8 i = 0;
	for (; i < (u32)data_0208882c; i++) {
		s32 flags = *(u8 *)(data_02088854 + i);
		if ((flags & 2) != 0 && (flags & 1) == 0) {
			data_0208883c |= (0x100 << i);
			return;
		}
	}
	s32 ready = data_02088800 == 2 ? 1 : 0;
	if (ready != 0) {
		if (data_020887f4 != 0) {
			s32 first = func_0200eb10(0);
			u8 j = 1;
			if ((u32)data_0208882c <= 1) {
				return;
			}
			do {
				if (((*(u8 *)(data_02088854 + j)) & 2) != 0 && first != func_0200eb10(j)) {
					data_0208883c |= 0x80;
				}
				j++;
			} while ((u32)j < data_0208882c);
			return;
		}
		data_02088800 = 1;
		return;
	}
	if (data_020887f4 != 0) {
		if (func_0200eb30(0) == 2) {
			s32 allReady;
			u8 j;
			s32 first = func_0200eb10(0);
			allReady = 1;
			j = 1;
			if ((u32)data_0208882c > 1) {
				do {
					if (((*(u8 *)(data_02088854 + j)) & 2) != 0 && !(first == func_0200eb10(j) && func_0200eb30(j) == 2)) {
						allReady = 0;
						break;
					}
					j++;
				} while ((u32)j < data_0208882c);
			}
			if (allReady != 0) {
				s32 count = data_02088874 + 1;
				data_02088874 = count;
				if (count >= 3) {
					data_02088800 = 2;
					data_02088874 = 0;
					return;
				}
				return;
			}
			data_02088874 = 0;
			data_02088840 = first;
			return;
		}
		return;
	}
}

extern "C" void func_020123d8()
{
	s32 flags = data_02088b54;
	if ((flags & 1) == 0) {
		if (data_02088b8c[data_02085a7c] == 0 && (flags & 2) == 0) {
			if (data_02088b68 == -2) {
				s32 delay = data_02088b7c;
				if (delay != 0 && data_02088b78 != 0) {
					data_02088b7c = delay - 1;
					if ((delay - 1) == 0) {
						data_02088b68 = -3;
					}
				}
			}
			s32 next = data_02088b68;
			if (next != -2) {
				s32 current = data_02088b80;
				if (!(next == current && next != 0x12)) {
					data_02088b7c = 0;
					if (next == -1) {
						if (current == data_02088b88) {
							if (data_02088b88 == 0x12) {
								s32 count = data_02088b50;
								if (count != 0) {
									data_02088b50 = count - 1;
								}
							} else {
								data_02088b50 = 0;
							}
							if (data_02088b50 != 0) {
								data_02088b68 = data_02088b88;
							} else {
								func_02011e3c(0x1e);
								data_02088b7c = 0x3c;
							}
						} else {
							data_02088b68 = current;
						}
					} else if (next == -3) {
						func_02011e7c(data_02088b70, 0);
						data_02088b68 = -1;
					} else if (next == 0x12) {
						data_02088b50++;
						func_02011e7c(next, 1);
					} else {
						data_02088b50 = 0;
						func_02011e7c(next, 0);
					}
					data_02088b80 = data_02088b68;
					data_02088b68 = -2;
				}
			}
		}
		func_0204e924();
		func_0204db48(data_02088b94);
		func_02011f5c();
		return;
	}
}

class Vec3_32 {
public:
	void *vtable; // 0x000
	s32 x; // 0x004
	s32 y; // 0x008
	s32 z; // 0x00c
};

namespace Game {
extern s32 cameraY[];
}
extern s32 data_02085aa4;
extern s32 data_02088ba4[];
extern "C" s32 data_ov000_020cae1c[];
extern "C" void func_0204e2f8(s32, s32, void *, s32);

extern "C" s32 func_02012038(s32 sound, s32 player, void *position, u32 volume, s32 mode)
{
	if (sound == 0x29) {
		return 0;
	}
	Vec3_32 *pos = (Vec3_32 *)position;
	s32 params[4];
	if (pos != NULL) {
		if (pos->z == 0x76543210) {
			params[0] = pos->x;
			params[1] = pos->y;
		} else {
			s32 mask = data_02085aa4;
			s32 index;
			if (mask == -1) {
				index = data_02085a7c;
				params[0] = (pos->x - data_ov000_020cae1c[index]) >> 12;
			} else {
				index = data_02085a7c;
				s32 x = pos->x & mask;
				s32 camera = data_ov000_020cae1c[index];
				if (camera > x) {
					x += (mask + 1);
				}
				params[0] = (x - camera) >> 12;
			}
			params[1] = (-(pos->y + Game::cameraY[index])) >> 12;
		}
		s32 screenX = params[0];
		if (screenX < data_02088ba4[0]) {
			return 0;
		}
		if (screenX > data_02088ba4[1]) {
			return 0;
		} else {
			if (params[1] < data_02088ba4[2]) {
				return 0;
			}
			if (params[1] > data_02088ba4[3]) {
				return 0;
			}
			params[2] = volume;
			func_0204e2f8(player, sound, params, mode);
		}
	} else if (volume != 0x7f) {
		params[2] = volume;
		params[0] = 0x80;
		params[1] = 0x60;
		func_0204e2f8(player, sound, params, mode);
	} else {
		func_0204e2f8(player, sound, NULL, mode);
	}
	return 1;
}
