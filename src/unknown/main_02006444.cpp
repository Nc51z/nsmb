#include "../common.hpp"

extern "C" s32 Ns_3dGetTexture(s32);
extern "C" s32 func_02044af8(s32, s32, s32);
namespace Nitro
{
s32 func_02056a9c(void *, s32);
}
namespace Nitro
{
s32 func_02059b68(void *);
}

extern "C" s32 func_020434d8(void *, s32, s32);

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

class FxRect;
class Vec3_32;
class Fader;
struct Data_02085ac8 {
	u8 _000; // 0x000
	u8 _001; // 0x001
	u8 _002; // 0x002
	u8 _003; // 0x003
};

struct Data_02087650 {
	u16 _000; // 0x000
	u16 _002; // 0x002
};

struct Data_0208b168 {
	u8 _pad_000[0x2];
	u16 _002; // 0x002
};

struct Data_ov011_0212f62c {
	s32 _000; // 0x000
	s32 _004; // 0x004
};

struct Data_ov011_0212f630 {
	s32 _000; // 0x000
	u8 _pad_004[0x4];
};

struct Unk_020067f8 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_02006848 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_02007bd8 {
	u8 _pad_000[0x5bc];
	u8 _5bc; // 0x5bc
};

struct Unk_02007c20 {
	u8 _pad_000[0x5bc];
	u8 _5bc; // 0x5bc
};

struct Unk_02008d80 {
	u8 _pad_000[0x24];
	s32 _024; // 0x024
	s32 _028; // 0x028
};

struct Unk_02009dc0 {
	u8 _pad_000[0x6];
	s16 _006; // 0x006
	u8 _pad_008[0xc];
	s32 _014; // 0x014
};

struct Unk_0200a10c {
	u8 _pad_000[0x10];
	s32 _010; // 0x010
	s32 _014; // 0x014
};

struct Unk_0200a138 {
	u8 _pad_000[0x8];
	u16 _008; // 0x008
	u8 _00a; // 0x00a
	u8 _pad_00b[0x1];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
};

struct Unk_4741cfff {
	s32 _000; // 0x000
};

struct Unk_5b4d475c {
	s32 _000; // 0x000
};

struct Unk_5d6af50a {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
};

struct Unk_aa0519a7 {
	u8 _pad_000[0x14];
	s32 _014; // 0x014
};

struct Unk_c2c1e17f {
	u8 _pad_000[0x8];
	u16 _008; // 0x008
	u8 _00a; // 0x00a
	u8 _pad_00b[0x1];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
};

void func_020066f8();
void func_02006c7c();
void func_020090f8(u32);
void func_0200917c(u32, u32);
void func_020097ec();
s32 func_0200a488(u32, u32);
s32 func_0200a4c8(u32, u32);
void func_0200ae9c(Vec3_32 *, FxRect *, s8);
namespace FS {
void SetFileIDOffset(s32, s32);
s32 calcFileID(s32);
s32 getDecompressedSize(void *);
void *loadExtFile(u32);
s32 loadFileLZ77(u32, void *);
s32 setFileCount(s32);
void unloadFile(void *);
}

namespace FS { namespace Cache {
void clear();
void setupCacheEntries();
s32 getFile(u32);
void loadData(u32);
void loadFile(u32, u8);
void loadFileToOverlay(u32, u8);
s32 unloadFile(u32);
}}

namespace FS { namespace Overlays {
void invalidateRange(void *);
s32 load(s32);
}}

// Defined in main_02013b98.cpp.
class FadeMask {
public:
	u8 _000[0x5a4];

	FadeMask();
};

class Fader {
public:
	FadeMask mask; // 0x000
	s32 targetBrightness; // 0x5a4
	u32 fadingMode; // 0x5a8
	s32 brightnessFactor[2]; // 0x5ac
	s32 brightnessIncrement[2]; // 0x5b4
	u8 fadingTarget[2]; // 0x5bc
	u8 fadingState[2]; // 0x5be

	static Fader *current;

	Fader();
	void step();
	s32 isComplete();
	void func_02007b90();
	void func_02007bb4();
	void func_02007bfc();
	void func_02007c44();
	s32 func_02007c68();
	void func_02007cf8(u32, u32);
	s32 func_02007df0(u32);
};

namespace GFX {
void FaderStep();
void Reset3D();
void UnknownStep();
void __stub();
void __stub_0200761c();
void func_020071d0();
void func_02007168();
void func_0200738c();
void resetWindows();
void func_020072b4();
}

class Mat2x2;
class Mat4x4;

namespace G3D {
void initialize();
}

namespace Nitro {
void FS_Archive_loadMainGameArchives();
void FS_Overlays_loadOverlay(u32);
void FS_Overlays_unload(u32);
void Graphics_ResetOAM();
s32 Graphics_Step();
void Terminate();
void func_01ff9010();
void func_02062530();
void func_020625d8(s32, s32, s32, s32, s32);
void func_020627c4();
void func_02062c60(s32, s32, s32, s32, s32, s32, s32, s32, Mat4x4 *);
void func_0206232c(void *, const Mat2x2 *, s32, s32, s32, s32);
void func_02056ac4(s32);
void func_02062608(s32);
void func_02063230();
void func_02063288(s32, s32, s32);
void func_020632fc();
void func_0206336c();
void func_020633d0(void *, u32, u32);
void func_02063450();
void func_020651b8();
void func_02065c50();
void func_02065c7c();
void func_02065cb0(s32, s32);
void func_02065ccc(s32, s32);
void func_02065ce8(void *, u32);
void func_02065d24(s32, s32);
void func_02067258(const void *, void *);
s32 func_0206a2f0(s32, s32, s32);
void func_0206a3e0(void *);
s32 func_0206a428(s32, s32);
s32 func_0206a54c(s32, s32);
}

