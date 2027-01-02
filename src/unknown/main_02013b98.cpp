#include "../common.hpp"
#include "Unk_02014820.hpp"

class Unk_02015d48;

extern "C" s32 func_02014ec8(s32, s32);

extern "C" void func_020171a0(void *);
extern "C" void func_020171c0(void *);

// Stack of up to 3 pointers (0x10 bytes).
struct PtrStack3 {
	s32 _000[3]; // 0x000
	s32 _00c;    // 0x00c

	PtrStack3()
	{
		func_020171a0(this);
	}
	~PtrStack3()
	{
		func_020171c0(this);
	}
};

// Only some members of these classes are rebuilt here, most virtuals are still unknown.
class FontBase
{
      public:
	s32 _004;          // 0x004
	PtrStack3 _008; // 0x008

	FontBase();
	virtual ~FontBase();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual u32 v06();
	virtual void *v07();
};

class FontBounds : public FontBase
{
      public:
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	u8 _024;  // 0x024
	u8 _pad_025[0xb];
	s32 _030; // 0x030

	FontBounds(s32);
	virtual ~FontBounds();
};

class FontCache : public FontBase
{
      public:
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	u8 _020;  // 0x020

	FontCache();
	virtual ~FontCache();
};

class NumberCache : public FontCache
{
      public:
	NumberCache();
};

class GenericCache : public FontCache
{
      public:
	GenericCache();
};

class NicknameCache : public FontCache
{
      public:
	NicknameCache();
};

class StringCache : public FontCache
{
      public:
	u8 _buffer[0x100]; // 0x024

	StringCache();
	virtual ~StringCache();
};

class CharacterCache : public FontCache
{
      public:
	u8 _024[0x8]; // 0x024

	CharacterCache();
	virtual ~CharacterCache();
};

class FontString
{
      public:
	FontBounds *_004; // 0x004
	s32 _008;         // 0x008
	s32 _00c;         // 0x00c
	s32 _010;         // 0x010
	s32 _014;         // 0x014
	s32 _018;         // 0x018
	s32 _01c;         // 0x01c
	StringCache _020; // 0x020
	s32 _144;         // 0x144
	s32 _148;         // 0x148
	u8 _14c[3]; // 0x14c
	u8 _14f;    // 0x14f
	u8 _150;  // 0x150
	u8 _151;  // 0x151
	u8 _152;  // 0x152
	u8 _153;  // 0x153
	s32 _154; // 0x154
	s32 _158; // 0x158

	FontString();
	virtual ~FontString();
};

// Local view of graphics/3d/model.hpp, whose includes conflict with the declarations below.
class Model
{
      public:
	u8 _000[0x90];

	Model();
	~Model();
	s32 create(void *, u32, u32);
};

class FadeMask
{
      public:
	Model _models[10]; // 0x004

	FadeMask();
	virtual ~FadeMask();
};

// Fields still unnamed: object with a pointer to member function at 0x008.
struct Unk_0201803c {
	u8 _000[0x8];
	void (Unk_0201803c::*_008)(); // 0x008
};

// Text block header: five words (0x14 bytes).
struct Unk_02016b34 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010

	Unk_02016b34(s32);
};

struct Unk_02016c7c {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	u8 _00c;  // 0x00c

	Unk_02016c7c(s32);
};

struct Unk_02015258_Entry {
	u8 _000[0xc];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	u8 _018[0x144];
};

struct Unk_02015258 {
	u8 _000[0x18];
	Unk_02015258_Entry _018[16]; // 0x018
};

class BMGReader
{
      public:
	s32 _004;    // 0x004
	u8 _008[0x4]; // 0x008
	s32 _00c;    // 0x00c
	s32 _010;    // 0x010
	u8 _014[0x20]; // 0x014
	u8 _034[0x14]; // 0x034
	u8 _048[0xc]; // 0x048
	s32 _054;    // 0x054

	BMGReader();
	virtual ~BMGReader();
};

class TextLabel
{
      public:
	typedef void (TextLabel::*Func)();

	s32 _004; // 0x004
	Func _008; // 0x008
	u8 _010[0x88];
	s32 _098; // 0x098
	s32 _09c; // 0x09c
	s32 _0a0; // 0x0a0
	s32 _0a4; // 0x0a4
	s32 _0a8; // 0x0a8
	s32 _0ac; // 0x0ac
	s32 _0b0; // 0x0b0

	TextLabel();
	virtual ~TextLabel();
};


class Vec2_32;
class Vec3_32;
struct Unk_020141b8 {
	u8 _pad_000[0x60];
	s32 _060; // 0x060
};

struct Unk_020141c0 {
	u8 _pad_000[0x74];
	u8 _074; // 0x074
	u8 _075; // 0x075
};

struct Unk_02014208 {
	u8 _pad_000[0x6a];
	u8 _06a; // 0x06a
};

struct Unk_02014214 {
	u8 _pad_000[0x64];
	u8 _064; // 0x064
};

struct Unk_02014220 {
	u8 _pad_000[0x74];
	u8 _074; // 0x074
};

struct Unk_02014234 {
	u8 _pad_000[0x72];
	u8 _072; // 0x072
};

struct Unk_02014240 {
	u8 _pad_000[0x70];
	u8 _070; // 0x070
};

struct Unk_02014254 {
	u8 _pad_000[0x75];
	u8 _075; // 0x075
	u8 _076; // 0x076
};

struct Unk_02014268 {
	u8 _pad_000[0x75];
	u8 _075; // 0x075
	u8 _076; // 0x076
};

struct Unk_020144a8 {
	u8 _pad_000[0x75];
	u8 _075; // 0x075
	u8 _076; // 0x076
};

struct Unk_020144bc {
	u8 _pad_000[0x75];
	u8 _075; // 0x075
	u8 _076; // 0x076
};

struct Unk_020145f8 {
	u8 _pad_000[0x74];
	u8 _074; // 0x074
	u8 _075; // 0x075
	u8 _076; // 0x076
};

struct Unk_02014acc {
	u8 _pad_000[0x15e8];
	s32 _15e8; // 0x15e8
};

struct Unk_02015438 {
	u8 _pad_000[0x15d8];
	s32 _15d8; // 0x15d8
	s32 _15dc; // 0x15dc
	s32 _15e0; // 0x15e0
	u8 _15e4; // 0x15e4
	u8 _15e5; // 0x15e5
	u8 _pad_15e6[0x2];
	s32 _15e8; // 0x15e8
};

struct Unk_02015438_2 {
	u8 _pad_000[0x152];
	u8 _152; // 0x152
};

struct Unk_02015f08 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	u8 _pad_014[0x13b];
	u8 _14f; // 0x14f
};

struct Unk_02015f48 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
};

struct Unk_02015f8c {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	u8 _pad_014[0x4];
	s32 _018; // 0x018
	s32 _01c; // 0x01c
};

struct Unk_02015fe8 {
	u8 _pad_000[0x14];
	s32 _014; // 0x014
};

struct Unk_020161d8 {
	u8 _pad_000[0x154];
	s32 _154; // 0x154
	s32 _158; // 0x158
};

struct Unk_02016744 {
	u8 _pad_000[0x20];
	u8 _020; // 0x020
};

struct Unk_02016818 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_02016a78 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_02016aac {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_02016aac_2 {
	u16 _000; // 0x000
};

struct Unk_02016ac8 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
};

struct Unk_02016f68 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	u8 _pad_008[0x4];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	u8 _pad_014[0x40];
	s32 _054; // 0x054
};

struct Unk_02016f68_2 {
	s32 _000; // 0x000
};

struct Unk_0201711c {
	u8 _000; // 0x000
};

struct Unk_02017124 {
	u16 _000; // 0x000
};

struct Unk_020171a0 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_020171c4 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_020171d8 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_020171d8_2 {
	s32 _000; // 0x000
};

struct Unk_02017204 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_020177c0 {
	u8 _pad_000[0xa8];
	s32 _0a8; // 0x0a8
};

struct Unk_0201780c {
	u8 _pad_000[0x98];
	s32 _098; // 0x098
	s32 _09c; // 0x09c
};

struct Unk_02017a80 {
	u8 _pad_000[0xa8];
	s32 _0a8; // 0x0a8
	s32 _0ac; // 0x0ac
};

struct Unk_02017b94 {
	u8 _pad_000[0xa8];
	s32 _0a8; // 0x0a8
	s32 _0ac; // 0x0ac
};

struct Unk_020180a4 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

void func_020090f8(u32);
namespace FS {
s32 loadExtFile(u32);
void unloadFile(void *);
}

namespace FS { namespace Cache {
s32 loadFile(u32, u8);
}}

namespace Nitro {
void func_0205731c(void *, s32);
void func_02066fe8(void *, u32, u32);
}

