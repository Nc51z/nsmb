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

struct Unk_02009dc0 {
	u8 _pad_000[0x6];
	s16 _006; // 0x006
	u8 _pad_008[0xc];
	s32 _014; // 0x014
};

struct Unk_4741cfff {
	s32 _000; // 0x000
};

struct Unk_5b4d475c {
	s32 _000; // 0x000
};

struct Unk_aa0519a7 {
	u8 _pad_000[0x14];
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
void loadExtFile(u32);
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

class Fader {
public:
	s32 func_02007c68();
	void func_02007cf8(u32, u32);
	s32 func_02007df0(u32);
};

namespace Nitro {
void FS_Archive_loadMainGameArchives();
void Graphics_ResetOAM();
}


extern "C" void __stub();
extern u8 data_020262d0[];
extern u8 data_020262dc[];
extern s32 data_02039968;
extern s32 data_02039970[];
extern s8 data_0203a2cc;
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
extern s32 data_02085bc0;
extern s32 data_02085c04[];
extern s32 data_02085c14[];
extern u8 data_02085cfc;
extern s32 data_02085e0c;
extern u8 data_02085e30[];
extern u8 data_02086a30[];
extern Data_02087650 data_02087650[];
extern Data_0208b168 *data_0208b168;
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
extern "C" void func_02007bd8(s32);
extern "C" void func_02007c20(s32);
extern "C" void func_020087e0(s32);
extern "C" void func_02008810(s32, s32);
extern "C" void func_02008828(s32, s32);
extern "C" void func_02008970();
extern "C" void func_02008980();
extern "C" void func_02008990(s32);
extern "C" void func_02008ff4();
extern "C" void func_020090d0(void *);
extern "C" void func_02009134(void *, s32, s32);
extern "C" s32 func_02009190(s32, s32);
extern "C" s32 func_020091a4(s32, s32, s32);
extern "C" void func_0200981c(s32);
extern "C" void func_02009828(s32, s32);
extern "C" s32 func_02009864(s32, s32);
extern "C" s32 func_02009cd4(s32);
extern "C" void func_02009d30(void *, s32);
extern "C" void func_02009d6c(s32, s32, s32);
extern "C" s32 func_02009dc0(s32, s32, s32);
extern "C" void func_02009e7c(s32, s32, s32, s32);
extern "C" void func_02009ed4(s32, s32, s32, s32);
extern "C" s32 func_02009f2c(s32, void *, s32);
extern "C" s32 func_0200acc4(s8);
extern "C" void func_0200ace4(void *, void *, s32);
extern "C" void func_0200adf8(void *, void *, s32);
extern "C" s32 func_0200b0f0(s32);
extern "C" void func_0200b708(void *);
extern "C" void func_0200b740(s32);
extern "C" void func_0200b7d0(void *);
extern "C" void func_0200b83c(s32);
extern "C" void func_0200b87c();
extern "C" void func_0200dd94();
extern "C" void func_02020628();
extern "C" bool func_020442b0(void *);
extern "C" void func_02044a50(s32);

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

void Nitro::Graphics_ResetOAM()
{
	func_0200dd94();
}

extern "C" void func_02007620()
{
	data_02085bc0 = 0;
	for (s32 i = 0; i < 3; i++) {
		data_02085c04[i] = 0;
		data_02085c14[i] = 0;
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

extern "C" s32 func_02009864(s32 a0, s32 a1)
{
	func_02009828(a0, a1);
	return a0;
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