extern "C" s32 FS_LoadOverlayInfo(void *, s32, s32);
extern u16 FileCount;
extern "C" void Graphics_2DStep();
extern "C" void __cxa_vec_cleanup(s32, s32, s32, s32);
extern "C" void __stub();
extern s32 currentHeap;
extern s32 currentHeapLength;
extern u16 data_02026290[];
extern u32 data_020262d0[];
extern u32 data_020262dc[];
extern s32 data_02039968;
extern s32 data_02039970[];
extern u8 data_0203a280[];
extern u8 data_0203a290[];
extern u8 data_0203a2b4[];
extern s8 data_0203a2cc;
extern u8 data_0203ab40[];
extern u16 data_0203bd34;
extern u8 data_02085a04;
extern u8 data_02085a10;
extern u8 data_02085a1c;
extern u8 data_02085a2c;
extern u8 data_02085a30;
extern u8 data_02085a34;
extern u8 data_02085a54;
extern u8 data_02085a60;
extern u8 data_02085a70[];
extern s32 data_02085aa4;
extern s32 data_02085ab0;
extern s32 data_02085ab8;
extern Data_02085ac8 data_02085ac8;
extern s32 data_02085acc;
extern s32 data_02085b1c;
extern u16 data_02085b80[];
extern s32 data_02085bc0;
extern s32 data_02085c04[];
extern s32 data_02085c14[];
extern s32 data_02085cf8;
extern u8 data_02085cfc;
extern s16 data_02085d04;
extern s32 data_02085e0c;
extern u8 data_02085e30[];
extern u8 data_02086a30[];
extern Data_02087650 data_02087650[];
extern Data_0208b168 *data_0208b168;
extern s32 data_0208b72c;
extern s32 data_ov000_020cad40;
extern s32 data_ov000_020cada4[];
extern s32 data_ov000_020cae1c[];
extern u16 data_ov000_020cae98[];
extern Data_ov011_0212f62c data_ov011_0212f62c[];
extern Data_ov011_0212f630 data_ov011_0212f630[];
extern "C" void func_020067dc(s32);
extern "C" void func_020067f8(void *, s32);
extern "C" void func_02006848(void *);
extern "C" void func_020068f0(u32);
extern "C" s32 func_0200693c();
extern "C" void func_02006ca4();
extern "C" void func_02007620();
extern "C" void func_0200765c(u32, u32);
extern "C" void func_02007684(u32, u32);
extern "C" void func_02007bd8(s32);
extern "C" void func_02007c20(s32);
extern "C" void func_020085a0(s32, s32, s32);
extern "C" s32 func_020085ac(s32, s32, s32);
extern "C" s32 func_020085e4(s32, s32);
extern "C" s32 func_02008648(s32, s32);
extern "C" void func_02008670(s32);
extern "C" void func_020087e0(s32);
extern "C" s32 func_02008800(s32);
extern "C" s32 func_02008810(s32, s32);
extern "C" s32 func_02008828(s32, s32);
extern "C" s32 func_02008934(s32, s32);
extern "C" void func_02008970();
extern "C" void func_02008980();
extern "C" void func_02008990(s32);
extern "C" s32 func_02008d80(void *, s32, s32);
extern "C" s32 func_02008e00(s32);
extern "C" void func_02008ff4();
extern "C" void func_020090d0(u32 *);
extern "C" s32 func_02009134(u32 *, s32, s32);
extern "C" s32 func_02009190(s32, s32);
extern "C" s32 func_020091a4(s32, s32, s32);
extern "C" void func_02009288(s32, s32);
extern "C" void func_0200981c(s32);
extern "C" void func_02009828(s32, s32);
extern "C" s32 func_02009864(s32, s32);
extern "C" void func_020098cc(s32, s32);
extern "C" void func_02009980(s32, s32);
extern "C" s32 func_02009cd4(s32);
extern "C" void func_02009d30(void *, s32);
extern "C" s32 func_02009d6c(s32, s32, s32);
extern "C" s32 func_02009dc0(s32, s32, s32);
extern "C" s32 func_02009e7c(s32, s32, s32, u8);
extern "C" s32 func_02009ed4(s32, s32, s32, u8);
extern "C" s32 func_02009f2c(s32, void *, s32);
extern "C" void func_0200a10c(void *);
extern "C" s32 func_0200a138(void *, s32);
extern "C" void *func_0200a308(void *);
extern "C" void func_0200a388();
extern "C" void func_0200a3ac();
extern "C" s32 func_0200acc4(s8);
extern "C" void func_0200ace4(void *, void *, s32);
extern "C" void func_0200adf8(void *, void *, s32);
extern "C" s32 func_0200b0f0(s32);
extern "C" void func_0200b708(void *);
extern "C" void func_0200b740(s32);
extern "C" void func_0200b7d0(void *);
extern "C" void func_0200b83c(s32);
extern "C" void func_0200b87c();
extern "C" void func_0200da60();
extern "C" void func_0200dd94();
extern "C" s32 func_0200e660(s32);
extern "C" void func_02020628();
extern "C" bool func_020442b0(void *);
extern "C" void func_02044418(void *, s32);
extern "C" void func_02044a50(s32);
extern "C" s32 func_02044a6c(s32);
extern "C" s32 func_02044a8c(s32, s32);
extern "C" s32 FixedDiv(s32, s32);
extern "C" void func_02044b20(s32, s32);
extern "C" s32 func_02044cc8(void *, s32);
extern "C" void func_ov000_020ae7c0(void *);
extern "C" s32 loadFileInOv55Heap(void *, s32, s32);
extern "C" s32 strncmp(void *, void *, s32);

void func_020066f8()
{
	data_02085a04 = 0xff;
	data_02085a30 = 0xff;
	data_02085ab8 = 0;
	data_02085a1c = 0;
}

extern "C" void func_020067dc(s32 a0)
{
	data_02039968 = data_02039970[a0];
}

extern "C" void func_020067f8(void *a0, s32 a1)
{
	Unk_020067f8 *p = (Unk_020067f8 *)a0;
	p->_004 &= data_02085aa4;
	if (a1 != 0) {
		s32 value = data_02085ab0;
		if (p->_004 < data_02085ab0) {
			p->_004 += (data_02085aa4 + 1);
			value = p->_004;
		}
	}
}

extern "C" void func_02006848(void *a0)
{
	Unk_02006848 *p = (Unk_02006848 *)a0;
	p->_004 &= data_02085aa4;
}

extern "C" void __stub()
{
}

extern "C" void func_020068f0(u32 a0)
{
	data_02085ac8._000 = (a0 >> 28) & 1;
	data_02085ac8._001 = 0;
	data_02085ac8._002 = 0;
	data_02085ac8._003 = 0;
}

extern "C" s32 func_0200693c()
{
	bool value = func_020442b0(data_02085a70);
	data_02085a54++;
	return value;
}

void func_02006c7c()
{
	func_020068f0(0);
	data_02085acc = 0;
}

extern "C" void func_02006ca4()
{
	func_02020628();
	func_02006c7c();
	func_020066f8();
	data_02085a2c = 0;
	data_02085a34 = 0;
	data_02085a10 = 0;
	data_02085a60 = 0;
}

void GFX::__stub()
{
}

extern "C" void Graphics_2DStep()
{
	GFX::func_0200738c();
	func_0200da60();
	if (data_0203bd34 == 3) {
		func_ov000_020ae7c0((void *)data_ov000_020cad40);
	}
}

void Nitro::Graphics_ResetOAM()
{
	func_0200dd94();
}

s32 Nitro::Graphics_Step()
{
	GFX::Reset3D();
	GFX::__stub_0200761c();
	GFX::UnknownStep();
	GFX::FaderStep();
	GFX::resetWindows();
	Nitro::func_01ff9010();
	*(volatile u32 *)0x4000440 = 3;
	*(volatile u32 *)0x4000454 = 0;
	*(volatile u32 *)0x4000440 = 2;
	return 1;
}

void GFX::func_020071d0()
{
	data_02085b1c = 0;
	for (s32 i = 0; i < 0x20; i++) {
		data_02085b80[i] = data_02026290[i];
	}
	*(volatile u16 *)0x4000060 &= -0x3003;
	Nitro::func_02062608((s32)data_02085b80);
}

void GFX::__stub_0200761c()
{
}

extern "C" void func_02007620()
{
	data_02085bc0 = 0;
	for (s32 i = 0; i < 3; i++) {
		data_02085c04[i] = 0;
		data_02085c14[i] = 0;
	}
}

extern "C" void func_0200765c(u32 a0, u32 a1)
{
	if (a1 < 0x2000) {
		Nitro::func_02065ccc(a0, a1);
	} else {
		Nitro::func_02065c50();
	}
}

extern "C" void func_02007684(u32 a0, u32 a1)
{
	if (a1 < 0x2000) {
		Nitro::func_02065ce8((void *)a0, a1);
	} else {
		Nitro::func_02065c7c();
	}
}

extern "C" void func_02007bd8(s32 a0)
{
	for (s32 i = 0; i < 2; i++) {
		((Unk_02007bd8 *)(a0 + i))->_5bc &= ~2;
	}
}

extern "C" void func_02007c20(s32 a0)
{
	for (s32 i = 0; i < 2; i++) {
		((Unk_02007c20 *)(a0 + i))->_5bc &= ~1;
	}
}

s32 Fader::func_02007df0(u32 a0)
{
	for (s32 i = 0; i < 2; i++) {
		((Fader *)this)->func_02007cf8(a0, i);
	}
	return ((Fader *)this)->func_02007c68() != 0 ? 1 : 0;
}

extern "C" void func_020085a0(s32 a0, s32 a1, s32 a2)
{
	FS_LoadOverlayInfo((void *)a0, a1, a2);
}

extern "C" s32 func_020085ac(s32 a0, s32 a1, s32 a2)
{
	s32 value = Nitro::func_0206a2f0(a0, a1, a2);
	if (value != a2) {
		func_02008670((s32)data_0203a290);
		Nitro::Terminate();
	}
	return value;
}

extern "C" s32 func_020085e4(s32 a0, s32 a1)
{
	s32 value = Nitro::func_0206a428(a0, a1);
	if (value == 0) {
		func_02008670((s32)data_0203a280);
		Nitro::Terminate();
	}
	return value;
}

extern "C" s32 func_02008648(s32 a0, s32 a1)
{
	s32 value = Nitro::func_0206a54c(a0, a1);
	if (value == 0) {
		func_02008670((s32)data_0203a2b4);
		Nitro::Terminate();
	}
	return value;
}