extern "C" void Font_updateFont();
extern s32 data_0202665c[];
extern s32 data_02026ae4[];
extern u8 data_0203bd88[];
extern u8 data_02089524[];
extern u8 data_02089530[];
extern u8 data_0208953c[];
extern u8 data_02089594[];
extern u8 data_0208adcc[];
extern u8 data_ov011_0212e700[];
extern u8 data_ov011_0212e9e8[];
extern u8 data_ov011_0212ea00[];
extern u8 data_ov011_0212f54c[];
extern "C" s32 func_02009190(s32, s32);
extern "C" s32 func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" s32 func_0200d87c(void *, s32, s32, s32, u32, u32, Vec3_32 *, u32, void *, u32);
extern "C" u8 func_02013b98(u32);
extern "C" s32 func_02013bdc();
extern "C" s32 func_020141b8(void *);
extern "C" void func_020141c0(void *, s32);
extern "C" s32 func_02014208(s32, s32);
extern "C" s32 func_02014214(s32, s32);
extern "C" s32 func_02014220(void *, s32);
extern "C" s32 func_02014234(s32, s32);
extern "C" s32 func_02014240(s32, s32);
extern "C" s32 func_0201424c();
extern "C" void func_02014254(void *);
extern "C" void func_02014268(void *);
extern "C" void func_020144a8(void *);
extern "C" void func_020144bc(void *, s32, s32, s32);
extern "C" void func_020145f8(void *, s32, s32);
extern "C" void func_020146d0(s32, s32, s32);
extern "C" s32 func_020146e4(void *, s32, s32, s32);
extern "C" void func_02014824(s32, s32);
extern "C" void func_0201486c(s32, s32, s32);
extern "C" void func_02014a30();
extern "C" void func_02014a58();
extern "C" s32 func_02014a9c();
extern "C" s32 func_02014aa8();
extern "C" s32 func_02014ab4();
extern "C" s32 func_02014ac0();
extern "C" void func_02014acc(void *, s32);
extern "C" void func_02014d24(void *);
extern "C" void func_0201518c(void *, void *);
extern "C" void func_020153e0(s32, s32);
extern "C" void func_02015438(void *);
extern "C" void func_02015474(void *);
extern "C" void func_020154dc(void *);
extern "C" void func_02014c08(void *, void *);
extern "C" void func_02013c00(s32, s32, s32, s32, s32, s32);
extern "C" s32 func_02015d48(void *, void *);
extern "C" s32 func_02015da4(void *, void *, s32, u8, s32);
extern "C" void func_02016ba0(void *, s32);
extern "C" void func_02017768(void *);
extern "C" void MIi_CpuClear16(u32, void *, u32);
extern "C" void func_02015524(void *);
extern "C" void func_020164b4(FontCache *);
extern "C" void func_02015624(void *);
extern "C" void func_02015874(s32, s32, s32);
extern "C" void func_02015f08(void *);
extern "C" void func_02015f48(void *);
extern "C" s32 func_02015f8c(void *);
extern "C" void func_02015fe8(void *);
extern "C" void func_020161d8(void *, s32, s32);
extern "C" s32 func_02016258(s32);
extern "C" s32 func_02016260();
extern "C" s32 func_020163b0(s32);
extern "C" s32 func_020163b8();
extern "C" s32 func_02016428(s32);
extern "C" s32 func_02016430();
extern "C" s32 func_0201659c(s32);
extern "C" s32 func_020165a4();
extern "C" void func_020166bc(void *, s32, s32);
extern "C" s32 func_02016714(void *, void *);
extern "C" s32 func_02016744(void *, s32);
extern "C" void func_02016818(void *, s32);
extern "C" void func_020169bc();
extern "C" void func_020169c0();
extern "C" void func_020169c4();
extern "C" void func_020169c8();
extern "C" void func_02016a78(void *);
extern "C" s32 func_02016a90(s32);
extern "C" void func_02016aac(void *, void *);
extern "C" void func_02016ac8(void *, s32);
extern "C" s32 func_02016b6c(void *, s32);
extern "C" s32 func_02016b98(void *, s32);
extern "C" void func_02016f68(void *, s32, void *);
extern "C" s32 func_0201711c(void *);
extern "C" s32 func_02017124(void *);
extern "C" void func_02017164(s32, s32);
extern "C" void func_02017184(s32, s32);
extern "C" s32 func_02017190(s32);
extern "C" s32 func_020171c4(void *);
extern "C" void func_020171d8(void *, void *);
extern "C" void func_02017204(void *);
extern "C" s32 *func_020171f4(void *);
class FadeMask;
extern "C" s32 func_020140a0(FadeMask *);
extern "C" void func_02017224(void *);
extern "C" s32 func_02017254(s32);
extern "C" s32 func_02017740(s32, s32, s32);
extern "C" void func_020177c0(void *);
extern "C" void func_0201780c(void *);
extern "C" void func_0201795c(s32);
extern "C" void func_020179a0(void *, s32, s32, s32);
extern "C" void func_02017a80(void *);
extern "C" void func_02017a90(void *);
extern "C" void func_02017b94(void *);
extern "C" void func_02017bb0(s32, s32);
extern "C" void func_02017e14(s32, s32);
extern "C" void func_02017ff8(s32, s32);
extern "C" void func_020180a4(void *);
extern "C" s32 func_02018160(s32);
extern "C" s32 func_02018168();
extern "C" s32 func_02018974();
extern "C" void func_02018b1c();
extern "C" void func_02018b40();
extern "C" void func_02044a50(s32);
extern "C" s32 func_02044a8c(s32, s32);
extern "C" s32 func_ov052_02153a80();

namespace Nitro {
void func_02065ce8(void *, u32);
void func_02066f28(void *, void *, u32);
void func_02066e98(u32, void *, u32);
s32 func_020572c4(void *, s32);
u8 *func_02057268(void *, s32);
void func_02066804(void *);
}

namespace FS {
namespace Cache {
void *getFile(u32);
}
}

namespace App {
typedef void (*CallbackFunction)();
extern CallbackFunction updateTask;
void stop();
void forceDisplayOn();
}

extern "C" FontString *func_0201427c(void *, s32, s32, s32, void *);
extern "C" s32 func_02016170(FontString *, s32);
extern "C" void func_02014300(void *, s32, s32 *, s32);
extern "C" void func_02014368(void *, s32, s32 *, s32);
extern "C" s32 func_020168b0(void *, s32);
struct Unk_02016848;
extern "C" void func_02016848(Unk_02016848 *, const Unk_02016848 *);

struct Unk_02015d48 {
	u8 _000[0x1c];
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	u8 _024;  // 0x024
	u32 _028; // 0x028
	u32 _02c; // 0x02c
	s32 _030; // 0x030
};
extern "C" void func_02016890(void *, s32);

struct Unk_020166bc {
	u8 _000[0x18];
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	u8 _020;  // 0x020
};
extern "C" void func_020157b0(void *, s32);
extern "C" s32 func_02016fd4(void *, void *, s32, s32);
extern "C" void func_0201739c();
extern "C" void func_02017314();
extern "C" s32 func_02017274();
extern "C" void func_02012398(s32, void *);
extern "C" void *func_02044a6c(s32);
extern "C" void MI_CpuCopy8(const void *, void *, u32);
extern "C" u32 func_02017134(void *);
extern "C" s32 func_0201712c(void *);
extern "C" void func_020185c0(u16, u8);
extern "C" void func_020186f0(u16 *);
extern "C" s32 func_020187d0(u16 *);
extern "C" void func_020188d0(void *, void *);
extern "C" void func_02018a14(s32, s32, s32, s32, u16, u8, u8);
extern "C" void func_02018884(u8);
extern "C" void func_02018a88(s32);
extern "C" void func_02018aa4(s32);
extern "C" void MIi_CpuClear16(u32, void *, u32);

extern u32 data_02026634[];
extern const u16 data_02026684[];
extern u8 data_020267c4[];
extern s8 data_0203bcd4[];
extern u8 data_0203c044[];
extern u8 data_0203c310[];
extern s16 data_0203c30c;
extern u8 data_0208ae08;
extern u8 data_0208ae0c;
extern u8 data_0208ae18;
extern u16 data_0208ae20;
extern s32 data_0208ae2c;
extern u8 *data_0208ae30;
extern u8 *data_0208ae34;
extern u16 *data_0208ae40;
extern u8 *data_0208ae50;
extern TextLabel *data_0208adbc;

extern "C" u8 func_02013b98(u32 a0)
{
	return data_0203bd88[a0];
}

extern "C" s32 func_02013ba8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
	func_02013c00(a0, a1, a2, a3, a4, a5);
	return 1;
}

extern "C" s32 func_02013bdc()
{
	FS::Cache::loadFile(0xc5300614, 1);
	return 1;
}

extern "C" s32 func_02013bd0(FadeMask *a0)
{
	return func_020140a0(a0);
}

extern "C" s32 func_020140a0(FadeMask *a0)
{
	for (s32 i = 0; i < 10; i++) {
		if (a0->_models[i].create(FS::Cache::getFile(0xc5300614), data_02026634[i], 0xe) == 0) {
			return 0;
		}
	}
	return 1;
}

FadeMask::~FadeMask()
{
}

FadeMask::FadeMask()
{
}

extern "C" s32 func_020141b8(void *a0)
{
	Unk_020141b8 *p = (Unk_020141b8 *)a0;
	return p->_060;
}

extern "C" void func_020141c0(void *a0, s32 a1)
{
	Unk_020141c0 *p = (Unk_020141c0 *)a0;
	if (p->_075 == 1) {
		p->_074 = ((u32)(0x49 - ((a1 * 0x13) - 3)) >> 1) + 2;
	} else {
		p->_074 = (u32)(0x60 - ((a1 * 0x13) - 3)) >> 1;
	}
}

extern "C" s32 func_02014208(s32 a0, s32 a1)
{
	return ((Unk_02014208 *)(a0 + a1))->_06a;
}

extern "C" s32 func_02014214(s32 a0, s32 a1)
{
	return ((Unk_02014214 *)(a0 + a1))->_064;
}

extern "C" s32 func_02014220(void *a0, s32 a1)
{
	Unk_02014220 *p = (Unk_02014220 *)a0;
	return ((a1 * 0x13) + p->_074) + 0x37;
}

