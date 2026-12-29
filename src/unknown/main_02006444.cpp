#include "../common.hpp"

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
void loadExtFile(u32);
s32 loadFileLZ77(u32, void *);
s32 setFileCount(s32);
void unloadFile(void *);
}

namespace FS { namespace Cache {
void clear();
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

class Fader {
public:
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
void func_0200738c();
void resetWindows();
}

namespace Nitro {
void FS_Archive_loadMainGameArchives();
void FS_Overlays_loadOverlay(u32);
void Graphics_ResetOAM();
s32 Graphics_Step();
void Terminate();
void func_01ff9010();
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
extern u8 data_020262d0[];
extern u8 data_020262dc[];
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
extern "C" void func_02008810(s32, s32);
extern "C" void func_02008828(s32, s32);
extern "C" s32 func_02008934(s32, s32);
extern "C" void func_02008970();
extern "C" void func_02008980();
extern "C" void func_02008990(s32);
extern "C" s32 func_02008d80(void *, s32, s32);
extern "C" s32 func_02008e00(s32);
extern "C" void func_02008ff4();
extern "C" void func_020090d0(void *);
extern "C" void func_02009134(void *, s32, s32);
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
extern "C" void func_02009d6c(s32, s32, s32);
extern "C" s32 func_02009dc0(s32, s32, s32);
extern "C" void func_02009e7c(s32, s32, s32, s32);
extern "C" void func_02009ed4(s32, s32, s32, s32);
extern "C" s32 func_02009f2c(s32, void *, s32);
extern "C" void func_0200a10c(void *);
extern "C" s32 func_0200a138(void *, s32);
extern "C" void func_0200a308(void *);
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

void FS::loadExtFile(u32 a0)
{
	func_02008810(a0, 1);
}

extern "C" void func_02008810(s32 a0, s32 a1)
{
	func_02008828(FS::calcFileID(a0), a1);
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