extern "C" void func_02008670(s32 a0)
{
	if (func_0200e660(0) != 0) {
		data_02085cf8 = a0;
		Nitro::func_020651b8();
	}
}

s32 FS::loadFileLZ77(u32 a0, void *a1)
{
	s32 value = func_02008800(a0);
	if (value == 0) {
		return 0;
	}
	s32 value2 = FS::getDecompressedSize((void *)value);
	Nitro::func_02067258((void *)value, a1);
	FS::unloadFile((void *)value);
	return value2;
}

void FS::unloadFile(void *a0)
{
	if (a0 != 0) {
		func_02044a50((s32)a0);
	}
}

extern "C" void func_020087e0(s32 a0)
{
	func_02008828(a0, 1);
}

void *FS::loadExtFile(u32 a0)
{
	return (void *)func_02008810(a0, 1);
}

extern "C" s32 func_02008810(s32 a0, s32 a1)
{
	return func_02008828(FS::calcFileID(a0), a1);
}

extern "C" void func_02008970()
{
	func_02008990(0);
}

extern "C" void func_02008980()
{
	func_02008990(1);
}

extern "C" void func_02008990(s32 a0)
{
	data_02085cfc = a0;
}

extern "C" s32 func_02008d80(void *a0, s32 a1, s32 a2)
{
	Unk_02008d80 *p = (Unk_02008d80 *)a0;
	s32 value = p->_028 - p->_024;
	if ((u32)(p->_028 - p->_024) > a2) {
		value = a2;
	}
	func_02007684(a1, value);
	s32 value2 = func_020085ac((s32)a0, a1, value);
	Nitro::func_0206a3e0(a0);
	func_02008ff4();
	if (value != value2) {
		return 0;
	}
	func_02008e00(a1);
	func_0200765c(a1, value);
	return value;
}

extern "C" s32 func_02008e00(s32 a0)
{
	return strncmp((void *)a0, data_0203ab40, 4) == 0 ? 1 : 0;
}

extern "C" void func_02008ff4()
{
	if (data_0203a2cc >= 0) {
		func_020090f8(data_0203a2cc);
		data_0203a2cc = -1;
	}
}

void func_0200917c(u32 a0, u32 a1)
{
	func_020091a4(a0, 1, a1);
}

extern "C" s32 func_02009190(s32 a0, s32 a1)
{
	return func_020091a4(a0, 0, a1);
}

extern "C" void func_02009288(s32 a0, s32 a1)
{
	Nitro::func_02056ac4(a0);
	func_02044b20(a1, a0);
}

void FS::SetFileIDOffset(s32 a0, s32 a1)
{
	if (a0 == 1) {
		data_02085d04 = a1 - 1;
	}
}

s32 FS::setFileCount(s32 a0)
{
	FileCount = a0;
	return 1;
}

void Nitro::FS_Overlays_loadOverlay(u32 a0)
{
	if (FS::Overlays::load(a0) == 0) {
		if ((*(volatile u16 *)0x27ffc40 == 2 ? 1 : 0) != 0) {
			Nitro::func_020651b8();
		} else {
			Nitro::Terminate();
		}
	}
}

void FS::Overlays::invalidateRange(void *a0)
{
	Unk_5d6af50a *p = (Unk_5d6af50a *)a0;
	s32 value = p->_004;
	s32 value2 = p->_008 + p->_00c;
	Nitro::func_02065d24(value, value2);
	Nitro::func_02065cb0(value, value2);
}

void Nitro::FS_Archive_loadMainGameArchives()
{
	func_02009134(data_020262d0, 0, 0);
}

void func_020097ec()
{
	func_020090d0(data_020262dc);
}

extern "C" void func_0200981c(s32 a0)
{
	func_020087e0(a0);
}

extern "C" void func_02009828(s32 a0, s32 a1)
{
	func_02044418((void *)a0, (u16)FS::calcFileID(a1));
}

extern "C" s32 func_02009864(s32 a0, s32 a1)
{
	func_02009828(a0, a1);
	return a0;
}

extern "C" void func_020098cc(s32 a0, s32 a1)
{
	s32 value = FS::Cache::getFile(a0);
	s32 value2 = func_02044cc8((void *)data_0208b72c, value);
	if (value != 0) {
		Nitro::func_02063450();
		Nitro::func_020633d0((void *)value, a1, value2);
		Nitro::func_0206336c();
	}
}

extern "C" void func_02009980(s32 a0, s32 a1)
{
	s32 value = FS::Cache::getFile(a0);
	if (value != 0) {
		s32 value2 = func_02044cc8((void *)data_0208b72c, value);
		Nitro::func_020632fc();
		Nitro::func_02063288(value, a1, value2);
		Nitro::func_02063230();
	}
}

void FS::Cache::clear()
{
	func_02009d30(data_02085e30, 0x80);
	func_02009d30(data_02086a30, 0x80);
}

s32 FS::Cache::unloadFile(u32 a0)
{
	func_02009d6c(a0, (s32)data_02085e30, 0x80);
	func_02009d6c(a0, (s32)data_02086a30, 0x80);
	return 1;
}

void FS::Cache::loadData(u32 a0)
{
	if (data_02085e0c == 0) {
		func_02009dc0(a0, (s32)data_02086a30, 0x80);
	} else {
		func_02009dc0(a0, (s32)data_02085e30, 0x80);
	}
}

void FS::Cache::loadFileToOverlay(u32 a0, u8 a1)
{
	if (data_02085e0c == 0) {
		func_02009e7c(a0, (s32)data_02086a30, 0x80, a1);
	} else {
		func_02009e7c(a0, (s32)data_02085e30, 0x80, a1);
	}
}

void FS::Cache::loadFile(u32 a0, u8 a1)
{
	if (data_02085e0c == 0) {
		func_02009ed4(a0, (s32)data_02086a30, 0x80, a1);
	} else {
		func_02009ed4(a0, (s32)data_02085e30, 0x80, a1);
	}
}

s32 FS::Cache::getFile(u32 a0)
{
	s32 value = func_02009cd4(a0);
	return value != 0 ? ((Unk_aa0519a7 *)value)->_014 : 0;
}

extern "C" s32 func_02009dc0(s32 a0, s32 a1, s32 a2)
{
	s32 value = func_02009f2c(a0, (void *)a1, a2);
	if (value == 0) {
		return 0;
	}
	((Unk_02009dc0 *)value)->_006++;
	return ((Unk_02009dc0 *)value)->_014;
}

extern "C" void func_0200a10c(void *a0)
{
	Unk_0200a10c *p = (Unk_0200a10c *)a0;
	if (p->_010 != 0) {
		func_02044b20(p->_010, p->_014);
	}
}

extern "C" s32 func_0200a138(void *a0, s32 a1)
{
	Unk_0200a138 *p = (Unk_0200a138 *)a0;
	p->_014 = func_02044a6c(a1);
	if (p->_014 != 0) {
		p->_008 = 0x7a5;
		p->_00a = 0;
		p->_010 = data_0208b72c;
		p->_00c = func_02044cc8((void *)data_0208b72c, p->_014);
	}
	return p->_014;
}

extern "C" s32 loadFileInOv55Heap(void *a0, s32 a1, s32 a2)
{
	Unk_c2c1e17f *p = (Unk_c2c1e17f *)a0;
	p->_014 = currentHeap;
	if (a2 == 1) {
		p->_00c = FS::loadFileLZ77(a1, (void *)p->_014);
	} else {
		p->_00c = func_02008934(a1, p->_014);
	}
	s32 value = currentHeapLength - ((p->_00c + 0xf) & ~0xf);
	currentHeap = p->_014 + ((p->_00c + 0xf) & ~0xf);
	currentHeapLength = value;
	p->_008 = a1;
	p->_00a = a2;
	p->_010 = 0;
	Nitro::func_02065ccc(p->_014, p->_00c);
	return p->_014;
}

extern "C" void func_0200a388()
{
	__cxa_vec_cleanup((s32)data_02085e30, 0x80, 0x18, (s32)(void *)func_0200a308);
}

extern "C" void func_0200a3ac()
{
	__cxa_vec_cleanup((s32)data_02086a30, 0x80, 0x18, (s32)(void *)func_0200a308);
}