extern "C" s32 func_02014234(s32 a0, s32 a1)
{
	return ((Unk_02014234 *)(a0 + a1))->_072;
}

extern "C" s32 func_02014240(s32 a0, s32 a1)
{
	return ((Unk_02014240 *)(a0 + a1))->_070;
}

extern "C" s32 func_0201424c()
{
	return 0x86;
}

extern "C" void func_02014254(void *a0)
{
	Unk_02014254 *p = (Unk_02014254 *)a0;
	p->_075 = 1;
	p->_076 = 2;
}

extern "C" void func_02014268(void *a0)
{
	Unk_02014268 *p = (Unk_02014268 *)a0;
	p->_075 = 0;
	p->_076 = 2;
}

extern "C" void func_02014300(void *a0, s32 a1, s32 *a2, s32 a3)
{
	FontString *string = func_0201427c(a0, a1, (s32)a2, a3, (u8 *)a0 + 0x50);
	((u8 *)a0)[0x71] = 0x90;
	((u8 *)a0)[0x73] = 0xd0;
	if (string == 0) {
		return;
	}
	s32 width = func_02016170(string, 0);
	if (width < 0) {
		return;
	}
	width = (width >> 1) + 4;
	((u8 *)a0)[0x71] = 0xb0 - width;
	((u8 *)a0)[0x73] = width + 0xb0;
}

extern "C" void func_02014368(void *a0, s32 a1, s32 *a2, s32 a3)
{
	FontString *string = func_0201427c(a0, a1, (s32)a2, a3, (u8 *)a0 + 0x40);
	((u8 *)a0)[0x70] = 0x30;
	((u8 *)a0)[0x72] = 0x70;
	if (string == 0) {
		return;
	}
	s32 width = func_02016170(string, 0);
	if (width < 0) {
		return;
	}
	width = (width >> 1) + 4;
	((u8 *)a0)[0x70] = 0x50 - width;
	((u8 *)a0)[0x72] = width + 0x50;
}

extern "C" void func_020143d0(void *a0)
{
	s32 file = FS::loadExtFile(func_02017190(4));
	s32 ids[2] = {17, 18};
	func_02014368(a0, file, &ids[0], 0x1d380);
	func_02014300(a0, file, &ids[1], 0x1d180);
	FS::unloadFile((void *)file);
}

extern "C" void func_0201443c(void *a0)
{
	s32 file = FS::loadExtFile(func_02017190(3));
	s32 ids[2] = {0, 1};
	func_02014368(a0, file, &ids[0], 0x1d380);
	func_02014300(a0, file, &ids[1], 0x1d180);
	FS::unloadFile((void *)file);
}

extern "C" void func_020144a8(void *a0)
{
	Unk_020144a8 *p = (Unk_020144a8 *)a0;
	p->_075 = 0;
	p->_076 = 2;
}

extern "C" void func_020144bc(void *a0, s32 a1, s32 a2, s32 a3)
{
	Unk_020144bc *p = (Unk_020144bc *)a0;
	if (p->_076 != 2) {
		if (p->_075 == 1) {
			s32 value = a3 + func_0201424c();
			func_0200d87c(data_ov011_0212ea00, a2 + func_02014240((s32)a0, a1), value, 0, 0, 0, NULL, 0, NULL, 0);
			func_0200d87c(data_ov011_0212e700, a2 + func_02014234((s32)a0, a1), value, 0, 0, 0, NULL, 0, NULL, 0);
		} else {
			s32 value = a3 + func_02014220(a0, a1);
			func_0200d87c(data_ov011_0212ea00, a2 + func_02014214((s32)a0, a1), value, 0, 0, 0, NULL, 0, NULL, 0);
			func_0200d87c(data_ov011_0212e700, a2 + func_02014208((s32)a0, a1), value, 0, 0, 0, NULL, 0, NULL, 0);
		}
	}
}

extern "C" void func_020145f8(void *a0, s32 a1, s32 a2)
{
	Unk_020145f8 *p = (Unk_020145f8 *)a0;
	if (p->_076 != 2) {
		if (p->_076 == 1) {
			p->_076 = 0;
		} else {
			func_0200d87c(a0, a1 + 0x10, (a2 + 0x30) + p->_074, 0, 0, 0, NULL, 0, NULL, 0);
			if (p->_075 == 1) {
				func_0200d87c(((u8 *)a0 + 0x50), a1 + 0x90, a2 + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
				func_0200d87c(((u8 *)a0 + 0x40), a1 + 0x30, a2 + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
			}
		}
	}
}

extern "C" void func_020146d0(s32 a0, s32 a1, s32 a2)
{
	func_020146e4((void *)a0, a1, a2, 0x1d580);
}

Unk_02014820::~Unk_02014820()
{
}

Unk_02014820::Unk_02014820()
{
}

extern "C" void func_02014824(s32 a0, s32 a1)
{
	func_0200d87c(data_ov011_0212e9e8, a0 + 0xdc, a1 + 0x87, 0, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_0201486c(s32 a0, s32 a1, s32 a2)
{
	func_0200d87c(data_ov011_0212f54c, a0 + 0x80, a1 + 0x60, 0, 0, 0, (Vec3_32 *)a2, 0, NULL, 0);
}

extern "C" void func_02014a30()
{
	func_02015474(data_02089594);
}

extern "C" void Font_updateFont()
{
	func_020154dc(data_02089594);
}

extern "C" void func_02014a58()
{
	func_02017184((s32)data_02089524, 0xca03);
	func_02017184((s32)data_02089530, 0xca04);
	func_02015524(data_02089594);
}

extern "C" s32 func_02014a9c()
{
	return (s32)data_02089594;
}

extern "C" s32 func_02014aa8()
{
	return (s32)data_0208953c;
}

extern "C" s32 func_02014ab4()
{
	return (s32)data_02089530;
}

extern "C" s32 func_02014ac0()
{
	return (s32)data_02089524;
}

extern "C" void func_02014acc(void *a0, s32 a1)
{
	Unk_02014acc *p = (Unk_02014acc *)a0;
	p->_15e8 = func_02016a90(a1);
}

extern "C" void func_02014ae8(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)a0 + 0x1790);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02014b18(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)a0 + 0x172c);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02014b48(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)a0 + 0x16c8);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02014b78(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)a0 + 0x1664);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02014ba8(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)a0 + 0x1628);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02014bd8(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)a0 + 0x15ec);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void *func_02015258(void *a0)
{
	Unk_02015258 *p = (Unk_02015258 *)a0;
	Unk_02015258_Entry *end = p->_018 + 16;
	Unk_02015258_Entry *entry = p->_018;
	void *result = NULL;
	for (; entry < end; entry++) {
		if (entry->_014 == 0) {
			result = entry;
			break;
		}
	}
	return result;
}

extern "C" void func_020153e0(s32 a0, s32 a1)
{
	func_0201518c((void *)a0, (void *)a1);
}

extern "C" void func_02015438(void *a0)
{
	Unk_02015438 *p = (Unk_02015438 *)a0;
	p->_15dc = p->_15e4;
	p->_15e0 = ((Unk_02015438_2 *)p->_15d8)->_152 + p->_15e5;
	p->_15e8 = 0;
	func_02014d24(a0);
}

extern "C" void func_02015474(void *a0)
{
	Unk_02015258 *p = (Unk_02015258 *)a0;
	Unk_02015258_Entry *end = (Unk_02015258_Entry *)((u8 *)a0 + 0x15d8);
	for (Unk_02015258_Entry *entry = p->_018; entry < end; entry++) {
		if (entry->_014 != 0) {
			Nitro::func_02065ce8((void *)entry->_00c, entry->_010);
			Nitro::func_02066f28((void *)entry->_00c, (void *)entry->_014, entry->_010);
			func_02015fe8(entry);
		}
	}
}

extern "C" void func_020154dc(void *a0)
{
	Unk_02015258 *p = (Unk_02015258 *)a0;
	Unk_02015258_Entry *end = p->_018 + 16;
	for (Unk_02015258_Entry *entry = p->_018; entry < end; entry++) {
		if (entry->_014 != 0) {
			func_02014c08(a0, entry);
		}
	}
}

struct Unk_02015524 {
	u8 _000[0x1628];
	FontCache _1628; // 0x1628
};

extern "C" void func_02015524(void *a0)
{
	func_020164b4((FontCache *)((u8 *)a0 + 0x15ec));
	Unk_02015524 *p = (Unk_02015524 *)a0;
	u32 size = p->_1628.v06();
	Nitro::func_02066fe8(p->_1628.v07(), 0, size);
	func_020157b0(a0, 4);
}

extern "C" void func_02015874(s32 a0, s32 a1, s32 a2)
{
	func_02016714((void *)((a1 * 0x64) + (a0 + 0x1664)), (void *)a2);
}

FontBounds::~FontBounds()
{
}

struct Unk_02015a00 {
	u8 _000[0x18];
	u8 *_018; // 0x018
};

extern "C" void func_02015a00(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)((Unk_02015a00 *)a0)->_018 + 0x1790);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02015a34(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)((Unk_02015a00 *)a0)->_018 + 0x172c);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02015a68(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)((Unk_02015a00 *)a0)->_018 + 0x16c8);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02015a9c(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)((Unk_02015a00 *)a0)->_018 + 0x1664);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02015ad0(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)((Unk_02015a00 *)a0)->_018 + 0x1628);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" void func_02015b04(void *a0)
{
	FontBase *cache = (FontBase *)((u8 *)((Unk_02015a00 *)a0)->_018 + 0x15ec);
	func_02016818(a0, (s32)cache->v07());
}

extern "C" s32 func_02015cf4(Unk_02015d48 *a0, u32 a1)
{
	void *font = (void *)a0->_020;
	s32 glyph = Nitro::func_020572c4(font, (u16)a1);
	if (glyph == 0xffff) {
		glyph = *(u16 *)(*(u8 **)font + 2);
	}
	s8 *info = (s8 *)Nitro::func_02057268(font, glyph);
	return info[2] + a0->_024;
}

extern "C" s32 func_02015d48(void *a0, void *a1)
{
	Unk_02015d48 *p = (Unk_02015d48 *)a0;
	p->_030 = 2;
	p->_01c = 1;
	func_02016a78(a0);
	func_02016890(a0, (s32)a1);
	while (func_020168b0(a0, 0) != 0) {
	}
	p->_030 = 3;
	return p->_01c;
}

extern "C" s32 func_02015da4(void *a0, void *a1, s32 a2, u8 a3, s32 a4)
{
	Unk_02015d48 *p = (Unk_02015d48 *)a0;
	p->_030 = 1;
	p->_01c = 0;
	p->_020 = a2;
	p->_024 = a3;
	p->_028 = a4;
	p->_02c = 0;
	func_02016a78(a0);
	func_02016890(a0, (s32)a1);
	while (func_020168b0(a0, 0) != 0) {
	}
	p->_030 = 3;
	return p->_02c >= p->_028 ? p->_01c : -1;
}

extern "C" s32 func_02015e18(void *a0, const Unk_02016848 *a1, s32 a2, u8 a3)
{
	Unk_02015d48 *p = (Unk_02015d48 *)a0;
	p->_030 = 0;
	p->_01c = 0;
	p->_020 = a2;
	p->_024 = a3;
	func_02016a78(a0);
	func_02016848((Unk_02016848 *)a0, a1);
	while (func_020168b0(a0, 1) != 0) {
	}
	p->_030 = 3;
	return p->_01c;
}

FontBounds::FontBounds(s32 a0)
{
	this->_018 = a0;
	this->_01c = 0;
	this->_020 = 0;
	this->_024 = 0;
	this->_030 = 3;
}

extern "C" void func_02015f08(void *a0)
{
	Unk_02015f08 *p = (Unk_02015f08 *)a0;
	s32 value = (u8)(p->_14f | (p->_14f << 4));
	Nitro::func_02066fe8((void *)p->_008, value, p->_010);
	Nitro::func_02066fe8((void *)p->_00c, value, p->_010);
}

extern "C" void func_02015f48(void *a0)
{
	Unk_02015f48 *p = (Unk_02015f48 *)a0;
	if (p->_008 != 0) {
		func_02044a50(p->_008);
		p->_008 = 0;
	}
	if (p->_00c != 0) {
		func_02044a50(p->_00c);
		p->_00c = 0;
	}
	p->_010 = 0;
}

extern "C" s32 func_02015f8c(void *a0)
{
	Unk_02015f8c *p = (Unk_02015f8c *)a0;
	s32 value = (p->_018 * p->_01c) << 5;
	s32 value2 = func_02044a8c(value, -4);
	s32 value3 = func_02044a8c(value, -4);
	p->_008 = value2;
	p->_00c = value3;
	p->_010 = value;
	if (value2 != 0 && value3 != 0) {
		return 1;
	}
	return 0;
}

extern "C" void func_02015fe8(void *a0)
{
	Unk_02015fe8 *p = (Unk_02015fe8 *)a0;
	func_02015f48(a0);
	p->_014 = 0;
}

FontString::~FontString()
{
	func_02015fe8(this);
}

FontString::FontString() : _004(0), _008(0), _00c(0), _010(0), _014(0), _018(0), _01c(0)
{
	this->_144 = 0;
	this->_148 = 0;
	this->_150 = 0;
	this->_151 = 0;
	this->_152 = 0;
	this->_153 = 1;
	this->_154 = 0;
	this->_158 = 0;
}

extern "C" s32 func_02016170(FontString *a0, s32 a1)
{
	FontCache *cache = &a0->_020;
	return func_02015da4(a0->_004, cache->v07(), a0->_144, a0->_150, a1);
}

extern "C" s32 func_020161b0(FontString *a0)
{
	FontCache *cache = &a0->_020;
	return func_02015d48(a0->_004, cache->v07());
}

extern "C" void func_020161d8(void *a0, s32 a1, s32 a2)
{
	Unk_020161d8 *p = (Unk_020161d8 *)a0;
	p->_154 = a1;
	p->_158 = a2;
}

extern "C" s32 func_020161e4(s32 a0, void *a1, s32 a2, s32 a3)
{
	FontBase *cache = (FontBase *)a1;
	s32 result = 0;
	u32 size = cache->v06();
	Nitro::func_02066fe8(cache->v07(), result, size);
	if (func_02016fd4((void *)a0, a1, a2, a3) != 0) {
		result = 1;
	}
	return result;
}

extern "C" s32 func_02016258(s32 a0)
{
	return a0 + 0x24;
}

extern "C" s32 func_02016260()
{
	return 0x16;
}

NumberCache::NumberCache()
{
}

extern "C" s32 func_020163b0(s32 a0)
{
	return a0 + 0x24;
}

extern "C" s32 func_020163b8()
{
	return 0x40;
}

GenericCache::GenericCache()
{
}

extern "C" s32 func_02016428(s32 a0)
{
	return a0 + 0x24;
}

extern "C" s32 func_02016430()
{
	return 0x16;
}

NicknameCache::NicknameCache()
{
}

extern "C" s32 func_0201659c(s32 a0)
{
	return a0 + 0x24;
}

extern "C" s32 func_020165a4()
{
	return 0x100;
}

extern "C" void func_02016438(FontBase *a0, const u16 *a1, u32 a2)
{
	u32 size = a0->v06();
	Nitro::func_02066fe8(a0->v07(), 0, size);
	if (a2 > 10) {
		a2 = 10;
	}
	for (u32 i = 0; i < a2; i++) {
		((u16 *)((u8 *)a0 + 0x24))[i] = a1[i];
	}
}

struct Unk_02066804 {
	u8 _000[0x4];
	u16 _004[10]; // 0x004
	u16 _018;     // 0x018
	u8 _01a[0x3a];
};

extern "C" void func_020164b4(FontCache *a0)
{
	Unk_02066804 info;
	Nitro::func_02066804(&info);
	const u16 *name = info._004;
	u32 length = info._018;
	u32 size = a0->v06();
	Nitro::func_02066fe8(a0->v07(), 0, size);
	for (u32 i = 0; i < length; i++) {
		((u16 *)((u8 *)a0 + 0x24))[i] = name[i];
	}
}

StringCache::StringCache()
{
}

StringCache::~StringCache()
{
}

extern "C" void func_020166bc(void *a0, s32 a1, s32 a2)
{
	Unk_020166bc *p = (Unk_020166bc *)a0;
	func_02016a78(a0);
	func_02016890(a0, a2);
	p->_020 = 1;
	p->_01c = a2;
	p->_018 = a1;
	while (func_020168b0(a0, 0) != 0) {
	}
	p->_018 = 0;
	p->_01c = 0;
}

extern "C" s32 func_02016714(void *a0, void *a1)
{
	Unk_02016744 *p = (Unk_02016744 *)a0;
	func_020166bc(a0, 1, (s32)((FontBase *)a1)->v07());
	return p->_020;
}

extern "C" s32 func_02016744(void *a0, s32 a1)
{
	Unk_02016744 *p = (Unk_02016744 *)a0;
	func_020166bc(a0, 1, a1);
	return p->_020;
}

FontCache::~FontCache()
{
}

FontCache::FontCache()
{
	this->_018 = 0;
	this->_020 = 0;
}

extern "C" void func_020167f4(void *a0)
{
	Unk_02016818 *p = (Unk_02016818 *)a0;
	p->_004 = *func_020171f4((u8 *)a0 + 0x8);
	func_02017204((u8 *)a0 + 0x8);
}

extern "C" void func_02016818(void *a0, s32 a1)
{
	Unk_02016818 *p = (Unk_02016818 *)a0;
	if (a1 != 0) {
		func_020171d8(((u8 *)a0 + 0x8), ((u8 *)a0 + 0x4));
		p->_004 = a1;
	}
}

struct Unk_02016848_Items {
	s32 _000[3];
};

struct Unk_02016848 {
	void *_000;                 // 0x000
	s32 _004;                   // 0x004
	Unk_02016848_Items _008;    // 0x008
	s32 _014;                   // 0x014
};

extern "C" void func_02016848(Unk_02016848 *a0, const Unk_02016848 *a1)
{
	a0->_004 = a1->_004;
	a0->_008 = a1->_008;
	a0->_014 = a1->_014;
	((FontBase *)a0)->v02();
}

extern "C" void func_020169bc()
{
}

extern "C" void func_020169c0()
{
}

extern "C" void func_020169c4()
{
}

extern "C" void func_020169c8()
{
}

FontBase::~FontBase()
{
	func_02016a78(this);
}

FontBase::FontBase()
    : _004(0)
{
}

extern "C" void func_02016a78(void *a0)
{
	Unk_02016a78 *p = (Unk_02016a78 *)a0;
	p->_004 = 0;
	func_02017224((u8 *)a0 + 0x8);
}