s32 func_0200a488(u32 a0, u32 a1)
{
	s32 value = a0;
	for (u32 i = 0; i < 4; i++) {
		if ((a1 & data_02087650[i]._000) != 0) {
			if (value != 0) {
				((Unk_4741cfff *)value)->_000 = i;
			}
			return 1;
		}
	}
	return 0;
}

s32 func_0200a4c8(u32 a0, u32 a1)
{
	s32 value = a0;
	for (u32 i = 0; i < 4; i++) {
		if ((a1 & data_02087650[i]._002) != 0) {
			if (value != 0) {
				((Unk_5b4d475c *)value)->_000 = i;
			}
			return 1;
		}
	}
	return 0;
}

extern "C" s32 func_0200acc4(s8 a0)
{
	return data_ov000_020cae1c[a0] + (data_ov000_020cada4[a0] >> 1);
}

void func_0200ae9c(Vec3_32 *a0, FxRect *a1, s8 a2)
{
	if ((u8)(data_0208b168->_002 & 0x20) != 0) {
		func_0200ace4(a0, a1, a2);
	} else {
		func_0200adf8(a0, a1, a2);
	}
}

extern "C" s32 func_0200b0f0(s32 a0)
{
	return data_ov000_020cae98[a0];
}

extern "C" void func_0200b740(s32 a0)
{
	func_0200b708((void *)data_ov011_0212f62c[a0]._000);
}

extern "C" void func_0200b83c(s32 a0)
{
	if (data_ov011_0212f630[a0]._000 == 0) {
		func_0200b7d0((void *)data_ov011_0212f62c[a0]._000);
		data_ov011_0212f630[a0]._000 = 1;
	}
}

extern "C" void func_0200b87c()
{
	for (s32 i = 0; i < 0x1c; i++) {
		data_ov011_0212f62c[i]._004 = 0;
	}
}

extern "C" void func_02008588(s32, s32);

extern "C" void func_02008588(s32 a0, s32 a1)
{
	FS_UnloadOverlay(a0, a1);
}

extern "C" s32 func_02008594(s32, s32);

extern "C" s32 func_02008594(s32 a0, s32 a1)
{
	return FS_LoadOverlay(a0, a1);
}

namespace FS {
void Unknown();
}

namespace FS { namespace Overlays {
void init();
}}

namespace Nitro {
s32 func_02069c50(s32, s32);
}

extern "C" s32 MB_IsMultiBootChild();
extern u8 data_0203ab54[];
extern s32 data_02085d08;
extern "C" void func_0200984c();

void FS::Unknown()
{
	if (MB_IsMultiBootChild() != 0) {
		FS_Init(-1);
	} else {
		FS_Init(2);
	}
	data_02085d08 = Nitro::func_02069c50((s32)data_0203ab54, 3);
	FS::Overlays::init();
	func_0200984c();
}

namespace Game { extern s32 cameraZoomY[]; }
namespace Game { extern s32 cameraY[]; }
extern "C" s32 func_0200aca0(s32);

extern "C" s32 func_0200aca0(s32 a0)
{
	return -(Game::cameraY[a0] + (Game::cameraZoomY[a0] >> 1));
}

struct Vec3_32s {
	s32 x; // 0x004
	s32 y; // 0x008
	s32 z; // 0x00c
};

class Vec3_32 : public Vec3_32s {
public:
	inline Vec3_32() {}
	virtual inline ~Vec3_32() {}
	Vec3_32 sub(Vec3_32s *a);
};

class Unk_0200ac90 {
public:
	Vec3_32 _000; // 0x000
	u32 _010[7]; // 0x010

	Unk_0200ac90();
	~Unk_0200ac90();
};

class Vec2_32 {
public:
	s32 x; // 0x004
	s32 y; // 0x008

	inline Vec2_32() {}
	virtual inline ~Vec2_32() {}
};

struct FileID {
	s32 archive; // 0x000
	s32 id; // 0x004
};

struct Unk_02008e54 {
	u8 _000[0x4c]; // 0x000
};

struct Unk_0200b288 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Unk_0200b8a4 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
};

class Unk_02009d30 {
public:
	virtual void func_00();
	u8 _004[0x14]; // 0x004
};

struct Unk_0200a358 {
	void *vtable; // 0x000
	u8 _004[0x2]; // 0x004
	u16 _006; // 0x006
	u16 _008; // 0x008
	u8 _00a; // 0x00a
	u8 _00b; // 0x00b
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
};

struct LoadedOverlay {
	s32 id; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
};

struct Unk_02009a98 {
	u8 _pad_000[0xc];
	u32 size; // 0x00c
};

struct Unk_020090f8 {
	void *_000; // 0x000
	s32 _004; // 0x004
	u8 _008[0x10]; // 0x008
};

struct Unk_02007238 {
	s32 _000[12]; // 0x000
};

namespace App {
extern u8 frameLength;
}

namespace Nitro {
void Reset();
void Math_func_01ffbf80(void *, s32);
}

namespace FS {
u16 GetFileId(s32);
}

extern u32 data_0203996c;
extern u8 data_02085adc[];
extern u32 data_02085b18;
extern Unk_02007238 data_02085b20;
extern s32 data_02085b50;
extern void (*data_0208b690)(s32);
extern void (*data_0203a390[])(s32, s32);
extern u8 data_0203a2a0[];
extern u8 data_0203ab60[];
extern LoadedOverlay LoadedOverlays[];
extern Unk_020090f8 data_0203a6c0[];
extern u8 *_CurrentWindow;
void func_ov009_020cc5f8(u8 *);
extern "C" s32 func_0206a478(void *, FileID);
extern "C" void func_02008e54(void *, s32);
extern "C" s32 func_02008d14(FileID, s32, s32);
extern "C" Vec2_32 func_0200b2ac(s32 x, s32 y, s16 angle);
extern "C" s16 _FixedSinCosTbl[];
extern "C" void MI_CpuCopy8(const void *, void *, u32);
extern "C" s32 func_020088fc(s32, void *, s32);

Unk_0200ac90::Unk_0200ac90()
{
}

Unk_0200ac90::~Unk_0200ac90()
{
}

s32 FS::getDecompressedSize(void *a0)
{
	return *(u32 *)a0 >> 8;
}

extern "C" s32 func_02008800(s32 a0)
{
	return func_02008810(a0, 0);
}

extern "C" s32 func_02008934(s32 a0, s32 a1)
{
	return func_020088fc(a0, (void *)a1, -1);
}

extern "C" void func_0200984c()
{
	data_0208b690 = func_0200981c;
}

void func_02006674(u32 a0)
{
	data_0203996c = a0;
	App::frameLength = a0;
}

extern "C" s32 func_02009800()
{
	return func_02009134(data_020262dc, 0, 0);
}

extern "C" void func_0200b26c(s32 *a0, s32 *a1)
{
	for (s32 i = 0; i < 9; i++) {
		a1[i] = a0[i];
	}
}

void Fader::func_02007b90()
{
	for (s32 i = 0; i < 2; i++) {
		this->fadingState[i] |= 0x28;
	}
}

void Fader::func_02007bb4()
{
	for (s32 i = 0; i < 2; i++) {
		this->fadingState[i] |= 5;
	}
}

void Fader::func_02007bfc()
{
	for (s32 i = 0; i < 2; i++) {
		this->fadingTarget[i] |= 2;
	}
}

void Fader::func_02007c44()
{
	for (s32 i = 0; i < 2; i++) {
		this->fadingTarget[i] |= 1;
	}
}

extern "C" void func_02006918()
{
	s32 i;
	u8 *p = data_02085adc;
	for (i = 0; i < 8; i++) {
		*p++ = 0;
	}
}

extern "C" u32 func_02009acc(s32 a0)
{
	u32 header;
	func_020088fc(a0, &header, 4);
	return header >> 8;
}

extern "C" void func_0200b288(Vec2_32 *result, Unk_0200b288 *a1, s32 a2)
{
	// func_0200b2ac renvoie un Vec2_32 : le pointeur de resultat est transmis tel quel
	((void (*)(Vec2_32 *, s32, s32, s32))func_0200b2ac)(result, a1->_004, a1->_008, a2);
}

extern "C" void func_0200b8a4(Unk_0200b8a4 *a0, Unk_0200b8a4 *a1)
{
	a1->_000 = a0->_000;
	a1->_004 = a0->_004;
	a1->_008 = a0->_008;
	a1->_00c = a0->_00c;
}

u16 FS::GetFileId(s32 a0)
{
	FileID id;
	func_02008648((s32)&id, a0);
	return id.id;
}

extern "C" FileID func_02008e2c(s32 a0)
{
	FileID id;
	id.id = a0;
	id.archive = data_02085d08;
	return id;
}

extern "C" void func_020090d0(u32 *a0)
{
	for (; *a0 != 0x2f; a0++) {
		func_020090f8(*a0);
	}
}

void GFX::UnknownStep()
{
	if (data_02085b18 != 0) {
		((void (*)())data_02085b18)();
	}
}

void GFX::resetWindows()
{
	if (_CurrentWindow != 0) {
		func_ov009_020cc5f8(_CurrentWindow);
	}
}

void GFX::FaderStep()
{
	if (Fader::current != 0) {
		Fader::current->step();
	}
}

extern "C" void func_02008944(s32 a0, s32 a1)
{
	data_0203a390[data_02085cfc](a0, a1);
}

Fader::Fader()
{
	for (s32 i = 0; i < 2; i++) {
		this->fadingTarget[i] = 3;
	}
}

extern "C" void func_0200a358(Unk_0200a358 *a0)
{
	a0->vtable = data_0203ab60;
	a0->_006 = 0;
	a0->_008 = 0xffff;
	a0->_00a = 0;
	a0->_010 = 0;
	a0->_014 = 0;
}

void FS::Overlays::init()
{
	u32 i;
	LoadedOverlay *p = LoadedOverlays;
	for (i = 0; i < 16; i++, p++) {
		p->id = -1;
		p->_004 = 0;
		p->_008 = 0;
	}
}

extern "C" void func_02009a98(s32 a0, s32 a1)
{
	s32 file = FS::Cache::getFile(a0);
	if (file != 0) {
		MI_CpuCopy8((void *)file, (void *)(a1 + 0x6400000), ((Unk_02009a98 *)func_02009cd4(a0))->size);
	}
}

extern "C" s32 func_020088fc(s32 a0, void *a1, s32 a2)
{
	Unk_02008e54 file;
	func_02008e54(&file, FS::calcFileID(a0));
	return func_02008d80(&file, (s32)a1, a2);
}

extern "C" void func_0200b708(void *a0)
{
	for (u32 *p = (u32 *)a0; *p != 0x7a5; p += 4) {
		FS::Cache::loadFile(*p, 1);
	}
}

void func_020090f8(u32 a0)
{
	Unk_020090f8 *p = &data_0203a6c0[a0];
	if (p->_000 != 0) {
		func_02009288((s32)p->_000, p->_004);
		p->_000 = 0;
		p->_004 = 0;
	}
}

inline u32 getPowerControl()
{
	return *(volatile u16 *)0x4000304 & 0x20e;
}

void GFX::Reset3D()
{
	if ((getPowerControl() & 0xc) == 0xc) {
		Nitro::Reset();
	}
}

extern "C" s32 func_0200860c(void *a0, FileID a1)
{
	s32 result = func_0206a478(a0, a1);
	if (result == 0) {
		func_02008670((s32)data_0203a2a0);
		Nitro::Terminate();
	}
	return result;
}

extern "C" void func_02008cd8(s32 a0, s32 a1, s32 a2)
{
	FileID id;
	func_02008648((s32)&id, a0);
	func_02008d14(id, a1, a2);
}

extern "C" void func_02009d30(void *a0, s32 a1)
{
	Unk_02009d30 *p = (Unk_02009d30 *)a0;
	for (s32 i = 0; i < a1; i++) {
		p[i].func_00();
	}
}

namespace GFX {
void func_02007238(void *);
}

void GFX::func_02007238(void *a0)
{
	data_02085b20 = *(Unk_02007238 *)a0;
	Nitro::Math_func_01ffbf80(&data_02085b20, (s32)&data_02085b50);
}

s32 Fader::isComplete()
{
	s32 result = 0;
	for (s32 i = 0; i < 2; i++) {
		result |= (this->fadingState[i] & 1) ? 0 : 1;
	}
	return result;
}

s32 Fader::func_02007c68()
{
	s32 result = 0;
	for (s32 i = 0; i < 2; i++) {
		result |= (this->fadingState[i] & 8) ? 0 : 1;
	}
	return result;
}

extern "C" s32 func_02009134(u32 *a0, s32 a1, s32 a2)
{
	for (; *a0 != 0x2f; a0++) {
		if (func_020091a4(*a0, a1, a2) == 0) {
			return 0;
		}
	}
	return 1;
}

struct CacheEntry {
	void *vtable; // 0x000
	s16 _004; // 0x004
	s16 _006; // 0x006
	u16 _008; // 0x008
	u8 _00a; // 0x00a
	u8 _pad_00b[0x1];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
};

struct CacheEntryRelease {
	virtual void func_00();
};

struct SaveState {
	u8 _pad_000[0x20];
	s32 _020; // 0x020
	u8 _pad_024[0x4];
	s32 _028; // 0x028
	u8 _pad_02c[0x44];
	u8 _070[8][25]; // 0x070
};

struct FSFileData {
	u8 _000[0x24]; // 0x000
	s32 top; // 0x024
	s32 bottom; // 0x028
	u8 _02c[0x1c]; // 0x02c
};

struct SpriteFrame {
	void *data; // 0x000
	s32 duration; // 0x004
	s32 _008; // 0x008
};

struct SpriteSequence {
	SpriteFrame *frames; // 0x000
	s32 count; // 0x004
};

struct SpriteAnimation {
	SpriteFrame *frames; // 0x000
	s32 sequence; // 0x004
	s32 time; // 0x008
	s32 speed; // 0x00c
	u16 frame; // 0x010
	u16 count; // 0x012
	u8 flags; // 0x014
};

struct OamTile {
	u32 _000; // 0x000
	u32 tile : 10; // 0x004
	u32 _rest : 22;
};

struct TileGroup {
	u32 _000; // 0x000
	OamTile **lists; // 0x004
	u32 count; // 0x008
	s32 base; // 0x00c
};

namespace Input {
extern u16 consoleKeysRepeated[4];
}

namespace Nitro_ {
void func_02063af0(u16 *, u32, u32);
}

namespace Nitro {
void func_02063a88(u32, u32, u32);
void func_02063a20(void *, u32, u32);
}

extern SaveState save;
extern s32 data_02085a84;
extern s32 data_02087700;

class Vec2_32;
extern "C" void *func_0200869c(u32);
extern "C" s32 func_02009dec(s32 arg0, s32 arg1);
extern "C" CacheEntry *func_02009f8c(u32, CacheEntry *, s32, s32, u8);
extern "C" CacheEntry *func_0200a020(u32, CacheEntry *, s32, s32, u8);
extern "C" void func_0200c600(void *, s32, s32, u8, u8, u8, Vec2_32 *, u16, s16 *, u8);
extern "C" void drawSprite(void *, s32, s32, u8, u8, u8, Vec2_32 *, u16, s16 *, u8);
void func_02006740();
void func_0200a3d0(s32 *value, s32 count);
void func_0200a42c(s32 *value, s32 count);

extern "C" void func_02006690()
{
	u8 flag = 0x80;
	if (save._020 == 7 && save._028 == 12) {
		flag |= 0x10;
	}
	save._070[save._020][(u8)save._028] |= flag;
	data_02085acc |= 4;
}

void func_02006740()
{
	data_02085a04 = save._028;
	data_02085a30 = save._020;
	data_02085a34 = data_02085a2c;
}

extern "C" BOOL func_02006790()
{
	if (data_02085a04 != (u8)save._028) {
		return 0;
	}
	return data_02085a30 == (u8)save._020;
}

void GFX::func_02007168()
{
	s32 i;
	s32 index;
	s32 time = data_02085b1c;
	index = (time >> 1) & 0x1f;
	data_02085b1c = time + 1;
	u16 *dst = data_02085b80;
	for (i = 0; i < 0x20; i++) {
		*dst++ = data_02026290[index];
		index = (index + 1) & 0x1f;
	}
	Nitro::func_02062608((s32)data_02085b80);
}