extern "C" s32 func_02016a90(s32 a0)
{
	u16 value;
	func_02016aac((void *)a0, &value);
	return value;
}

extern "C" void func_02016aac(void *a0, void *a1)
{
	Unk_02016aac *p = (Unk_02016aac *)a0;
	((Unk_02016aac_2 *)a1)->_000 = func_02016b6c((void *)p->_00c, 0);
}

extern "C" void func_02016ac8(void *a0, s32 a1)
{
	Unk_02016ac8 *p = (Unk_02016ac8 *)a0;
	func_02016b98((void *)a1, 0);
	s32 value = func_02016b98((void *)a1, 2);
	s32 value2 = func_02016b98((void *)a1, 3);
	s32 value3 = func_02016b6c((void *)a1, 4);
	p->_000 = value2;
	p->_004 = value3;
	p->_008 = value - 6;
	p->_00c = a1 + 6;
	p->_010 = a1;
}

Unk_02016b34::Unk_02016b34(s32 a0)
{
	this->_000 = -1;
	this->_004 = -1;
	this->_008 = 0;
	this->_00c = 0;
	this->_010 = 0;
	if (a0 != 0) {
		func_02016ac8(this, a0);
	}
}

extern "C" s32 func_02016b6c(void *a0, s32 a1)
{
	u16 value = *(u8 *)((s32)a0 + a1) | (((u8 *)((s32)a0 + a1))[1] << 8);
	return func_02017124(&value);
}

extern "C" s32 func_02016b98(void *a0, s32 a1)
{
	return *(u8 *)((s32)a0 + a1);
}

Unk_02016c7c::Unk_02016c7c(s32 a0)
{
	this->_000 = a0;
	this->_004 = 0;
	this->_008 = 0;
	this->_00c = 0;
	func_02016ba0(this, 0);
}

struct Unk_02016ca4 {
	u8 _000[0xc];
	u8 *_00c; // 0x00c
	u8 _010[0x28];
	s32 _038; // 0x038
	u8 _03c[0x18];
	u8 *_054; // 0x054
};

extern "C" s32 func_02016ca4(Unk_02016ca4 *a0, void *a1)
{
	u8 *base = a0->_054 + 0x20;
	u8 *offset = a0->_00c + 8;
	return func_02016744(a1, (s32)(base + a0->_038 + (s32)offset));
}

struct Unk_02016d70 {
	u8 _000[0x38];
	s32 _038; // 0x038
	u8 _03c[0xc];
	s32 _048; // 0x048
	s32 _04c; // 0x04c
	u8 _050[0x4];
	u8 *_054; // 0x054
};

extern "C" s32 func_02016d70(Unk_02016d70 *a0)
{
	MI_CpuCopy8(a0->_054 + 0x20 + a0->_038, &a0->_048, 0xc);
	a0->_048 = func_02017134(&a0->_048);
	a0->_04c = func_0201712c(&a0->_04c);
	return a0->_048 == 0x44415431;
}

extern "C" void func_02016f68(void *a0, s32 a1, void *a2)
{
	Unk_02016f68 *p = (Unk_02016f68 *)a0;
	p->_004 = ((Unk_02016f68_2 *)a2)->_000;
	Nitro::func_02066fe8(((u8 *)a0 + 0x8), 0, 4);
	p->_00c = 0;
	p->_010 = 0;
	Nitro::func_02066fe8(((u8 *)a0 + 0x14), 0, 0x20);
	Nitro::func_02066fe8(((u8 *)a0 + 0x34), 0, 0x14);
	Nitro::func_02066fe8(((u8 *)a0 + 0x48), 0, 0xc);
	p->_054 = a1;
}

BMGReader::BMGReader() : _004(-1), _00c(0), _010(0), _054(0)
{
	Nitro::func_02066fe8(this->_008, 0, 4);
	Nitro::func_02066fe8(this->_014, 0, 0x20);
	Nitro::func_02066fe8(this->_034, 0, 0x14);
	Nitro::func_02066fe8(this->_048, 0, 0xc);
}

BMGReader::~BMGReader()
{
}

extern "C" s32 func_0201711c(void *a0)
{
	Unk_0201711c *p = (Unk_0201711c *)a0;
	return p->_000;
}

extern "C" s32 func_02017124(void *a0)
{
	Unk_02017124 *p = (Unk_02017124 *)a0;
	return p->_000;
}

extern "C" s32 func_0201712c(void *a0)
{
	return *(s32 *)a0;
}

// Copies [begin, end) to dst in reverse byte order.
static inline void reverseCopy(const u8 *begin, const u8 *end, u8 *dst)
{
	while (end != begin) {
		*dst++ = *--end;
	}
}

extern "C" u32 func_02017134(void *a0)
{
	u32 value;
	reverseCopy((u8 *)a0, (u8 *)a0 + 4, (u8 *)&value);
	return value;
}

extern "C" void func_02017164(s32 a0, s32 a1)
{
	Nitro::func_0205731c((void *)a0, FS::loadExtFile(a1));
}

extern "C" void func_02017184(s32 a0, s32 a1)
{
	func_02017164(a0, a1);
}

extern "C" s32 func_02017190(s32 a0)
{
	return data_0202665c[a0];
}

extern "C" void func_020171a0(void *a0)
{
	Unk_020171a0 *p = (Unk_020171a0 *)a0;
	p->_00c = 0;
	for (u32 i = 0; i < 3; i++) {
		((s32 *)((u8 *)a0 + 0))[i] = 0;
	}
}

extern "C" void func_020171c0(void *)
{
}

extern "C" s32 func_020171c4(void *a0)
{
	Unk_020171c4 *p = (Unk_020171c4 *)a0;
	return p->_00c == 0 ? 1 : 0;
}

extern "C" void func_020171d8(void *a0, void *a1)
{
	Unk_020171d8 *p = (Unk_020171d8 *)a0;
	s32 value = p->_00c;
	if ((u32)value < 3) {
		p->_00c = value + 1;
		((s32 *)((u8 *)a0 + 0))[value] = ((Unk_020171d8_2 *)a1)->_000;
	}
}

extern "C" s32 *func_020171f4(void *a0)
{
	Unk_02017204 *p = (Unk_02017204 *)a0;
	return (s32 *)a0 + (p->_00c - 1);
}

extern "C" void func_02017204(void *a0)
{
	Unk_02017204 *p = (Unk_02017204 *)a0;
	if (p->_00c != 0) {
		p->_00c--;
		((s32 *)((u8 *)a0 + 0))[p->_00c] = 0;
	}
}

extern "C" void func_02017224(void *a0)
{
	while (func_020171c4(a0) == 0) {
		func_02017204(a0);
	}
}

extern "C" s32 func_02017254(s32 a0)
{
	func_02015624((void *)(a0 + 0x70));
	((BMGReader *)(a0 + 0x18))->BMGReader::~BMGReader();
	return a0;
}

extern "C" void func_02017510()
{
	TextLabel label;
	data_0208adbc = &label;
	func_0201739c();
	func_02017314();
	App::updateTask = (App::CallbackFunction)func_02017274;
	App::stop();
}

extern "C" void func_02017560()
{
	TextLabel label;
	data_0208adbc = &label;
	func_0201739c();
	App::forceDisplayOn();
	func_02012398(0xee, 0);
	func_02017314();
	App::updateTask = (App::CallbackFunction)func_02017274;
	App::stop();
}

extern "C" s32 func_02017740(s32 a0, s32 a1, s32 a2)
{
	s32 value = 0;
	if ((((a0 - (a1 << 4)) - (a2 * (a1 - 1))) / 2) > 0) {
		value = (u8)(((a0 - (a1 << 4)) - (a2 * (a1 - 1))) / 2);
	}
	return value;
}

extern "C" void func_02017768(void *a0)
{
	u16 *end = (u16 *)((u8 *)a0 + 0x90);
	for (u16 *p = (u16 *)((u8 *)a0 + 0x10); p < end; p += 4) {
		p[0] = data_02026684[0];
		p[1] = data_02026684[1];
		p[2] = data_02026684[2];
		p[3] = data_02026684[3];
	}
}

extern "C" void func_020177c0(void *a0)
{
	Unk_020177c0 *p = (Unk_020177c0 *)a0;
	if (p->_0a8 >= 0) {
		func_0200d87c(((u8 *)a0 + 0x90), 0xd8, 0x83, 0, 0, 0, NULL, 0, NULL, 0);
	}
}