extern "C" s32 func_02008d14(FileID id, s32 a1, s32 a2)
{
	FSFileData file;
	FS_InitFile((FSFile *)&file);
	if (!func_0200860c(&file, id)) {
		Nitro::Terminate();
		return 0;
	}
	return func_02008d80(&file, a1, a2);
}

extern "C" s32 func_0200902c(u32 *a0, u32 *a1, s32 a2, s32 a3)
{
	for (; *a0 != 0x2f && *a1 != 0x2f && *a0 == *a1; a0++, a1++) {
	}
	func_020090d0(a1);
	return func_02009134(a0, a2, a3);
}

extern "C" void func_02009084()
{
	for (u32 i = 0; i < 0x30; i++) {
		Unk_020090f8 *p = &data_0203a6c0[i];
		if (*(s32 *)&p->_008[0xc] == 0 && p->_000 != 0) {
			func_02009288((s32)p->_000, p->_004);
			p->_000 = 0;
		}
	}
}

s32 FS::calcFileID(s32 a0)
{
	if (a0 & 0xffff0000) {
		BOOL value = data_02085a84 != 0;
		if (value) {
			a0 = (u32)a0 >> 16;
		} else {
			a0 &= 0xffff;
		}
	}
	u16 result;
	if ((u32)a0 < 0x8000) {
		result = data_02085d04 + a0;
	} else {
		result = a0;
	}
	return result;
}

void Nitro::FS_Overlays_unload(u32 a0)
{
	LoadedOverlay *found = 0;
	for (u32 i = 0; i < 16; i++) {
		LoadedOverlay *p = &LoadedOverlays[i];
		if (p->id == a0) {
			p->_00c--;
			found = p;
		}
	}
	if (found == 0) {
		Nitro::Terminate();
	}
}

extern "C" void func_02009878(u32 a0, u32 a1)
{
	void *file = FS::loadExtFile(a0);
	s32 size = func_02044cc8((void *)data_0208b72c, (s32)file);
	if (file == 0) {
		return;
	}
	Nitro::func_02063a88((u32)file, a1, size);
	FS::unloadFile(file);
}

extern "C" void func_02009918(u32 a0, u32 a1, s32 a2)
{
	void *file;
	if (a2 != 0) {
		file = func_0200869c(a0);
	} else {
		file = FS::loadExtFile(a0);
	}
	if (file == 0) {
		return;
	}
	Nitro_::func_02063af0((u16 *)file, a1, func_02044cc8((void *)data_0208b72c, (s32)file));
	FS::unloadFile(file);
}

extern "C" void func_020099c8(u32 a0, u32 a1, s32 a2)
{
	void *file;
	if (a2 != 0) {
		file = func_0200869c(a0);
	} else {
		file = FS::loadExtFile(a0);
	}
	if (file == 0) {
		return;
	}
	s32 size = func_02044cc8((void *)data_0208b72c, (s32)file);
	Nitro::func_020632fc();
	Nitro::func_02063288((s32)file, a1, size);
	Nitro::func_02063230();
	FS::unloadFile(file);
}

extern "C" void func_02009a30(u32 a0, u32 a1, s32 a2)
{
	void *file;
	if (a2 != 0) {
		file = func_0200869c(a0);
	} else {
		file = FS::loadExtFile(a0);
	}
	if (file == 0) {
		return;
	}
	Nitro::func_02063a20(file, a1, func_02044cc8((void *)data_0208b72c, (s32)file));
	FS::unloadFile(file);
}

extern "C" s32 func_02009af0(s32 a0)
{
	s32 size = 0;
	FSFileData file;
	FS_InitFile((FSFile *)&file);
	FileID id = func_02008e2c(FS::calcFileID(a0));
	if (func_0200860c(&file, id)) {
		size = file.bottom - file.top;
		Nitro::func_0206a3e0(&file);
	}
	return size;
}

extern "C" s32 func_02009cd4(s32 a0)
{
	CacheEntry *entry = func_0200a020(a0, (CacheEntry *)data_02086a30, 0x80, 0, 0);
	if (entry == 0) {
		entry = func_0200a020(a0, (CacheEntry *)data_02085e30, 0x80, 0, 0);
		if (entry == 0) {
			return 0;
		}
	}
	return (s32)entry;
}

extern "C" s32 func_02009d6c(s32 a0, s32 a1, s32 a2)
{
	CacheEntry *entry = func_0200a020(a0, (CacheEntry *)a1, a2, 0, 0);
	if (entry == 0) {
		return 0;
	}
	entry->_006--;
	if (entry->_006 == 0) {
		((CacheEntryRelease *)entry)->func_00();
	}
	return 1;
}

extern "C" s32 func_02009e7c(s32 a0, s32 a1, s32 a2, u8 a3)
{
	CacheEntry *entry = func_02009f8c(a0, (CacheEntry *)a1, a2, 1, a3);
	if (entry == 0) {
		return 0;
	}
	s32 data = entry->_014;
	if (entry->_006 == 0) {
		func_02009dec(data, 0);
	}
	entry->_006++;
	return data;
}

extern "C" s32 func_02009ed4(s32 a0, s32 a1, s32 a2, u8 a3)
{
	CacheEntry *entry = func_0200a020(a0, (CacheEntry *)a1, a2, 1, a3);
	if (entry == 0) {
		return 0;
	}
	s32 data = entry->_014;
	if (entry->_006 == 0) {
		func_02009dec(data, 1);
	}
	entry->_006++;
	return data;
}

extern "C" s32 func_02009f2c(s32 a0, void *a1, s32 a2)
{
	CacheEntry *found = 0;
	CacheEntry *entry = (CacheEntry *)a1;
	for (s32 i = 0; i < a2; i++, entry++) {
		if (entry->_006 == 0) {
			found = entry;
			break;
		}
	}
	if (found != 0 && func_0200a138(found, a0) == 0) {
		return 0;
	}
	return (s32)found;
}

void FS::Cache::setupCacheEntries()
{
	s16 i;
	for (i = 0; i < 0x80; i++) {
		((CacheEntry *)data_02086a30)[i]._004 = i;
	}
	for (i = 0; i < 0x80; i++) {
		((CacheEntry *)data_02085e30)[i]._004 = i + 0x80;
	}
}

extern "C" s32 func_0200a234(CacheEntry *a0, u32 a1, u8 a2)
{
	if (a2 == 1) {
		a0->_014 = (s32)func_0200869c(a1);
	} else {
		a0->_014 = (s32)FS::loadExtFile(a1);
	}
	if (a0->_014 != 0) {
		a0->_008 = a1;
		a0->_00a = a2;
		a0->_010 = data_0208b72c;
		a0->_00c = func_02044cc8((void *)data_0208b72c, a0->_014);
		Nitro::func_02065ccc(a0->_014, a0->_00c);
	}
	return a0->_014;
}

extern "C" CacheEntry *func_0200a2b0(CacheEntry *a0)
{
	a0->vtable = data_0203ab60;
	a0->_008 = 0xffff;
	a0->_006 = 0;
	if (a0->_014 != 0) {
		func_0200a10c(a0);
		a0->_010 = 0;
		a0->_014 = 0;
		a0->_00c = 0;
	}
	operator delete(a0);
	return a0;
}

extern "C" void *func_0200a308(void *self)
{
	CacheEntry *a0 = (CacheEntry *)self;
	a0->vtable = data_0203ab60;
	a0->_008 = 0xffff;
	a0->_006 = 0;
	if (a0->_014 != 0) {
		func_0200a10c(a0);
		a0->_010 = 0;
		a0->_014 = 0;
		a0->_00c = 0;
	}
	return a0;
}

void func_0200a3d0(s32 *value, s32 count)
{
	u16 keys = Input::consoleKeysRepeated[0];
	if (keys & 0x10) {
		(*value)++;
		if (*value >= count) {
			*value = 0;
		}
	} else if (keys & 0x20) {
		(*value)--;
		if (*value < 0) {
			*value = count - 1;
		}
	}
}

void func_0200a42c(s32 *value, s32 count)
{
	u16 keys = Input::consoleKeysRepeated[0];
	if (keys & 0x80) {
		(*value)++;
		if (*value >= count) {
			*value = 0;
		}
	} else if (keys & 0x40) {
		(*value)--;
		if (*value < 0) {
			*value = count - 1;
		}
	}
}

extern "C" void func_0200b39c(SpriteAnimation *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, Vec2_32 *a6, u16 a7, s16 *a8, u8 a9)
{
	func_0200c600(a0->frames[a0->frame].data, a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

extern "C" void func_0200b3f4(SpriteAnimation *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, Vec2_32 *a6, u16 a7, s16 *a8, u8 a9)
{
	drawSprite(a0->frames[a0->frame].data, a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

extern "C" void func_0200b510(SpriteAnimation *a0, SpriteSequence *a1, s32 a2, u8 a3, s32 a4, u16 a5)
{
	a0->frames = a1[a2].frames;
	SpriteSequence *sequence = &a1[a2];
	if (a4 < 0) {
		a3 |= 4;
		a4 = -a4;
	}
	a0->flags = a3;
	a0->speed = a4;
	a0->sequence = a2;
	a0->count = sequence->count;
	if (a5 >= a0->count) {
		a5 = a0->count - 1;
	}
	a0->frame = a5;
	a0->time = a0->frames->duration << 12;
}

extern "C" void func_0200b758(TileGroup *a0, s32 a1)
{
	OamTile **list = a0->lists;
	u32 count = a0->count;
	s32 base = a0->base;
	u32 i = 0;
	for (; i < count; i++, list++) {
		OamTile *tile = *list;
		for (;;) {
			tile->tile += a1 - base;
			if (((u16 *)tile)[3] & 0x8000) {
				break;
			}
			tile++;
		}
	}
	a0->base = a1;
}

extern "C" void func_0200b7d0(void *a0)
{
	u32 offset = data_02087700;
	for (u32 *p = (u32 *)a0; *p != 0x7a5; p += 4) {
		s32 size;
		if (offset < 0x20000) {
			size = FS::loadFileLZ77(*p, (void *)(offset + 0x6400000));
			func_0200b758((TileGroup *)p, offset >> 7);
		}
		offset += size;
	}
	data_02087700 = offset;
}

extern "C" s32 func_0200ab24(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
	u32 value = arg0;
	s32 value2 = *(s32 *)(value + 0x28);
	s32 value3 = arg1;
	if (!(value2 >= (*(s32 *)(value + 0x24)))) {
		*(s32 *)(value + 0x28) = value2 + 1;
		s32 value4 = *(s32 *)(value + 0x28);
		s32 value5 = fixedMul(*(s32 *)(value + 0x10), (value4 * ((*(s32 *)(value + 0x24)) - value4)) << 12);
		func_020434d8((void *)(value3 + 4), *(s32 *)(value + 4), *(s32 *)(value + 0x1c));
		*(s32 *)(value3 + 8) = (*(s32 *)(value3 + 8)) - (*(s32 *)(value + 0x18));
		func_020434d8((void *)(value3 + 8), *(s32 *)(value + 8), *(s32 *)(value + 0x20));
		*(s32 *)(value3 + 8) = (*(s32 *)(value3 + 8)) + value5;
		*(s32 *)(value + 0x18) = value5;
		return 0;
	}
	return 1;
}

extern "C" s32 func_02008f50(s32 arg0)
{
	s32 i;
	s32 value = arg0;
	if ((u32)value < 0x8000) {
		return 0;
	}
	s32 value2 = (s32)data_0203a6c0;
	for (i = 0; (u32)i < 0x30; i++) {
		if ((u32)(*(u16 *)(value2 + 8)) <= value && (u32)value < (*(u16 *)(value2 + 0xa))) {
			s32 value3 = *(s32 *)value2;
			if (value3 == 0) {
				if (func_02009190(i, 0) != 0) {
					data_0203a2cc = i;
				}
				value3 = *(s32 *)value2;
				if (value3 == 0) {
					Nitro::Terminate();
					return 0;
				}
			}
			return Nitro::func_02056a9c((void *)value3, value - (*(u16 *)(value2 + 8)));
		}
		value2 += 0x18;
	}
	Nitro::Terminate();
	return 0;
}

extern "C" s32 func_02009dec(s32 arg0, s32 arg1)
{
	s32 value = arg0;
	s32 value2 = *(s32 *)value;
	s32 value3 = arg1;
	if (!(value2 != 0x30444d42 && value2 != 0x30585442)) {
		if (Nitro::func_02059b68((void *)value) == 0) {
			return 0;
		}
		s32 value4 = Ns_3dGetTexture(value);
		if (value4 != 0) {
			s32 value5 = (value4 + (*(s32 *)(value4 + 0x14))) - value;
			if (value3 != 0) {
				func_02044af8(data_0208b72c, value, value5);
			}
		}
	}
	return 1;
}

extern "C" s32 func_02008828(s32 fileID, s32 flag)
{
	s32 file = func_02008f50(fileID);
	if (file != 0) {
		u32 size;
		s32 buffer;
		if (func_02008e00(file) != 0) {
			s32 data = file + 4;
			s32 fullSize = FS::getDecompressedSize((void *)data);
			size = fullSize;
			buffer = func_02044a6c(fullSize);
			Nitro::func_02067258((void *)data, (void *)buffer);
		} else {
			FSFileData data;
			func_02008e54(&data, fileID);
			size = data.bottom - data.top;
			Nitro::func_0206a3e0(&data);
			buffer = func_02044a8c(size, 0x20);
			MI_CpuCopy8((void *)file, (void *)buffer, size);
		}
		func_02008ff4();
		if (flag != 0) {
			func_0200765c(buffer, size);
		}
		return buffer;
	}
	Unk_02008e54 data2;
	func_02008e54(&data2, fileID);
	func_02008944((s32)&data2, flag);
}

extern "C" s32 func_020089a0(FSFileData *file, s32 flag)
{
	s32 buffer;
	s32 size = file->bottom - file->top;
	s32 source = func_02044a8c(size, -4);
	func_02007684(source, size);
	s32 read = func_020085ac((s32)file, source, size);
	if (read != size) {
		return 0;
	}
	if (func_02008e00(source) != 0) {
		s32 fullSize = FS::getDecompressedSize((void *)(source + 4));
		size = fullSize;
		buffer = func_02044a6c(fullSize);
		Nitro::func_02067258((void *)(source + 4), (void *)buffer);
	} else {
		buffer = func_02044a6c(size);
		MI_CpuCopy8((void *)source, (void *)buffer, size);
	}
	func_02044a50(source);
	Nitro::func_0206a3e0(file);
	func_02008ff4();
	if (flag != 0) {
		func_0200765c(buffer, size);
	}
	return buffer;
}

extern "C" CacheEntry *func_02009f8c(u32 fileID, CacheEntry *entry, s32 count, s32 reuse, u8 type)
{
	CacheEntry *empty = 0;
	s32 id = fileID;
	s32 i = 0;
	if (count > 0) {
		s32 shortID = (u16)id;
		do {
			if (entry->_006 != 0) {
				if (shortID == entry->_008) {
					return entry;
				}
			} else if (reuse != 0) {
				empty = entry;
			}
			i++;
			entry++;
		} while (i < count);
	}
	if (empty != 0 && loadFileInOv55Heap(empty, id, type) == 0) {
		return 0;
	}
	return empty;
}

extern "C" CacheEntry *func_0200a020(u32 fileID, CacheEntry *entry, s32 count, s32 reuse, u8 type)
{
	CacheEntry *empty = 0;
	s32 id = fileID;
	s32 i = 0;
	if (count > 0) {
		s32 shortID = (u16)id;
		do {
			if (entry->_006 != 0) {
				if (shortID == entry->_008) {
					return entry;
				}
			} else if (reuse != 0) {
				empty = entry;
			}
			i++;
			entry++;
		} while (i < count);
	}
	if (empty != 0 && func_0200a234(empty, id, type) == 0) {
		return 0;
	}
	return empty;
}

struct Unk_0200abc4 {
	u8 _000[0x4];
	s32 x; // 0x004
	s32 y; // 0x008
	s32 z; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	s32 _024; // 0x024
	s32 _028; // 0x028
};

extern "C" void func_0200abc4(Unk_0200abc4 *self, Vec3_32 *position, Vec3_32 &target, s32 height, s32 duration)
{
	Vec3_32 delta = position->sub(&static_cast<Vec3_32s &>(target));
	self->_028 = 0;
	self->x = position->x;
	self->y = position->y;
	self->z = position->z;
	self->_014 = height;
	self->_018 = 0;
	self->_024 = duration;
	self->_010 = FixedDiv(self->_014 << 3, (self->_024 * self->_024) << 12) >> 1;
	s32 time = self->_024 << 12;
	s32 speedY = FixedDiv(delta.y, time);
	if (speedY < 0) {
		speedY = -speedY;
	}
	self->_020 = speedY;
	s32 speedX = FixedDiv(delta.x, time);
	if (speedX < 0) {
		speedX = -speedX;
	}
	self->_01c = speedX;
}

extern "C" Vec2_32 func_0200b2ac(s32 x, s32 y, s16 angle)
{
	s32 index = ((u16)angle >> 4) << 1;
	Vec2_32 result;
	s32 sin = _FixedSinCosTbl[index];
	s32 cos = _FixedSinCosTbl[(((u16)angle >> 4) << 1) + 1];
	result.x = fixedMul(x, cos) - fixedMul(y, sin);
	result.y = fixedMul(x, sin) + fixedMul(y, cos);
	return result;
}

extern u32 data_02085a74;
extern u32 data_02085a78;

void GFX::func_020072b4()
{
	G3D::initialize();
	Nitro::func_01ff9010();
	Nitro::func_02062530();
	Nitro::func_020627c4();
	*(volatile u16 *)0x4000060 = ((*(volatile u16 *)0x4000060) & ~0x3000) | 8;
	Nitro::func_020625d8(0, 0, 0x7fff, 0x3f, 0);
	*(volatile s32 *)0x4000580 = 0xbfff0000;
	Nitro::func_02062c60(0x60000, -0x60000, -0x80000, 0x80000, 0x1000, 0x3e8000, 0x1000, 1, 0);
	*(volatile s32 *)0x400044c = 0;
	u32 high = data_02085a78;
	*(volatile s32 *)0x4000540 = (high << 1) | data_02085a74;
}

extern s16 data_02085bc4[];
extern s16 data_02085bcc[];
extern s32 data_02085bc0;
extern s32 data_02085bd4[];
extern s32 data_02085be4[];
extern s32 data_02085bf4[];
extern s32 data_02085c04[];
extern s32 data_02085c14[];

void GFX::func_0200738c()
{
	if ((data_02085bc0 & 3) == 1) {
		*(volatile s32 *)0x4000010 = (0x1ff & ((data_02085bf4[0] + data_02085c04[0]) >> 12)) | (0x1ff0000 & (((data_02085be4[0] + data_02085c14[0]) >> 12) << 16));
	}
	if ((data_02085bc0 & 0xc) == 4) {
		*(volatile s32 *)0x4000014 = (0x1ff & ((data_02085bf4[1] + data_02085c04[1]) >> 12)) | (0x1ff0000 & (((data_02085be4[1] + data_02085c14[1]) >> 12) << 16));
	}
	s32 bg2 = data_02085bc0 & 0x30;
	if (bg2 == 0x10) {
		*(volatile s32 *)0x4000018 = (0x1ff & ((data_02085bf4[2] + data_02085c04[2]) >> 12)) | (0x1ff0000 & (((data_02085be4[2] + data_02085c14[2]) >> 12) << 16));
	} else if (bg2 == 0x20) {
		s32 x = (data_02085bf4[2] + data_02085c04[2]) >> 12;
		Nitro::func_0206232c((void *)0x4000020, (Mat2x2 *)data_02085bd4[2], data_02085bcc[2], data_02085bc4[2], x, (data_02085be4[2] + data_02085c14[2]) >> 12);
	}
	s32 bg3 = data_02085bc0 & 0xc0;
	if (bg3 == 0x40) {
		*(volatile s32 *)0x400001c = (0x1ff & ((data_02085bf4[3] + data_02085c04[3]) >> 12)) | (0x1ff0000 & (((data_02085be4[3] + data_02085c14[3]) >> 12) << 16));
		return;
	}
	if (bg3 == 0x80) {
		s32 x = (data_02085bf4[3] + data_02085c04[3]) >> 12;
		Nitro::func_0206232c((void *)0x4000030, (Mat2x2 *)data_02085bd4[3], data_02085bcc[3], data_02085bc4[3], x, (data_02085be4[3] + data_02085c14[3]) >> 12);
		return;
	}
}

extern "C" void *func_0200869c(u32 file)
{
	s32 buffer;
	s32 fileID = FS::calcFileID(file);
	s32 cached = func_02008f50(fileID);
	if (cached != 0) {
		s32 size = FS::getDecompressedSize((void *)cached);
		buffer = func_02044a6c(size);
		Nitro::func_02067258((void *)cached, (void *)buffer);
		func_02008ff4();
		func_0200765c(buffer, size);
	} else {
		FSFileData data;
		func_02008e54(&data, fileID);
		s32 size = data.bottom - data.top;
		s32 source = func_02044a8c(size, -4);
		func_02007684(source, size);
		s32 read = func_020085ac((s32)&data, source, size);
		if (read != size) {
			return 0;
		}
		s32 fullSize = FS::getDecompressedSize((void *)source);
		buffer = func_02044a6c(fullSize);
		Nitro::func_02067258((void *)source, (void *)buffer);
		func_02044a50(source);
		Nitro::func_0206a3e0(&data);
		func_02008ff4();
		func_0200765c(buffer, fullSize);
	}
	return (void *)buffer;
}

extern "C" void func_0201df50();
extern "C" void func_0201df90(s32, s32, s32);
extern "C" void func_02020164(s8, s32);
extern "C" void func_0202018c(s8, s32);
extern "C" void func_02020444(s32, s32);
extern "C" void func_020204d0(s32, s32);
extern "C" void func_02044308(void *, s32);
// func_0202047c(u8, s32) : appelee ici avec un s32 non masque
extern "C" void _Z13func_0202047chl(s32, s32);
extern u8 data_02085a08;
extern u8 data_02085a5c;
extern u8 data_02085a64;
extern u8 data_0208b08c[];
extern u8 data_0208b098[];
extern s32 data_02085a94;

extern "C" void func_02006b64()
{
	data_02085a5c = 1;
	data_02085a64 = 0;
	func_0201df50();
	func_02006918();
	s32 i = 0;
	while (i < 2) {
		func_020204d0(i, 0);
		_Z13func_0202047chl(i, 0);
		func_02020444(i, 0);
		func_0202018c(i, 0);
		func_02020164(i, 0);
		data_0208b098[i] = 0;
		func_0201df90(i, 0, 0);
		data_0208b08c[i] = 0;
		i++;
	}
	data_02085a94 = -1;
	func_02044308(data_02085a70, 1);
	data_02085a08 = data_02085a54 = 0;
}

s32 func_020202a0();
extern "C" s32 func_0200b000(Vec3_32 *, FxRect *, s32, s32);
extern "C" s32 func_0200b104(Vec3_32 *, FxRect *, s32, s32);
extern u32 data_02085a7c;

u32 func_0200aed8(Vec3_32 *position, FxRect *rect, u8 player)
{
	Vec3_32 *pos = position;
	FxRect *bounds = rect;
	s32 index = player;
	if (func_020202a0() < 2) {
		if ((u8)(data_0208b168->_002 & 0x20) != 0) {
			return func_0200b104(pos, bounds, (s8)data_02085a7c, index);
		}
		return func_0200b000(pos, bounds, (s8)data_02085a7c, index);
	}
	s32 first;
	s32 second;
	if ((u8)(data_0208b168->_002 & 0x20) != 0) {
		first = func_0200b104(pos, bounds, 0, index);
		second = func_0200b104(pos, bounds, 1, index);
	} else {
		first = func_0200b000(pos, bounds, 0, index);
		second = func_0200b000(pos, bounds, 1, index);
	}
	if (first != 0 && second != 0) {
		return 1;
	}
	return 0;
}