extern "C" void func_0201780c(void *a0)
{
	Unk_0201780c *p = (Unk_0201780c *)a0;
	func_0200c600(((u8 *)a0 + 0x10), p->_098, p->_09c, 0x10, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_0201784c(void *a0)
{
	TextLabel *p = (TextLabel *)a0;
	u8 *second = (u8 *)a0 + 0x38;
	if (func_0200d87c((u8 *)a0 + 0x10, p->_098, p->_09c, 0, 0, 0, NULL, 0, NULL, 0) != 0) {
		func_0200d87c(second, p->_0a0, p->_0a4, 0, 0, 0, NULL, 0, NULL, 0);
	}
}

extern "C" void func_0201795c(s32 a0)
{
	func_020177c0((void *)a0);
	func_0200d87c((void *)(a0 + 0x10), 0x14, 0x30, 0, 0, 0, NULL, 0, NULL, 0);
}

extern "C" void func_02017a80(void *a0)
{
	Unk_02017a80 *p = (Unk_02017a80 *)a0;
	p->_0a8 = -1;
	p->_0ac = -1;
}

extern "C" void func_02017b94(void *a0)
{
	Unk_02017b94 *p = (Unk_02017b94 *)a0;
	p->_0a8 = 4;
	p->_0ac = 8;
	func_02017a90(a0);
}

extern "C" void func_02017bb0(s32 a0, s32 a1)
{
	func_020179a0((void *)a0, a1, 0, 0);
}

extern "C" void func_02017e14(s32 a0, s32 a1)
{
	func_020179a0((void *)a0, a1, 0xeb8, 0);
}

extern "C" void func_02017ff8(s32 a0, s32 a1)
{
	func_02015874(func_02014a9c(), 0, (s32)data_0208adcc);
	func_020179a0((void *)a0, a1, 0xe34, 1);
}

extern "C" void func_0201803c(void *a0)
{
	Unk_0201803c *p = (Unk_0201803c *)a0;
	p->_008 = NULL;
	func_02017768(a0);
}

extern "C" void func_02018060(Unk_0201803c *a0)
{
	if (a0->_008 != NULL) {
		(a0->*(a0->_008))();
	}
}

extern "C" void func_020180a4(void *a0)
{
	Unk_020180a4 *p = (Unk_020180a4 *)a0;
	FS::unloadFile((void *)p->_004);
	p->_004 = 0;
}

TextLabel::TextLabel() : _004(0)
{
	this->_008 = NULL;
	this->_098 = 0;
	this->_09c = 0;
	this->_0a0 = 0;
	this->_0a4 = 0;
	this->_0a8 = -1;
	this->_0ac = -1;
}

TextLabel::~TextLabel()
{
}

extern "C" s32 func_02018160(s32 a0)
{
	return a0 + 0x24;
}

extern "C" s32 func_02018168()
{
	return 4;
}

#pragma thumb on
extern "C" s32 func_0201877c(u8 a0)
{
	func_02018884(a0);
	for (;;) {
		u16 code = *data_0208ae40;
		switch (code) {
		case 0xff:
			return 1;
		case 0xfe:
			func_020186f0(data_0208ae40 + 1);
			data_0208ae40 += data_0208ae40[1] & 0xff;
			break;
		case 0xfd:
			data_0208ae40++;
			return 0;
		default:
			func_020185c0(code, data_0208ae08);
			data_0208ae40++;
			break;
		}
	}
}
#pragma thumb off

#pragma thumb on
struct Unk_02088850 {
	u8 _000[0x1d];
	u8 _01d; // 0x01d
};
extern Unk_02088850 *data_02088850;

struct Unk_020188d0 {
	u8 _000[0x15];
	u8 _015; // 0x015
	u8 _016[0x6];
};

extern "C" s32 func_020187d0(u16 *a0)
{
	u16 arg = a0[1];
	switch (a0[0] >> 8) {
	case 1:
		if (arg == 1) {
			Unk_02088850 *entry = &data_02088850[data_0208ae0c];
			if (entry->_01d == 0) {
				entry = NULL;
			}
			Unk_020188d0 out;
			func_020188d0(entry, &out);
			return out._015;
		}
		return 0;
	case 2: {
		s32 index = data_020267c4[arg];
		return data_0208ae30[index] + (data_0208ae30 + index)[1];
	}
	}
	return 0;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_0201883c(u16 *a0)
{
	s32 width = 0;
	for (;;) {
		u16 code = *a0;
		switch (code) {
		case 0xfe:
			width += func_020187d0(a0 + 1);
			a0 += a0[1] & 0xff;
			break;
		case 0xfd:
		case 0xff:
			return width;
		default:
			width += data_0208ae30[code];
			a0++;
			break;
		}
	}
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02018884(u8 a0)
{
	data_0208ae18 = a0;
	data_0208ae2c = 0;
	s32 count = data_0203bcd4[0] == 'J' ? 29 : 60;
	u32 size = count << 5;
	Nitro::func_02066e98(0, data_0208ae50, size);
	Nitro::func_02066e98(0, data_0208ae34, size);
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02018974()
{
	return 0xeb;
}
#pragma thumb off

extern u16 data_0208ae20;
extern u16 data_0208ae24;
extern "C" void func_020189d8(s32, s32);
extern "C" void func_020189a8(s32, s32, s32, s32);

#pragma thumb on
extern "C" void func_02018978(u8 *a0, s32 a1, s32 a2)
{
	for (s32 i = 0; i < a2; i++) {
		MIi_CpuClear16(data_0208ae20, a0, (u8)(a1 << 1));
		a0 += 0x40;
	}
}

extern "C" void func_02018a14(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u8 a6)
{
	func_020189d8(a0, a1);
	data_0208ae24 = a2 << 12;
	func_020189a8(a3, a4, a5, a6);
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02018a3c(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u8 a6)
{
	func_02018a14(a0, a1, a2, a3, a4, a5, a6);
	MIi_CpuClear16(data_0208ae20, (void *)a3, 0x800);
	data_0203c30c = -1;
	data_0208ae08 = 0;
	data_0208ae0c = 0;
}
#pragma thumb off

#pragma thumb on
void func_02018ac0()
{
	s32 count = data_0203bcd4[0] == 'J' ? 29 : 60;
	u8 *buffer = (u8 *)func_02044a6c(count << 6);
	data_0208ae50 = buffer;
	data_0208ae34 = buffer + (count << 5);
	data_0208ae30 = data_0203c310;
	func_02018a88(FS::loadExtFile(0xca01));
	func_02018aa4(FS::loadExtFile(0xca05));
}
#pragma thumb off

extern "C" void func_02018b1c()
{
	func_020090f8(data_02026ae4[func_ov052_02153a80()]);
}

extern "C" void func_02018b40()
{
	func_02009190(data_02026ae4[func_ov052_02153a80()], 0);
}

extern "C" s32 func_02014aa8();
extern "C" void func_020158a0(s32, s32, s32, s32);
extern "C" s32 func_020161e4(s32, void *, s32, s32);

extern "C" void func_020158a0(s32 a0, s32 a1, s32 a2, s32 a3)
{
	func_020161e4(func_02014aa8(), (void *)((a1 * 0x64) + (a0 + 0x1664)), a2, a3);
}

struct Unk_020180c0 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

namespace FS {
s32 loadExtFile(u32);
}

extern "C" s32 func_02017190(s32);
extern "C" void func_0201803c(void *);
extern "C" void func_020180c0(void *, s32);

extern "C" void func_020180c0(void *a0, s32 a1)
{
	Unk_020180c0 *p = (Unk_020180c0 *)a0;
	p->_004 = FS::loadExtFile(func_02017190(a1));
	func_0201803c(a0);
}

extern u8 data_0208ae10;
extern u8 data_0208ae14;
extern s32 data_0208ae38;
extern s32 data_0208ae3c;
extern "C" void func_020189a8(s32, s32, s32, s32);

#pragma thumb on
extern "C" void func_020189a8(s32 a0, s32 a1, s32 a2, s32 a3)
{
	data_0208ae38 = a0;
	data_0208ae3c = a0 + (a1 << 1);
	data_0208ae10 = a2;
	data_0208ae14 = a3;
}
#pragma thumb off

namespace Nitro {
void func_02066e98(u32, void *, u32);
}

extern u16 data_0208ae1c;
extern u16 data_0208ae20;
extern u16 data_0208ae28;
extern s32 data_0208ae44;
extern "C" void func_020189d8(s32, s32);

#pragma thumb on
extern "C" void func_020189d8(s32 a0, s32 a1)
{
	data_0208ae44 = a0 + 0;
	data_0208ae20 = a1;
	data_0208ae1c = a1 + 1;
	Nitro::func_02066e98(0, (void *)(data_0208ae44 + (a1 << 5)), 0x20);
	data_0208ae28 = 0;
}
#pragma thumb off

namespace FS {
void unloadFile(void *);
}

extern s32 data_0208ae4c;
extern "C" void func_02018a88(s32);

#pragma thumb on
extern "C" void func_02018a88(s32 a0)
{
	if (data_0208ae4c != 0) {
		FS::unloadFile((void *)data_0208ae4c);
	}
	data_0208ae4c = a0 + 0;
}
#pragma thumb off

namespace FS {
void unloadFile(void *);
}

extern s32 data_0208ae48;
extern "C" void func_02018aa4(s32);

#pragma thumb on
extern "C" void func_02018aa4(s32 a0)
{
	if (data_0208ae48 != 0) {
		FS::unloadFile((void *)data_0208ae48);
	}
	data_0208ae48 = a0 + 0;
}
#pragma thumb off

class Vt2_0;
struct Unk_02016890 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Vt2_0 {
	virtual void v00();
	virtual void v01();
	virtual s32 v02();
};
extern "C" void func_02016890(void *, s32);

extern "C" void func_02016890(void *a0, s32 a1)
{
	Unk_02016890 *p = (Unk_02016890 *)a0;
	p->_004 = a1;
	((Vt2_0 *)a0)->v02();
}

class Vt6_0;
class Vt7_0;
struct Unk_02018170 {
	u8 _pad_000[0x24];
	u16 _024; // 0x024
	u16 _026; // 0x026
};

namespace Nitro {
void func_02066fe8(void *, u32, u32);
}

struct Vt6_0 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual s32 v06();
};
struct Vt7_0 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	virtual s32 v07();
};
extern "C" void func_02018170(void *, s32);

extern "C" void func_02018170(void *a0, s32 a1)
{
	Unk_02018170 *p = (Unk_02018170 *)a0;
	s32 value = ((Vt6_0 *)a0)->v06();
	Nitro::func_02066fe8((void *)((Vt7_0 *)a0)->v07(), 0, value);
	p->_024 = a1;
	p->_026 = 0;
}

CharacterCache::CharacterCache()
{
}

CharacterCache::~CharacterCache()
{
}

extern "C" void func_020153ec(s32 arg0)
{
	s32 value = arg0;
	s32 value2 = *(s32 *)(value + 0x15d8);
	s32 value3 = *(s32 *)(value2 + 0x154);
	if (value3 != 0) {
		s32 value4 = ((*(s32 *)(value2 + 0x158)) * 0xc) + value3;
		if ((u32)value3 >= value4) {
			return;
		}
		do {
			func_02014ec8(value, value3);
			value3 += 0xc;
		} while ((u32)value3 < value4);
		return;
	}
}

extern "C" void func_02015c6c(s32 arg0, s32 arg1)
{
	s32 value = arg0;
	s32 value2 = *(s32 *)(value + 0x30);
	s32 value3 = *(s32 *)(arg1 + 4);
	if (value2 == 0) {
		*(s32 *)(value + 0x1c) = (*(s32 *)(value + 0x1c)) + func_02015cf4((Unk_02015d48 *)arg0, value3);
		return;
	}
	if (value2 == 1) {
		if (value3 == 0xa) {
			*(s32 *)(value + 0x2c) = (*(s32 *)(value + 0x2c)) + 1;
			return;
		}
		if ((*(s32 *)(value + 0x28)) == (*(s32 *)(value + 0x2c))) {
			*(s32 *)(value + 0x1c) = (*(s32 *)(value + 0x1c)) + func_02015cf4((Unk_02015d48 *)arg0, value3);
			return;
		}
		return;
	}
	if (value2 == 2) {
		if (value3 == 0xa) {
			*(s32 *)(value + 0x1c) = (*(s32 *)(value + 0x1c)) + 1;
		}
		return;
	}
}

extern "C" void func_02016000(void *, s32, s32, s32, s32);
extern "C" void *func_02015258(void *);
extern "C" s32 func_020161e4(s32, void *, s32, s32);
extern "C" void func_020148b4(void *, s32, void *, s32, s32, s32);

extern "C" s32 func_020158e4(void *a0, s32 a1, s32 a2, s32 a3, void *a4, s32 a5);
extern "C" s32 func_0201596c(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

extern "C" FontString *func_0201427c(void *a0, s32 a1, s32 a2, s32 a3, void *a4)
{
	s32 width = (u32)(a3 << 11) >> 16;
	func_020148b4(data_0203c044, 2, a4, width, 0, 0);
	void *owner = (void *)func_02014a9c();
	s32 string = func_0201596c(owner, (width << 5) + 0x6400000, 8, 2, a1, a2);
	if (string != 0) {
		func_020161d8((void *)string, (s32)data_0203c044, 2);
		*(s32 *)(string + 0x148) = 1;
	}
	return (FontString *)string;
}

extern "C" s32 func_020158e4(void *a0, s32 a1, s32 a2, s32 a3, void *a4, s32 a5)
{
	s32 v1 = a1;
	s32 v2 = a2;
	s32 v3 = a3;
	void *found = func_02015258(a0);
	void *entry = found;
	if (entry != 0) {
		s32 failed = 0;
		func_02016000(found, v1, v2, v3, a5);
		if (func_02015f8c(entry) != 0) {
			if (func_02016714((u8 *)entry + 0x20, a4) == 0) {
				failed = 1;
			}
		} else {
			failed = 1;
		}
		if (failed != 0) {
			func_02015fe8(entry);
			entry = NULL;
		}
	}
	return (s32)entry;
}

extern "C" s32 func_0201596c(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
	s32 v1 = a1;
	s32 v2 = a2;
	s32 v3 = a3;
	void *entry = func_02015258(a0);
	if (entry != 0) {
		s32 failed = 0;
		func_02016000(entry, v1, v2, v3, func_02014ac0());
		if (func_02015f8c(entry) != 0) {
			if (func_020161e4(func_02014aa8(), (u8 *)entry + 0x20, a4, a5) == 0) {
				failed = 1;
			}
		} else {
			failed = 1;
		}
		if (failed != 0) {
			func_02015fe8(entry);
			entry = NULL;
		}
	}
	return (s32)entry;
}

struct Unk_020178c8 {
	u8 _000[0x10]; // 0x000
	u8 _010[0x20]; // 0x010
	u8 _030[0x68]; // 0x030
	s32 _098;      // 0x098
	s32 _09c;      // 0x09c
	s32 _0a0;      // 0x0a0
	s32 _0a4;      // 0x0a4
};

extern "C" void func_020178c8(Unk_020178c8 *self)
{
	u8 *second = self->_030;
	if (func_0200c600(self->_010, self->_098 + 0x10, self->_09c + 0x34, 0x10, 0, 0, NULL, 0, NULL, 0) != 0) {
		func_0200c600(second, self->_0a0 + 0x10, self->_0a4 + 0x6c, 0x10, 0, 0, NULL, 0, NULL, 0);
		return;
	}
}

extern "C" void Wifi_update();
extern "C" void func_020123d8();
extern "C" s32 Graphics_2DStep();
extern "C" void Input_update(s32);
namespace Nitro {
void Graphics_ResetOAM();
}
namespace App {
void reset(u32);
}
namespace Input {
extern u8 localConsoleID;
}
extern u16 data_02087650[];
extern "C" u32 FrameCounter;

extern "C" s32 func_02017274()
{
	Wifi_update();
	func_020123d8();
	func_02014a30();
	Input_update(Graphics_2DStep());
	Nitro::Graphics_ResetOAM();
	func_02018060((Unk_0201803c *)data_0208adbc);
	s32 isParent;
	if ((*(volatile u16 *)0x27ffc40) == 2) {
		isParent = 1;
	} else {
		isParent = 0;
	}
	if (isParent == 0 && (data_02087650[Input::localConsoleID * 2] & 1) != 0) {
		App::reset(0x10100);
	}
	FrameCounter++;
	return 1;
}

struct Unk_0201518c_Font {
	u8 *_000;        // 0x000
	u8 _004[0x140];  // 0x004
	void *_144;      // 0x144
};

struct Unk_0201518c {
	u8 _000[0x15d8];
	u8 *_15d8; // 0x15d8
	s32 _15dc; // 0x15dc
	s32 _15e0; // 0x15e0
};

extern "C" void func_02014fe8(void *, s32 *);

extern "C" void func_0201518c(void *a0, void *a1)
{
	Unk_0201518c *self = (Unk_0201518c *)a0;
	u8 *font = self->_15d8;
	s32 code = *(s32 *)((u8 *)a1 + 4);
	s32 *table = *(s32 **)(font + 0x144);
	if (code == 0xa) {
		self->_15e0 += font[0x151] + 0x10;
		func_02014d24(self);
		return;
	}
	s32 glyph = Nitro::func_020572c4(table, (u16)code);
	glyph = glyph == 0xffff ? *(u16 *)(*table + 2) : glyph;
	s32 params[2];
	params[0] = (s32)Nitro::func_02057268(table, glyph);
	s32 data = *(s32 *)(*table + 8);
	params[1] = (glyph * (*(u16 *)(data + 2))) + (data + 8);
	func_02014fe8(self, params);
	self->_15dc += (*(s8 *)(params[0] + 2)) + self->_15d8[0x150];
}

struct Unk_02016e98 {
	u8 _000[0x14]; // 0x000
	u32 _014;      // 0x014
	s32 _018;      // 0x018
	s32 _01c;      // 0x01c
	s32 _020;      // 0x020
	u8 _024;       // 0x024
	u8 _025[0xb];
	s32 _030;      // 0x030
	u8 _034[0x20];
	void *_054;    // 0x054
};

extern "C" s32 func_02016e98(Unk_02016e98 *self)
{
	MI_CpuCopy8(self->_054, &self->_014, 0x20);
	self->_014 = func_02017134(&self->_014);
	self->_018 = func_02017134(&self->_018);
	self->_01c = func_0201712c(&self->_01c);
	self->_020 = func_0201712c(&self->_020);
	self->_024 = func_0201711c(&self->_024);
	self->_030 = func_0201712c(&self->_030);
	s32 validMagic;
	if (self->_018 == 0x626d6731) {
		validMagic = 1;
	} else {
		validMagic = 0;
	}
	s32 hasSize;
	if (self->_01c != 0) {
		hasSize = 1;
	} else {
		hasSize = 0;
	}
	u32 magic = self->_014;
	s32 validCount = self->_020 == 2 ? 1 : 0;
	if (magic == 0x4d455347 && validMagic != 0 && hasSize != 0 && validCount != 0) {
		return 1;
	}
	return 0;
}

extern "C" void func_02016000(void *a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
	FontString *self = (FontString *)a0;
	self->_008 = 0;
	self->_00c = 0;
	self->_010 = 0;
	self->_014 = a1;
	self->_018 = a2;
	self->_01c = a3;
	FontCache *cache = &self->_020;
	s32 size = cache->v06();
	cache = &self->_020;
	Nitro::func_02066fe8(cache->v07(), 0, size);
	self->_144 = a4;
	self->_148 = 0;
	for (s32 i = 0; (u32)i < 3; i++) {
		self->_14c[i] = 0xd;
	}
	self->_14f = 0;
	self->_150 = 1;
	self->_151 = 0;
	self->_152 = 0;
	self->_153 = 1;
	self->_154 = 0;
	self->_158 = 0;
}

struct Unk_02014c08 {
	u8 _000[0x15d8];
	FontString *_15d8; // 0x15d8
	u8 _15dc[0x8];
	u8 _15e4; // 0x15e4
	u8 _15e5; // 0x15e5
	u8 _15e6; // 0x15e6
};

extern "C" void func_02014c08(void *a0, void *a1)
{
	Unk_02014c08 *self = (Unk_02014c08 *)a0;
	FontString *string = (FontString *)a1;
	self->_15d8 = string;
	func_02015f08(self->_15d8);
	FontCache *cache = &string->_020;
	s32 buffer = (s32)cache->v07();
	if (string->_153 != 0) {
		self->_15e4 = 0;
		self->_15e5 = 1;
		self->_15e6 = 2;
		func_02016a78(self);
		func_02016890(self, buffer);
		do {
		} while (func_020168b0(self, 0) != 0);
		self->_15e4 = 1;
		self->_15e5 = 1;
		self->_15e6 = 2;
		func_02016a78(self);
		func_02016890(self, buffer);
		do {
		} while (func_020168b0(self, 0) != 0);
	}
	self->_15e4 = 0;
	self->_15e5 = 0;
	self->_15e6 = 3;
	func_02016a78(self);
	func_02016890(self, buffer);
	do {
	} while (func_020168b0(self, 0) != 0);
	self->_15d8 = 0;
}

static inline u8 *getObjVram()
{
	return (u8 *)0x6400000;
}

static inline u32 getObjCharacterAddress(u32 tile)
{
	return (u32)(getObjVram() + (tile << 5));
}

struct Unk_02017a90 {
	u8 _000[0x90];
	u8 _090[0x18]; // 0x090
	s32 _0a8;      // 0x0a8
	s32 _0ac;      // 0x0ac
};

extern u8 data_0202668c[];

extern "C" void func_02017a90(void *a0)
{
	Unk_02017a90 *self = (Unk_02017a90 *)a0;
	s32 timer = self->_0a8;
	if (timer >= 0) {
		self->_0a8 = timer + 1;
		if (self->_0a8 >= 4) {
			self->_0a8 = 0;
			self->_0ac++;
			if (self->_0ac >= 8) {
				self->_0ac = 0;
			}
			s32 character = self->_0ac + 0xe020;
			CharacterCache cache;
			func_02018170(&cache, character);
			s32 string = func_020158e4((void *)func_02014a9c(), getObjCharacterAddress(0xe30), 2, 2, &cache, func_02014ab4());
			if (string != 0) {
				func_020161d8((void *)string, (s32)data_0202668c, 1);
				((FontString *)string)->_14c[0] = 0xd;
				((FontString *)string)->_153 = 0;
				func_020148b4(data_0202668c, 1, self->_090, 0xe30, 2, 0);
			}
			return;
		}
		return;
	}
}

extern "C" void func_0201325c();
extern "C" void GX_SetBankForOBJ(s32);
extern "C" void GX_SetGraphicsMode(u32, u32, u32);
namespace Nitro {
void func_02060d5c(s32);
}
void func_02011e3c(u32);
extern u8 data_0203c1e4[];
extern u8 data_020266f8[];
typedef void (Unk_0201803c::*Unk_0201803c_Func)();
extern Unk_0201803c_Func data_0203c2b4;

extern "C" s32 func_02016cd0(void *a0)
{
	u8 *self = (u8 *)a0;
	s32 index = *(s32 *)(self + 4);
	s32 isLast = (*(u16 *)(self + 0x3c) - 1) == index ? 1 : 0;
	u8 *table = *(u8 **)(self + 0x54) + 0x20;
	s32 entry[2];
	MI_CpuCopy8(table + ((index << 2) + 0x10), entry, isLast != 0 ? 4 : 8);
	*(s32 *)(self + 0xc) = func_0201712c(&entry[0]);
	if (isLast != 0) {
		*(s32 *)(self + 0x10) = *(s32 *)(self + 0x4c) - (*(s32 *)(self + 0xc) + 8);
	} else {
		*(s32 *)(self + 0x10) = func_0201712c(&entry[1]) - *(s32 *)(self + 0xc);
	}
	*(s32 *)(self + 8) = *(s32 *)(self + 0xc);
	return 1;
}

struct Unk_020146e4 {
	u8 _000[0x60];
	s32 _060;     // 0x060
	u8 _064[0x6]; // 0x064
	u8 _06a[0x6]; // 0x06a
	u8 _070[0x6];
	u8 _076;      // 0x076
};

extern "C" s32 func_020146e4(void *a0, s32 a1, s32 a2, s32 a3)
{
	s32 width = (u32)(a3 << 11) >> 16;
	Unk_020146e4 *self = (Unk_020146e4 *)a0;
	func_020148b4(data_0203c1e4, 8, self, width, 0, 0);
	s32 string = func_0201596c((void *)func_02014a9c(), getObjCharacterAddress(width), 0x1c, 0xc, a1, a2);
	s32 i = 0;
	do {
		self->_064[i] = 0x30;
		self->_06a[i] = 0xd0;
		i++;
	} while ((u32)i < 6);
	if (string != 0) {
		FontString *fontString = (FontString *)string;
		func_020161d8(fontString, (s32)data_0203c1e4, 8);
		self->_060 = func_020161b0(fontString);
		func_020141c0(self, self->_060);
		s32 j = 0;
		fontString->_152 = 0;
		fontString->_151 = 3;
		fontString->_14c[0] = 0xd;
		fontString->_148 = 1;
		for (; (u32)j < self->_060; j++) {
			s32 charWidth = func_02016170(fontString, j);
			if (charWidth >= 0) {
				s32 half = (charWidth >> 1) + 4;
				self->_064[j] = 0x80 - half;
				self->_06a[j] = half + 0x80;
			}
		}
	}
	self->_076 = 1;
	return string;
}

extern "C" void func_0201739c()
{
	s32 state;
	s32 isParent;
	*(volatile s32 *)0x4000000 = (*(volatile s32 *)0x4000000) & ~0x1f00;
	*(volatile s32 *)0x4001000 = (*(volatile s32 *)0x4001000) & ~0x1f00;
	func_0201325c();
	GX_SetBankForOBJ(1);
	GX_SetGraphicsMode(1, 0, 0);
	Nitro::func_02060d5c(0);
	*(volatile s32 *)0x4000000 = ((*(volatile s32 *)0x4000000) & -0x300011) | 0x200010;
	*(volatile u16 *)0x4000304 = (*(volatile u16 *)0x4000304) | 0x8000;
	*(volatile u16 *)0x4000050 = 0;
	*(volatile u16 *)0x4001050 = 0;
	*(volatile s32 *)0x4000000 = (*(volatile s32 *)0x4000000) & ~0xe000;
	*(volatile s32 *)0x4001000 = (*(volatile s32 *)0x4001000) & ~0xe000;
	MIi_CpuClear16(0x3def, (void *)0x500021c, 2);
	MIi_CpuClear16(0x7fff, (void *)0x500021e, 2);
	MIi_CpuClear16(0, (void *)0x5000000, 2);
	MIi_CpuClear16(0, (void *)0x5000400, 2);
	func_020180c0(data_0208adbc, 2);
	if ((*(volatile u16 *)0x27ffc40) == 2) {
		isParent = 1;
	} else {
		isParent = 0;
	}
	if (isParent != 0) {
		state = 0x13;
	} else {
		state = 0x12;
	}
	TextLabel *label = data_0208adbc;
	s32 param = state;
	func_02017bb0((s32)label, (s32)&param);
	Font_updateFont();
	func_02011e3c(0);
}

struct Unk_02017c90 {
	u8 _000[0x4];
	s32 _004;                // 0x004
	Unk_0201803c_Func _008;  // 0x008
	u8 _010[0x28];           // 0x010
	u8 _038[0x60];           // 0x038
	s32 _098;                // 0x098
	s32 _09c;                // 0x09c
	s32 _0a0;                // 0x0a0
	s32 _0a4;                // 0x0a4
};

extern "C" void func_02017c90(void *a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
	Unk_02017c90 *self = (Unk_02017c90 *)a0;
	self->_008 = data_0203c2b4;
	func_02017768(self);
	s32 owner = func_02014a9c();
	s32 param = 0x13;
	s32 string = func_0201596c((void *)owner, getObjCharacterAddress(0xeb8), 0x12, 2, self->_004, (s32)&param);
	if (string != 0) {
		FontString *fontString = (FontString *)string;
		func_020161d8(fontString, (s32)data_020266f8, 5);
		fontString->_152 = func_02017740(0x10, func_020161b0(fontString), 0);
		fontString->_148 = 0;
		func_020148b4(data_020266f8, 5, self->_010, 0xeb8, 0, 0);
	}
	s32 param2 = 0x14;
	func_02015874(owner, 0, (s32)data_0208adcc);
	string = func_0201596c((void *)owner, getObjCharacterAddress(0xedc), 0x12, 2, self->_004, (s32)&param2);
	if (string != 0) {
		FontString *fontString = (FontString *)string;
		func_020161d8(fontString, (s32)data_020266f8, 5);
		fontString->_152 = func_02017740(0x10, func_020161b0(fontString), 0);
		fontString->_148 = 0;
		func_020148b4(data_020266f8, 5, self->_038, 0xedc, 0, 0);
	}
	self->_098 = a1;
	self->_09c = a2;
	self->_0a0 = a3;
	self->_0a4 = a4;
}
