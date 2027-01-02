#include "ov129_020b8920.hpp"
#include "../Bases/stubs/Object362.hpp"

extern s32 data_ov127_020b6ef0[];
extern s32 data_ov129_021219b0;
extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" void func_ov127_02099a00(MGSprite *, s32, s32, s32, s32);
extern "C" void func_ov127_02099a64(MGSprite *, s32, s32, s32, s32);
extern "C" bool func_ov129_020b9534(void *);
extern "C" s32 func_ov129_020b9f90(void *);
extern "C" void func_ov129_020bf920(s32);
extern "C" void func_ov129_020c42ac(void *);
extern "C" void func_ov129_020c4520(void *);
extern "C" void func_ov129_020c4764(void *);
extern "C" void func_ov129_020c94f0(void *, u32);

struct Unk_ov129_Draw {
	Vec2_32 pos;
	u16 frame;
	s16 _0e;
};

extern "C" void func_ov129_020bf9e4(void *, void *);
// Object with a state function at 0x94
class Unk_ov129_State94 {
public:
	typedef void (Unk_ov129_State94::*StateFunc)();
	u8 _pad_000[0x94];
	StateFunc state; // 0x094
};

// Intrusive list of the sprites to draw
struct Unk_ov129_Sprite {
	u8 _pad_00[0x18];
	Unk_ov129_Sprite *owner; // 0x18
	Unk_ov129_Sprite *next;  // 0x1c
};

struct Unk_ov129_SpriteList {
	u8 _pad_000[0x108];
	Unk_ov129_Sprite *head; // 0x108
};

extern Unk_ov129_020bde34::StateFunc data_ov129_021187d0;
extern "C" void func_ov129_020bfe7c(void *);

extern u8 data_ov129_02114f28[];
extern Unk_ov129_020c0b74::StateFunc data_ov129_021188bc;
extern Unk_ov129_020c0b74::StateFunc data_ov129_021188c4;
extern Unk_ov129_020c0b74::StateFunc data_ov129_021188cc;
extern Unk_ov129_020c0b74::StateFunc data_ov129_021188dc;
extern "C" void func_ov130_021232a8(s32);
extern "C" void func_ov130_02123314(s32, s32, s32, s32, s32, s32);
extern "C" void func_0200e7c4(s32, s32);
extern "C" void func_ov127_02099044(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_02022dd0(s32, s32);
extern u8 *data_02088854;
// Object drawing a line
struct Unk_ov129_Line {
	u8 _pad_000[0x1f8];
	s32 _1f8; // 0x1f8
	s32 _1fc; // 0x1fc
	u8 _pad_200[0x12];
	u8 _212; // 0x212
	u8 _213; // 0x213
	u8 _pad_214[0x140];
	s32 _354; // 0x354

	inline void setPoint(s32 x, s32 y) {
		this->_1f8 = x;
		this->_1fc = y;
	}
};

extern "C" s32 func_ov129_020b9c18(u8 *self);
extern "C" void func_ov129_020c19d4(void *);
extern "C" void func_ov129_020c190c(u8 *);
extern "C" void func_ov129_020c2fcc(u8 *, s16);
extern "C" void func_ov129_020c30a4(void *);
extern "C" void func_ov129_020be0a4(u8 *);
extern Unk_ov129_020c3ab0::StateFunc data_ov129_021189c4;
extern Unk_ov129_020c3ab0::StateFunc data_ov129_021189cc;
extern Unk_ov129_020c3ab0::StateFunc data_ov129_021189d4;
extern "C" void func_02044a50(s32);

extern "C" bool func_ov127_02099ae0();
extern "C" bool func_ov129_020bcaf0(void *, s32);
extern "C" void func_ov129_020c0160(void *, s32);

extern u8 *data_02088854;
extern u8 data_0208b5f8;
extern s32 data_ov129_02114f6c[];
extern s32 data_ov129_02118548;
extern s32 data_ov129_0211854c;
extern s32 data_ov129_02118554;
extern s32 data_ov129_02118558;
extern s32 data_ov129_0211855c;
extern s32 data_ov129_02118564;
extern s32 data_ov129_02118568;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118570;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118578;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118588;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021185b0;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021185b8;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021185c0;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118600;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118608;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118610;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118630;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118690;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118698;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021186b0;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021186c8;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021186d0;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021186d8;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_021186e0;
extern s32 data_ov129_02118744;
extern s32 data_ov129_0211bc44[];
extern s32 *data_ov129_021214c0;
extern s32 data_ov129_021218d8;
extern u8 data_ov129_021219e0;
extern s32 data_ov129_02121ad8;
extern "C" bool func_0200e7ac(s32);
extern "C" bool func_02010f68(s32, s32);
extern "C" bool func_02010fd4(s32, s32);
extern "C" void func_02022be4();
extern "C" void func_02022dd0(s32, s32);
extern "C" void func_ov127_02098d3c(s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" void func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b910c(void *, s32, s32);
extern "C" bool func_ov129_020b936c(s32);
extern "C" void func_ov129_020b9504(s32, s32);
extern "C" void func_ov129_020b9c60(s32, s32, u8 *);
extern "C" bool func_ov129_020b9ca8(s32, s32);
extern "C" void func_ov129_020bcfc4(s32);
extern "C" void func_ov129_020bd0d0(s32);
extern "C" void func_ov129_020bd2a8(s32);
extern "C" void func_ov129_020bf98c(s32, void *);
extern "C" void func_ov129_020bf9d0(s32, s32);
extern "C" bool func_ov129_020bfb78(s32, s32);
extern "C" void func_ov129_020bfcb8(s32, s32, u8);
extern "C" void func_ov129_020bfd00(s32, s32);
extern "C" s16 func_ov129_020c0150(s32, s32);
extern "C" void func_ov129_020c0b14(void *);
extern "C" void func_ov129_020c8b20(s32);
extern "C" bool func_ov130_021231c8(s32, s32, s32, s32, s32);
extern "C" s32 func_ov130_02123200(s32);


extern "C" void func_ov129_020b8920()
{
}

extern "C" bool func_ov129_020b9144(s32 arg0)
{
	func_ov129_020b8ef4(0x80, 0xc, arg0, 1, 0, 0, 0);
	return func_ov127_02099fd0(data_ov129_0211bc44[3], 0x60, 0xc, 0);
}

extern "C" bool func_ov129_020b9210()
{
	return false;
}

extern "C" bool func_ov129_020b9634()
{
	return false;
}

extern "C" void func_ov129_020b963c()
{
	MGScene::func_02024bec(0x14f, 0, 0);
}

extern "C" void func_ov129_020b9658()
{
	MGScene::func_02024bec(data_ov130_02137de4, 0, 0);
}

extern "C" bool func_ov129_020b9678()
{
	return true;
}

extern "C" bool func_ov129_020b9680()
{
	return true;
}

extern "C" bool func_ov129_020b9688()
{
	return true;
}

extern "C" bool func_ov129_020b9690()
{
	return true;
}

s32 Unk_ov129_02118440::getScreenMode()
{
	return true;
}

extern "C" bool func_ov129_020b99f8(s32 arg0)
{
	if (!func_ov129_020b936c(arg0)) {
		return false;
	}
	func_02022be4();
	return true;
}

extern "C" void func_ov129_020b9a60(s32 arg0, s32 arg1)
{
	if (arg1 == 2) {
		func_02022dd0(arg0 + 0x188, 0);
	}
	func_ov129_020b9504(arg0, arg1);
}

extern "C" void func_ov129_020b9c28(s32 arg0, s32 arg1, s32 arg2)
{
	func_ov130_021231c8(arg0, 6, 0, arg2, func_ov130_02123200(arg1 + 0x80000));
}

extern "C" s32 func_ov129_020b9cb8()
{
	return 2;
}

extern "C" bool func_ov129_020b9ed8(s32 arg0)
{
	if (!func_ov129_020b936c(arg0)) {
		return false;
	}
	func_02022be4();
	return true;
}

extern "C" void func_ov129_020b9fb4()
{
	data_0208b5f8 = 0;
}

extern "C" void func_ov129_020ba4a8(s32 arg0)
{
	data_ov129_02118558 = arg0;
}

extern s32 data_ov129_021219ac;

Unk_ov129_020bb95c::Unk_ov129_020bb95c()
{
	this->_0a0 = -1;
	this->_0a4 = 0;
	this->_0a8 = 0;
	this->_0ac = 0;
}

Unk_ov129_020b9754::~Unk_ov129_020b9754()
{
	data_ov129_021214c0 = NULL;
}

Unk_ov129_020b9754::Unk_ov129_020b9754()
{
	this->_0b4 = 0;
	this->_0b8 = 0;
	data_ov129_021214c0 = (s32 *)this;
	this->_064 = 0;
	this->_07c = 0;
}

Unk_ov129_020ba238::~Unk_ov129_020ba238()
{
}

Unk_ov129_020ba238::Unk_ov129_020ba238()
{
}

Unk_ov129_020bbbd4::~Unk_ov129_020bbbd4()
{
	data_ov129_021219ac = 0;
}

Unk_ov129_020bbbd4::Unk_ov129_020bbbd4()
{
	this->_10c = 0;
	data_ov129_021219ac = (s32)this;
}

Unk_ov129_020bcb58::Unk_ov129_020bcb58()
{
	this->_00 = -1;
}

Unk_ov129_020c0bdc::~Unk_ov129_020c0bdc()
{
	data_ov129_02121ad8 = 0;
}

Unk_ov129_020c0bdc::Unk_ov129_020c0bdc()
{
	data_ov129_02121ad8 = (s32)this;
}

void Unk_ov129_020ba4b8::func_ov129_020ba4b8()
{
	if (data_ov129_021214c0 != 0 && this->_02c == 0) {
		func_ov129_020b910c(data_ov129_021214c0, 0xe0, 0xa0);
	}
}

void Unk_ov129_020ba4b8::func_ov129_020ba804()
{
	if (this->_024 == 0) {
		this->_024 = 0x78;
		this->_008 = data_ov129_021186e0;
	}
}

void Unk_ov129_020ba4b8::func_ov129_020ba934()
{
	if (this->_024 == 0) {
		this->_024 = 0x78;
		this->_008 = data_ov129_021186d8;
	}
}

void Unk_ov129_020ba4b8::func_ov129_020bad70()
{
	this->func_ov129_020bb4ec(0x43);
	this->_008 = data_ov129_021186d0;
}

void Unk_ov129_020ba4b8::func_ov129_020bad9c()
{
	this->func_ov129_020bb4ec((s8)(this->_020 + 0x2b));
	this->_008 = data_ov129_02118698;
}

void Unk_ov129_020ba4b8::func_ov129_020badd4()
{
	this->func_ov129_020bb4ec((s8)(this->_020 + 0x2f));
	this->_008 = data_ov129_02118610;
}

void Unk_ov129_020ba4b8::func_ov129_020bae0c()
{
	this->func_ov129_020bb4ec((s8)(this->_020 + 0x33));
	this->_008 = data_ov129_021185b8;
}

void Unk_ov129_020ba4b8::func_ov129_020bae44()
{
	this->_024 = 0x78;
	func_ov127_0209987c(0xc, data_ov129_02118548, data_ov129_0211854c, data_ov129_02118558, -1, 0);
	data_ov129_021218d8 = 1;
	func_ov127_02098d3c(0x18);
	func_02010fd4(this->_01c, 0x43);
	this->_008 = data_ov129_021185c0;
}

void Unk_ov129_020ba4b8::func_ov129_020baed8()
{
	this->func_ov129_020bb4ec(0x43);
	this->_008 = data_ov129_02118588;
}

void Unk_ov129_020ba4b8::func_ov129_020baf04()
{
	this->func_ov129_020bb4ec(0x40);
	this->_008 = data_ov129_02118578;
}

void Unk_ov129_020ba4b8::func_ov129_020baf30()
{
	if (this->func_ov129_020bb500()) {
		this->_024 = 6;
		this->_008 = data_ov129_02118570;
	}
}

void Unk_ov129_020ba4b8::func_ov129_020baf68()
{
	this->func_ov129_020bb4ec((s8)(this->_020 + 0x3b));
	data_ov129_021218d8 = 1;
	func_ov127_02098d3c(0x19);
	func_ov127_0209987c(0xa, data_ov129_0211855c, data_ov129_02118564, data_ov129_02118558, -1, 0xf);
	this->_008 = data_ov129_021186c8;
}

void Unk_ov129_020ba4b8::func_ov129_020baffc()
{
	this->func_ov129_020bb4ec(0x40);
	data_ov129_021218d8 = 1;
	func_ov127_02098d3c(0x17);
	func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, data_ov129_02118558, -1, 0xf);
	this->_008 = data_ov129_021186b0;
}

void Unk_ov129_020ba4b8::func_ov129_020bb1f4()
{
	this->_024 = 0xf;
	this->_008 = data_ov129_02118690;
}

void Unk_ov129_020ba4b8::func_ov129_020bb2e4()
{
	this->_024 = 0x78;
	func_ov127_0209987c(0xc, data_ov129_02118548, data_ov129_0211854c, data_ov129_02118558, -1, 0);
	this->_008 = data_ov129_02118630;
}

void Unk_ov129_020ba4b8::func_ov129_020bb354()
{
	this->func_ov129_020bb4ec(0x43);
	this->_008 = data_ov129_02118608;
}

void Unk_ov129_020ba4b8::func_ov129_020bb380()
{
	this->func_ov129_020bb4ec(0x40);
	this->_008 = data_ov129_02118600;
}

void Unk_ov129_020ba4b8::func_ov129_020bb4b4()
{
	this->_024 = 0xf;
	this->_008 = data_ov129_021185b0;
}

void Unk_ov129_020ba4b8::func_ov129_020bb4d8()
{
	func_02010fd4(this->_01c, 0);
}

void Unk_ov129_020ba4b8::func_ov129_020bb4ec(u32 arg0)
{
	func_02010fd4(this->_01c, (u8)arg0);
}

bool Unk_ov129_020ba4b8::func_ov129_020bb500()
{
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0 && (func_02010f68(i, this->_01c) & 0x40) == 0) {
			return false;
		}
	}
	return true;
}

extern "C" bool func_ov129_020bb58c(void *self)
{
	return func_0200e7ac(0);
}

s32 Unk_ov129_020ba4b8::func_ov129_020bc25c()
{
	return this->_058;
}

void Unk_ov129_020ba4b8::func_ov129_020bc950()
{
	this->_05c = 0;
	this->_064 = 5;
	this->_040 = 0;
	this->_068 = 0;
	this->_048 = 0;
	this->_04c = 0;
	this->_038 = 0;
	this->_044 = 0;
}

extern "C" void func_ov129_020bcb84()
{
}

extern "C" void func_ov129_020bcb88()
{
}

extern "C" void func_ov129_020bcb8c()
{
}

extern "C" void func_ov129_020bcb90()
{
}

void Unk_ov129_020bcb94::func_ov129_020bcb94()
{
	for (s32 i = 0; i < 4; i++) {
		this->_048[i] = 1;
	}
}

void Unk_ov129_020bcb94::func_ov129_020bcbd4()
{
	for (s32 i = 0; i < 4; i++) {
		this->_02a[i] = 1;
	}
}

void Unk_ov129_020bcb94::func_ov129_020bcbf4()
{
	this->_02a[this->_044] = 1;
}

void Unk_ov129_020bcb94::func_ov129_020bcc08()
{
	for (s32 i = 0; i < 4; i++) {
		this->_02a[i] = 0;
	}
}

extern "C" void func_ov129_020bd48c(s32 arg0)
{
	func_ov129_020bcfc4(arg0);
}

extern "C" void func_ov129_020bd498(s32 arg0)
{
	func_ov129_020bd0d0(arg0);
}

extern "C" void func_ov129_020bdb00()
{
	data_ov129_021219e0 = 0;
}

extern "C" void func_ov129_020bdb14()
{
	data_ov129_021219e0 = 1;
}

extern "C" s32 func_ov129_020be064(s32 arg0)
{
	return arg0 + 0x28;
}

extern "C" s32 func_ov129_020be06c(s32 arg0)
{
	return arg0 + 0x18;
}

s32 Unk_ov129_020bde34::func_ov129_020be074()
{
	return this->_058;
}

void Unk_ov129_020bde34::func_ov129_020be660()
{
	this->_014 = 0;
	this->_030 = data_ov129_02118744;
	this->func_ov129_020befc0();
}

void Unk_ov129_020bde34::func_ov129_020bed78()
{
	if (this->_020 < (-0x120000)) {
		this->_030 = 0;
		this->func_ov129_020bf3ac();
	}
}

void Unk_ov129_020bde34::func_ov129_020bf3a0()
{
	this->_020 = 0;
}

void Unk_ov129_020bbbec::func_ov129_020bfa8c()
{
	func_ov129_020bf98c(this->_018, this);
}

extern "C" void func_ov129_020bfaa0(s32 arg0, s32 arg1)
{
	func_ov129_020bf9d0(arg1, arg0);
}

void Unk_ov129_020bfe38::func_ov129_020bfe38()
{
	if (this->_0f8 != 0) {
		this->_00c += this->_010;
		this->_010 += 0x200;
		if (this->_00c >= this->_014) {
			this->_00c = this->_014;
			this->_0f8 = 0;
		}
	}
}

void Unk_ov129_020bff80::func_ov129_020bff80()
{
	for (s32 i = 0; i < 4; i++) {
		this->_018[i]._0c = 0;
		this->_068[i]._0c = 0;
	}
	this->_0d0 = 0;
	this->_0f8 = 0;
	this->_0f9 = this->_0f8;
	this->_0f0 = 0;
	this->_0fa = 0;
	this->_0e8 = 0;
	this->_0ed = 0;
	this->_0ee = 0;
	this->_0ec = 0;
}

extern "C" void func_ov129_020c029c(s32 arg0, u8 arg1)
{
	if (data_ov129_02121ad8 != 0) {
		func_ov129_020bfcb8(data_ov129_02121ad8, arg0, arg1);
	}
}

extern "C" bool func_ov129_020c033c(s32 arg0)
{
	if (data_ov129_02121ad8 == 0) {
		return 3;
	}
	return func_ov129_020bfb78(data_ov129_02121ad8, arg0);
}

extern "C" s16 func_ov129_020c0370(s32 arg0)
{
	if (data_ov129_02121ad8 == 0) {
		return 0;
	}
	return func_ov129_020c0150(data_ov129_02121ad8, arg0);
}

extern "C" void func_ov129_020c03a4(s32 arg0)
{
	if (data_ov129_02121ad8 != 0) {
		func_ov129_020bfd00(data_ov129_02121ad8, arg0);
	}
}

void Unk_ov129_020c047c::func_ov129_020c047c()
{
	this->_0f0 = 1;
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0) {
			this->_07c[i]._00 = data_ov129_02114f6c[i];
		}
	}
}

void Unk_ov129_020bff80::func_ov129_020c0b54()
{
	func_ov129_020c0b14(this);
	this->func_ov129_020bff80();
	this->func_ov129_020bffd8();
}

void Unk_ov129_020c0b74::func_ov129_020c0c04()
{
	if (this->_088 != 0) {
		this->_088--;
	} else {
		this->_08a++;
		if (this->_08a >= 0x18) {
			this->_08a = 0;
			this->_008[data_020887f0]._15 ^= 1;
		}
		this->_08f = 1;
	}
}

void Unk_ov129_020c0b74::func_ov129_020c17a0()
{
	this->func_ov129_020c173c();
	for (s32 i = 0; i < 4; i++) {
		this->_008[i]._18 = 0;
		this->_008[i]._19 = 0;
		this->_008[i]._1a = 0;
		this->_008[i]._1b = 0;
	}
	this->_08d = 0;
}

extern "C" s32 func_ov129_020c17dc(s32 arg0)
{
	return arg0 + 0x40;
}

extern "C" s32 func_ov129_020c1884(s32 arg0)
{
	return arg0 + 0x30;
}

extern "C" s32 func_ov129_020c188c(s32 arg0)
{
	return arg0 + 0x20;
}

void Unk_ov129_020c17e4::func_ov129_020c2ffc(u32 arg0, u32 arg1)
{
	func_ov129_020b9c60(0, arg0, (u8 *)(data_020887f0 == 1 ? (-arg1) : arg1));
}

void Unk_ov129_020c17e4::func_ov129_020c3020(u32 arg0, u32 arg1)
{
	func_ov129_020b9ca8(arg0, data_020887f0 == 1 ? (-arg1) : arg1);
}

void Unk_ov129_020c17e4::func_ov129_020c3098()
{
	this->_028 = 0;
}

void Unk_ov129_020c17e4::func_ov129_020c3928(u32 arg0)
{
	this->func_ov129_020c393c(this->_064 + arg0);
}

extern "C" void func_ov129_020c6080()
{
}

extern "C" bool func_ov129_020c8f1c(s32 arg0)
{
	func_ov129_020bd2a8(arg0 + 0x36c);
	data_0208b594 |= 1;
	data_0208b590 |= 1;
	func_ov129_020c8b20(arg0);
	return true;
}


extern "C" bool func_ov129_020bcaf0(void *object, s32 arg0)
{
	Unk_ov129_020bbff0 *self = (Unk_ov129_020bbff0 *)object;
	self->_00e = 0x80;
	self->_010 = 0x60;
	self->_013 = arg0;
	self->_012 = 0;
	self->_004 = 5;
	self->_008 = 1;
	self->_000 = 0xb4;
	return func_ov127_0209987c(0x19, self->_00e, self->_010 - 8, self->_008, -1, 0);
}

extern "C" void func_ov129_020c0160(void *object, s32 arg0)
{
	Unk_ov129_020c0160 *self = (Unk_ov129_020c0160 *)object;
	self->_0f8 = 1;
	self->_0f9 = self->_0f8;
	s32 value = arg0;
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0) {
			s32 value4 = value;
			if (self->_01c[i]._09 == 1) {
				bool value2 = func_ov127_02099ae0();
				self->_01c[i]._00 = -((0xc0000 - self->_01c[i]._00) + (value2 << 12));
				self->_01c[i]._09 = 0xff;
				s32 value3 = 0xc0000 - self->_06c[i]._00;
				self->_06c[i]._00 = -(value3 + (value2 << 12));
				self->_06c[i]._09 = 0xff;
				value4 = value3;
			}
			value = value4;
		}
	}
	self->_010 = 0x1000;
	self->_014 = arg0 + (func_ov127_02099ae0() << 12);
}


s32 Unk_ov129_020b9534::func_ov129_020b9f90()
{
	if (!this->func_ov129_020b9534()) {
		return 0;
	}
	this->_efc = 0;
	return 1;
}

void Unk_ov129_020c3ab0::func_ov129_020c42ac()
{
	this->_000 = data_ov129_021189d4;
}

void Unk_ov129_020c3ab0::func_ov129_020c4520()
{
	this->_000 = data_ov129_021189cc;
}

void Unk_ov129_020c3ab0::func_ov129_020c4764()
{
	this->_000 = data_ov129_021189c4;
}

void Unk_ov129_020b94d0::func_ov129_020c94f0(u32 arg0)
{
	if (arg0 == 2) {
		func_02044a50(this->_218);
		func_02044a50(this->_21c);
	}
	this->func_ov129_020b94d0(arg0);
}


extern "C" void func_ov129_020c42ac(void *object)
{
	Unk_ov129_020c3ab0 *self = (Unk_ov129_020c3ab0 *)object;
	self->_000 = data_ov129_021189d4;
}

extern "C" void func_ov129_020c4520(void *object)
{
	Unk_ov129_020c3ab0 *self = (Unk_ov129_020c3ab0 *)object;
	self->_000 = data_ov129_021189cc;
}

extern "C" void func_ov129_020c4764(void *object)
{
	Unk_ov129_020c3ab0 *self = (Unk_ov129_020c3ab0 *)object;
	self->_000 = data_ov129_021189c4;
}

extern "C" void func_ov129_020c94f0(void *object, u32 arg0)
{
	Unk_ov129_020b94d0 *self = (Unk_ov129_020b94d0 *)object;
	if (arg0 == 2) {
		func_02044a50(self->_218);
		func_02044a50(self->_21c);
	}
	self->func_ov129_020b94d0(arg0);
}

extern "C" s32 func_ov129_020b9f90(void *object)
{
	Unk_ov129_020b9534 *self = (Unk_ov129_020b9534 *)object;
	if (!func_ov129_020b9534(self)) {
		return 0;
	}
	self->_efc = 0;
	return 1;
}

extern "C" void func_ov129_020b90e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
	func_ov127_02099a00((MGSprite *)data_ov127_020b6ef0[arg0], arg1, arg2, arg3, arg4);
}

extern "C" void func_ov129_020b9194(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
	func_ov127_02099a64((MGSprite *)data_ov129_0211bc44[2], arg0, arg1, arg2, arg3);
}

extern "C" void func_ov129_020bba38(s32 arg0)
{
	func_ov129_020bf920(arg0);
	func_02043464((s32 *)(arg0 + 0x10c), 0, 1);
}

extern "C" void func_ov129_020bc194(s32 arg0, s32 arg1)
{
	func_02043464((s32 *)(arg0 + 0x5c), 0, arg1);
	func_02043464(&data_ov129_021219b0, 0, arg1);
}

extern "C" void func_ov129_020bc21c(s32 arg0, s32 arg1)
{
	func_02043464((s32 *)(arg0 + 0x58), -0x270f, arg1);
}

extern "C" void func_ov129_020bc238(s32 arg0, s32 arg1)
{
	func_02043464((s32 *)(arg0 + 0x58), 0x270f, arg1);
}

// small accessors and tail calls
extern s32 data_ov129_021183a0[];
extern s32 data_ov129_021219ac;
extern s32 data_ov129_021188b4[];
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118780;
extern Unk_ov129_State94::StateFunc data_ov129_021188ec;
extern "C" void data_ov010_02123200(s32);
extern "C" void data_ov010_02123270(s32, s32);
extern "C" void func_ov129_020c2cb8(void *);
extern "C" bool func_ov129_020b9678();

extern "C" s32 func_ov129_020bc254(s32 *self)
{
	return self[0x5c / 4];
}

extern "C" void func_ov129_020b93ac(MGScene *self, u32 arg0)
{
	self->MGScene::postUpdate(arg0);
}

extern "C" void func_ov129_020c13a8(u8 *self, s32 index, s32 value)
{
	*(s32 *)(self + index * 0x20 + 8) = value;
}

extern "C" s32 func_ov129_020b9200(s32 index)
{
	return data_ov129_021183a0[index];
}

extern "C" s16 func_ov129_020c0150(s32 self, s32 index)
{
	return *(s16 *)(self + index * 0x18 + 0x70);
}

extern "C" bool func_ov129_020b9cc0()
{
	if (func_ov129_020b9678()) {
		return true;
	}
	return false;
}

extern "C" bool func_ov129_020c6068(u32 *self)
{
	if ((u8)self[2] == 1) {
		return true;
	}
	return false;
}

extern "C" void func_ov129_020bed5c(u8 *self)
{
	*(Unk_ov129_020ba4b8::StateFunc *)(self + 0x4c) = data_ov129_02118780;
}

extern "C" void func_ov129_020c0210(u8 *self, u8 value)
{
	for (s32 i = 0; i < 4; i++) {
		self[i * 0x18 + 0x7b] = value;
	}
}

extern "C" Vec2_32 func_ov129_020bbfb0(s32 *self)
{
	Vec2_32 v;
	v.x = self[0x2c / 4];
	v.y = self[0x30 / 4];
	return v;
}

extern "C" Vec2_32 func_ov129_020bbfd0(s32 *self)
{
	Vec2_32 v;
	v.x = self[0x14 / 4];
	v.y = self[0x18 / 4];
	return v;
}

extern "C" Vec2_32 func_ov129_020bc020(s32 *self)
{
	Vec2_32 v;
	v.x = self[0x20 / 4];
	v.y = self[0x24 / 4];
	return v;
}

extern "C" Vec2_32 func_ov129_020bcb64(s32 *self)
{
	Vec2_32 v;
	v.x = self[0x8 / 4];
	v.y = self[0xc / 4];
	return v;
}

extern "C" Vec2_32 func_ov129_020be07c(s16 *self)
{
	return Vec2_32(self[0x48 / 2] << 12, self[0x4a / 2] << 12);
}

extern "C" Vec2_32 func_ov129_020c18e4(s16 *self)
{
	return Vec2_32(self[0x7c / 2] << 12, self[0x7e / 2] << 12);
}

extern "C" void func_ov129_020bcbb4(u8 *self)
{
	for (s32 i = 0; i < 4; i++) {
		self[0x48 + i] = 0;
	}
}

extern "C" void func_ov129_020bd288(u8 *self, u32 value)
{
	for (s32 i = 0; i < 4; i++) {
		self[i * 0x10 + 0xb] = (u8)value;
	}
}

extern "C" void func_ov129_020c031c(u8 *self, s32 index)
{
	u8 *entry = self + index * 0x14;

	entry[0x27] = 1;
	entry[0x28] = 1;
	*(s16 *)(entry + 0x20) = 0;
}

extern "C" void func_ov129_020c8450(struct Unk_ov129_Screen *)
{
	u32 dst = Nitro::func_02061ff8() + 0xc000;

	Nitro::func_02066e7c((const void *)Nitro::func_02061ff8(), (void *)dst, 0x6000);
}

extern "C" void func_ov129_020c8388(struct Unk_ov129_Screen *)
{
	u32 dst = Nitro::func_02061ff8();

	Nitro::func_02066e7c((const void *)(Nitro::func_02061ff8() + 0xc000), (void *)dst, 0x6000);
}

extern "C" void func_ov129_020c8470(struct Unk_ov129_Screen *)
{
	u8 *dst = (u8 *)G2S_GetBG1ScrPtr() + 0x6000;

	Nitro::func_02066e7c(G2S_GetBG1ScrPtr(), dst, 0x6000);
}

extern "C" void func_ov129_020c83ac(struct Unk_ov129_Screen *)
{
	void *dst = G2S_GetBG1ScrPtr();

	Nitro::func_02066e7c((u8 *)G2S_GetBG1ScrPtr() + 0x6000, dst, 0x6000);
}

// minigame helpers
struct Unk_ov129_Obj {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	u8 _pad_004[0x18];
	Unk_ov129_Obj *next; // 0x01c
};

struct Unk_ov129_Entry10 {
	s16 x;
	s16 y;
	u8 _pad_04[0x4];
	u8 _08;
	u8 _09;
	u8 _0a;
	u8 _0b;
	u8 _0c;
	u8 _pad_0d[0x3];
};

struct Unk_ov129_DrawNode {
	u8 _pad_00[0x14];
	s32 _14;
};

struct Unk_ov129_List {
	s32 count;
	s32 values[0x41];
	s32 head; // 0x108
};

class Unk_ov129_State {
public:
	void (Unk_ov129_State::*state)();
};



extern s32 *data_ov129_021219c8[];
extern Unk_ov129_020ba4b8::StateFunc data_ov129_0211896c;
extern "C" void func_ov127_02098df8();
extern "C" void func_ov127_020996ac(s32);
extern "C" void func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" void func_ov127_0209a3e4();
extern "C" void func_ov127_0209c96c();
extern "C" void func_02022c3c(void *);
extern "C" void func_ov129_020bb650(void *, s32);
extern "C" void func_ov129_020bb59c(void *);
extern "C" bool func_ov129_020b93b8(u8 *);
extern "C" void func_ov129_020c30a4(void *);
extern "C" void func_ov129_020c8630(void *);

extern "C" void func_ov129_020b9504(s32 self, s32 reason)
{
	if (reason == 2) {
		func_ov127_02098df8();
	}
	((Unk_ov127_02099be0 *)self)->Unk_ov127_02099be0::postCreate(reason);
}

extern "C" Vec2_32 func_ov129_020bbff0(s32 *self)
{
	Vec2_32 v;
	v.x = self[0x8 / 4];
	v.y = self[0xc / 4];
	v.y += self[0x34 / 4];
	return v;
}

extern "C" void func_ov129_020bd0d0(s32 arg0)
{
	Unk_ov129_Entry10 *entries = (Unk_ov129_Entry10 *)arg0;

	for (s32 i = 0; i < 4; i++) {
		entries[i].x = 0;
		entries[i].y = 0;
		entries[i]._08 = 0;
		entries[i]._09 = 0;
	}
}

extern "C" void func_ov129_020bd258(Unk_ov129_Entry10 *entries, s32 index, s32 x, s32 y)
{
	entries[index].x = x;
	entries[index].y = y;
	if (index != data_020887f0) {
		entries[index]._08 = 1;
		entries[index]._09 = 1;
	}
}

extern "C" void func_ov129_020bf8f0(u8 *self)
{
	for (Unk_ov129_Obj *obj = *(Unk_ov129_Obj **)(self + 0x108); obj != 0; obj = obj->next) {
		obj->v2();
	}
}

extern "C" void func_ov129_020bf920(s32 self)
{
	for (Unk_ov129_Obj *obj = *(Unk_ov129_Obj **)((u8 *)self + 0x108); obj != 0; obj = obj->next) {
		obj->v1();
	}
}

extern "C" void func_ov129_020c1338(u8 *, u32, s32);
extern "C" void func_ov129_020c1370(u8 *, u32, s32);

extern "C" void func_ov129_020c13d0(u8 *self)
{
	self[0x8d] = 1;
	func_ov129_020c1338(self, 0xa, -1);
	func_ov129_020c1370(self, 1, -1);
}

extern "C" void func_ov129_020c2fcc(u8 *self, s16 value)
{
	*(s16 *)(self + 0x90) = value;
	((Unk_ov129_020c17e4 *)self)->func_ov129_020c393c(0x1000);
	*(Unk_ov129_020ba4b8::StateFunc *)(self + 0x94) = data_ov129_0211896c;
}

extern "C" void func_ov129_020b91cc(s32 arg0)
{
	if (data_ov129_021214c0 != 0) {
		func_ov129_020bb650((u8 *)data_ov129_021214c0 + 0x80, arg0);
	}
}

extern "C" void func_ov129_020b9ea4(MGScene *self, u32 arg)
{
	s32 line = *(volatile u16 *)0x4000006;

	if (line > 185 && line <= 192) {
		do {
			line = *(volatile u16 *)0x4000006;
		} while (line < 192);
	}
	self->MGScene::postRender(arg);
}

extern "C" void func_ov129_020bc97c(u8 *self, s32 value, s32 index)
{
	data_ov129_021219c8[index] = (s32 *)self;
	self[0x70] = index;
	*(s32 *)(self + 0x58) = value;
	*(s32 *)(self + 0x5c) = 0;
	*(s32 *)(self + 0x48) = 0;
	*(s32 *)(self + 0x4c) = 0;
	*(s32 *)(self + 0x38) = 0;
	*(s32 *)(self + 0x50) = 1;
}

extern "C" void func_ov129_020bd4a4(Unk_ov129_Entry10 *entries)
{
	func_ov129_020bd498((s32)entries);
	for (s32 i = 0; i < 4; i++) {
		entries[i]._0c = 0;
		entries[i]._0a = 0;
		entries[i]._0b = 0;
	}
}

extern "C" void func_ov129_020c41e4(Unk_ov129_State *self)
{
	(self->*self->state)();
}

extern "C" void func_ov129_020c16fc(Unk_ov129_State *self)
{
	if (self->state == 0) {
		return;
	}
	(self->*self->state)();
}

extern "C" void func_ov129_020b910c(void *self, s32 x, s32 y)
{
	s32 id = *(s32 *)((u8 *)self + 0x7c) < 0x14 ? 20 : 21;

	func_ov127_02099dc8(data_ov129_0211bc44[id], x, y, -1, -1);
}

extern "C" void func_ov129_020c1338(u8 *self, u32 value, s32 index)
{
	if (index == -1) {
		for (s32 i = 0; i < 4; i++) {
			self[i * 0x20 + 0x21] = (u8)value;
		}
	} else {
		self[index * 0x20 + 0x21] = value;
	}
}

extern "C" void func_ov129_020c1370(u8 *self, u32 value, s32 index)
{
	if (index == -1) {
		for (s32 i = 0; i < 4; i++) {
			self[i * 0x20 + 0x23] = (u8)value;
		}
	} else {
		self[index * 0x20 + 0x23] = value;
	}
}

extern "C" void func_ov129_020bd14c(Unk_ov129_Entry10 *entries, s32 index)
{
	if (index != -1) {
		entries[index]._0b = 1;
		entries[index]._0c = 1;
		return;
	}
	for (s32 i = 0; i < 4; i++) {
		entries[i]._0b = 1;
		entries[i]._0c = 1;
	}
}

extern "C" void func_ov129_020bd18c(Unk_ov129_Entry10 *entries, s32 index)
{
	if (index != -1) {
		entries[index]._08 = 0;
		entries[index]._09 = 0;
		return;
	}
	for (s32 i = 0; i < 4; i++) {
		entries[i]._08 = 0;
		entries[i]._09 = 0;
	}
}

extern "C" void func_ov129_020bf950(Unk_ov129_List *self)
{
	for (s32 i = 0; i < self->count; i++) {
		((Unk_ov129_DrawNode *)self->values[i])->_14 = 0;
	}
	self->head = 0;
}

extern "C" void func_ov129_020bfa50(Unk_ov129_List *self, s32 base, s32 stride, s32 count)
{
	for (s32 i = 0; i < count; i++) {
		self->values[i] = base;
		base += stride;
	}
	self->count = count;
	func_ov129_020bf950(self);
}

extern "C" void func_ov129_020bf864(void *self, const Vec2_32 *pos, u16 frame)
{
	Unk_ov129_Draw draw;

	draw.pos.x = pos->x;
	draw.pos.y = pos->y;
	draw.frame = frame;
	func_ov129_020bf9e4(self, &draw);
}

extern "C" void func_ov129_020c0b14(void *ptr)
{
	u8 *self = (u8 *)ptr;

	for (s32 i = 0; i < 4; i++) {
		self[i * 0x14 + 0x27] = 0;
		self[i * 0x14 + 0x28] = 0;
		*(s16 *)(self + i * 0x14 + 0x20) = 0;
		*(s16 *)(self + i * 0x18 + 0x70) = 0;
	}
	*(s32 *)(self + 0x8) = 0;
	*(s32 *)(self + 0xc) = 0;
}

extern "C" void func_ov129_020c1a78(u8 *self)
{
	s32 x = *(s32 *)(self + 0x28);

	if (x < -0x150000 || x > 0x150000) {
		*(s32 *)(self + 0x48) = 0;
		func_ov129_020c30a4(self);
	}
}

extern "C" void func_ov129_020c90f8(u8 *self)
{
	*(s32 *)(self + 0x358) = 0;
	*(u32 *)(self + 0x64) = 0;
	if (*(u32 *)(self + 0x64) > 9998) {
		*(u32 *)(self + 0x64) = 9998;
	}
	func_ov129_020bd498((s32)(self + 0x36c));
	func_ov129_020c8630(self);
}

extern "C" bool func_ov129_020b936c(s32 self)
{
	if (!((MGScene *)self)->MGScene::preRender()) {
		return false;
	}
	func_ov127_0209a3e4();
	if (*(s32 *)((u8 *)self + 0xa8) == 0) {
		func_ov129_020bb59c((u8 *)self + 0x80);
		func_ov127_0209a3e4();
	}
	func_ov127_0209c96c();
	return true;
}

extern "C" bool func_ov129_020b9a24(u8 *self)
{
	if (!func_ov129_020b93b8(self)) {
		return false;
	}
	if (FrameCounter & 1) {
		func_02022c3c(self + 0x188);
	}
	return true;
}

extern "C" bool func_ov129_020b9f04(u8 *self)
{
	if (!func_ov129_020b93b8(self)) {
		return false;
	}
	if (FrameCounter & 1) {
		func_02022c3c(self + 0x708);
	}
	return true;
}


// more minigame helpers
struct Ns3dModelData;

namespace Nitro {
void func_020580c4(u32, s16, s16, s16);
void func_0205a010(Ns3dModelData *, u32);
void func_02059fd0(Ns3dModelData *, u32);
} // namespace Nitro

struct Unk_ov129_Virt {
	virtual void v0();
	virtual void v1();
	virtual Vec2_32 v2();
	virtual void v3(Vec2_32 pos, s16 a, s16 b);
	virtual Vec2_32 v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual bool v20(s32);
};

// Same vtable slot seen with fewer parameters
struct Unk_ov129_Virt1 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3(const Vec2_32 &pos);
};

struct Unk_ov129_Virt2 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3(Vec2_32 pos, s16 a);
};

struct Unk_ov129_Draw2 {
	Vec2_32 pos;
	s16 a;
	s16 b;
};

class Unk_ov129_State8 {
public:
	u8 _pad_000[0x8];
	void (Unk_ov129_State8::*state)();
};

class Unk_ov129_State10 {
public:
	u8 _pad_000[0x10];
	void (Unk_ov129_State10::*state)();
	u8 _pad_018[0x8];
	s32 _020;
};

struct Unk_ov129_Item {
	u8 _pad_000[0x344];
	u8 _344;
};

struct Unk_ov129_Big118 {
	u8 _pad_000[0x1c];
	s32 _01c; // 0x01c
	u8 _pad_020[0xc];
	s32 _02c; // 0x02c
	u8 _pad_030[0xe8];
};

struct Unk_ov129_Big148 {
	u8 _pad_000[0x148];
};

extern s32 data_ov129_02121bc8;
extern Unk_ov129_Item *data_ov129_02121bf0[];
extern s32 data_ov129_02121bcc;
extern s32 data_ov129_02121bd8;
extern s32 data_ov129_021219e8;
extern Unk_ov129_Big118 *data_ov129_021219ec;
extern s32 data_ov129_02121b04;
extern Unk_ov129_Big148 *data_ov129_02121af4;
extern s32 data_ov129_021219a8;
extern s32 data_ov129_02118750;
extern s32 data_ov129_02114fdc;
extern "C" void func_ov130_021232a8(s32);
extern "C" void data_ov010_021232a8(s32);
extern "C" void func_ov129_020bbae8(Vec2_32 *, u8, s16, s32);
extern "C" void func_ov129_020be0f4(void *);
extern "C" void func_ov129_020c1968(void *);
extern "C" void func_ov129_020c2790(void *);

extern "C" void func_ov129_020bbbec(s32 *self)
{
	Vec2_32 v;

	v.x = self[0x8 / 4];
	v.y = self[0xc / 4];
	func_ov129_020b9194(v.x >> 12, v.y >> 12, -1, -1);
}

extern "C" void func_ov129_020bfcb8(s32 arg0, s32 index, u8 value)
{
	Unk_ov129_020bff80 *self = (Unk_ov129_020bff80 *)arg0;

	self->_018[index]._0f = 1;
	self->_018[index]._10 = 1;
	self->_018[index]._11 = value;
	self->_018[index]._08 = 0;
	self->_068[index]._0f = 1;
	self->_068[index]._10 = 1;
	self->_068[index]._11 = value;
	self->_068[index]._0a = 0;
}

extern "C" void func_ov129_020c0108(u8 *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			*(s32 *)(self + i * 0x14 + 0x1c) = 0xa4000;
			*(s32 *)(self + i * 0x18 + 0x6c) = 0xb4000;
		}
	}
}

extern "C" void func_ov129_020c02d4(u8 *self, s32 index)
{
	if (index == -1) {
		for (s32 i = 0; i < 4; i++) {
			self[i * 0x14 + 0x27] = 0;
			self[i * 0x14 + 0x28] = 0;
		}
	} else {
		self[index * 0x14 + 0x27] = 0;
		self[index * 0x14 + 0x28] = 0;
	}
}

extern "C" void func_ov129_020bd100(Unk_ov129_Entry10 *entries, s32 index)
{
	if (index != -1) {
		entries[index]._0b = 1;
		entries[index]._0c = 2;
		return;
	}
	for (s32 i = 0; i < 4; i++) {
		entries[i]._0b = 1;
		entries[i]._0c = 2;
	}
}

extern "C" void func_ov129_020bf8a4(Unk_ov129_Virt *self, const Unk_ov129_Draw2 *draw)
{
	((Unk_ov129_Virt2 *)self)->v3(draw->pos, draw->a);
}

extern "C" void func_ov129_020bbea0(Unk_ov129_Virt *self, const Unk_ov129_Draw2 *draw)
{
	self->v3(draw->pos, draw->a, draw->b);
}

extern "C" void func_ov129_020c58e4()
{
	for (s32 i = 0; i < data_ov129_02121bc8; i++) {
		if (data_ov129_02121bf0[i]->_344 != 0) {
			func_ov129_020c41e4((Unk_ov129_State *)data_ov129_02121bf0[i]);
		}
	}
}

extern "C" void func_ov129_020c5930()
{
	for (s32 i = 0; i < data_ov129_02121bc8; i++) {
		data_ov129_02121bf0[i]->_344 = 0;
	}
	data_ov129_02121bcc = 0;
	data_ov129_02121bd8 = 0;
}

extern "C" void func_ov129_020bd60c()
{
	for (s32 i = 0; i < data_ov129_021219e8; i++) {
		func_ov129_020be0f4(&data_ov129_021219ec[i]);
	}
}

extern "C" void func_ov129_020c3820()
{
	for (s32 i = 0; i < data_ov129_02121b04; i++) {
		func_ov129_020c1968(&data_ov129_02121af4[i]);
	}
}

extern "C" void func_ov129_020be0a4(u8 *self)
{
	MTX::setTranslation(Game_modelMatrix, *(s32 *)(self + 0x1c), *(s32 *)(self + 0x20), *(s32 *)(self + 0x24));
	MTX::rotateY(Game_modelMatrix, *(s16 *)(self + 0x3e));
	*(Mat4x3 *)(self + 0xc4) = Game_modelMatrix;
}

extern "C" void func_ov129_020c190c(u8 *self)
{
	MTX::setTranslation(Game_modelMatrix, *(s32 *)(self + 0x24), *(s32 *)(self + 0x28), *(s32 *)(self + 0x2c));
	MTX::rotateY(Game_modelMatrix, *(s16 *)(self + 0x76));
	MTX::rotateZ(Game_modelMatrix, *(s16 *)(self + 0x78));
	*(Mat4x3 *)(self + 0xfc) = Game_modelMatrix;
}

extern "C" void func_ov129_020c1894(u8 *self)
{
	if (*(s16 *)(self + 0x92) == 0) {
		return;
	}
	Nitro::func_0205a010(*(Ns3dModelData **)(self + 0xf4), 0x7fff);
	Nitro::func_02059fd0(*(Ns3dModelData **)(self + 0xf4), 0x43ff);
	((Unk_ov129_Virt1 *)(self + 0x9c))->v3(*(Vec2_32 *)&data_ov129_02114fdc);
}

extern "C" void func_ov129_020c3048(u8 *self)
{
	s32 speed = *(s32 *)(self + 0x24);
	s32 id;

	if ((speed > 0 && data_020887f0 == 0) || (speed <= 0 && data_020887f0 == 1)) {
		id = 0xdb;
	} else {
		id = 0xda;
	}
	data_ov010_021232a8(id);
}

extern "C" void func_ov129_020b99a4(s32 self, u32 reason)
{
	if (reason == 2) {
		Nitro::func_020580c4(0, 0, -0xb50, -0xb50);
		Nitro::func_020580b0(0, 0x7fff);
	}
	((Unk_ov129_020b94d0 *)self)->func_ov129_020b94d0(reason);
}

extern "C" bool func_ov129_020bfab8(u8 *self)
{
	s16 value = *(s16 *)(self + 0x70);

	for (s32 i = 1; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (value != *(s16 *)(self + i * 0x18 + 0x70)) {
				return false;
			}
		}
	}
	return true;
}

extern "C" void func_ov129_020bfd78(s32 self, s32 index, s32 amount)
{
	s16 *value = (s16 *)(self + 0x70 + index * 0x18);

	*value -= amount;
	if (*(u8 *)(self + 0xfa) == 0) {
		if (*value < 0) {
			*value = 0;
		}
	} else if (*value < -99) {
		*value = -99;
	}
}

extern "C" void func_ov129_020bfdd8(s32 self, s32 index, s32 amount)
{
	s16 *value = (s16 *)(self + 0x70 + index * 0x18);
	s32 limit;

	*value += amount;
	switch (*(u8 *)(self + index * 0x18 + 0x7b)) {
	case 1:
		limit = 99999;
		break;
	case 2:
		limit = 99999;
		break;
	default:
		limit = 9999;
		break;
	}
	if (*value >= limit) {
		*value = limit;
	}
}

extern "C" void func_ov129_020c03d4(s32 player, s32 amount)
{
	if (data_ov129_02121ad8 != 0 && (data_02088854[player] & 2)) {
		func_ov129_020bfd78(data_ov129_02121ad8, player, amount);
	}
}

extern "C" void func_ov129_020c0428(s32 player, s32 amount)
{
	if (data_ov129_02121ad8 != 0 && (data_02088854[player] & 2)) {
		func_ov129_020bfdd8(data_ov129_02121ad8, player, amount);
	}
}

extern "C" void func_ov129_020bb59c(void *ptr)
{
	Unk_ov129_State10 *self = (Unk_ov129_State10 *)ptr;

	if (self->_020 != -1 && self->state != 0) {
		(self->*self->state)();
	}
}

extern "C" void func_ov129_020bb5f4(Unk_ov129_State8 *self)
{
	if (*(s32 *)((u8 *)self + 0x20) == -1) {
		return;
	}
	func_02043464((s32 *)((u8 *)self + 0x24), 0, 1);
	if (self->state != 0) {
		(self->*self->state)();
	}
}

extern "C" bool func_ov129_020ba500(u8 *self)
{
	if (*(s32 *)(self + 0x30) == 0) {
		if (data_ov129_021214c0 != 0 && ((Unk_ov129_Virt *)data_ov129_021214c0)->v20(*(s32 *)(self + 0x20))) {
			*(s32 *)(self + 0x30) = 1;
			return true;
		}
		return false;
	}
	return true;
}

extern "C" void func_ov129_020bc1c4(s32 *self, s32 step)
{
	func_02043464(self + 0x5c / 4, 9999, step);
	func_02043464(&data_ov129_021219b0, 9999, step);
	if (self[0x5c / 4] > data_ov129_021219a8) {
		data_ov129_021219a8 = self[0x5c / 4];
	}
}

extern "C" void func_ov129_020bcec4(s32 *self, const Vec2_32 *target, s32 frames)
{
	self[0x14 / 4] = target->x;
	self[0x18 / 4] = target->y;
	self[0x40 / 4] = frames;

	s32 count = self[0x40 / 4];
	s32 y = (self[0x18 / 4] - self[0xc / 4]) / count;
	self[0x20 / 4] = (self[0x14 / 4] - self[0x8 / 4]) / count;
	self[0x24 / 4] = y;
}

extern "C" s32 func_ov129_020c0680(u8 *self, s32 index)
{
	Unk_ov129_020bff80 *object = (Unk_ov129_020bff80 *)self;

	if (object->_0f9 == 0) {
		return *(s32 *)(self + 0xc) + object->_068[index]._04;
	}

	s32 offset = func_ov127_02099ae0();
	return *(s32 *)(self + 0xc) + object->_068[index]._04 + 0xc0000 + (offset << 12);
}

extern "C" Vec2_32 func_ov129_020bbef0(s32 index)
{
	Vec2_32 v = ((Unk_ov129_Virt *)data_ov129_021219c8[index])->v4();

	if (((s32 *)data_ov129_021219c8[index])[0x68 / 4] == 1) {
		v.y -= (func_ov127_02099ae0() << 12) + 0xc0000;
	}
	return v;
}

extern "C" Vec2_32 func_ov129_020bbf50(s32 index)
{
	Vec2_32 v = ((Unk_ov129_Virt *)data_ov129_021219c8[index])->v2();

	if (((s32 *)data_ov129_021219c8[index])[0x68 / 4] == 1) {
		v.y -= (func_ov127_02099ae0() << 12) + 0xc0000;
	}
	return v;
}

extern "C" void func_ov129_020bc0ac(u8 *self, s32 amount)
{
	if (amount > *(s32 *)(self + 0x58)) {
		amount = *(s32 *)(self + 0x58);
	}

	{
		Vec2_32 pos = ((Unk_ov129_Virt *)self)->v2();
		func_ov129_020bbae8(&pos, self[0x70], amount, *(s32 *)(self + 0x68));
	}
	*(s32 *)(self + 0x58) -= amount;
}

extern "C" s32 func_ov129_020c61c8(void *self, s32 y)
{
	switch (y) {
	case 32:
		return 0;
	case 96:
		return 1;
	case 160:
		return 2;
	case 224:
		return 3;
	}
	return -1;
}

extern "C" void func_ov129_020bf31c(u8 *self)
{
	if (!func_0204354c((s16 *)(self + 0x44), 0, 1)) {
		*(s32 *)(self + 0x20) = 0;
		return;
	}
	self[0x47] = 1;
	*(s32 *)(self + 0x20) = 0;
	*(s32 *)(self + 0x2c) <<= 1;
	*(s32 *)(self + 0x30) = data_ov129_02118750;
	*(s16 *)(self + 0x14) = 0;
	((Unk_ov129_020bde34 *)self)->func_ov129_020befc0();
}

extern "C" void func_ov129_020c2f70(u8 *self)
{
	if (!func_0204354c((s16 *)(self + 0x90), 0, 1)) {
		*(s32 *)(self + 0x28) = 0;
		return;
	}
	*(s32 *)(self + 0x28) = 0;
	*(s32 *)(self + 0x34) = *(s32 *)(self + 0x24);
	*(s32 *)(self + 0x38) = *(s32 *)(self + 0x28);
	*(s32 *)(self + 0x3c) = *(s32 *)(self + 0x2c);
	*(s16 *)(self + 0x92) = 1;
	func_ov129_020c2790(self);
}

// per player setters and state checks
extern s32 *data_ov129_02121a34;
extern s32 data_ov129_02121a08;
extern s32 data_ov129_02121b0c;
extern s32 data_ov129_02121b00;
extern Unk_ov129_Big148 *data_ov129_02121bdc[];
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118818;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_0211894c;
extern "C" void func_ov129_020c1ab4(void *);
extern "C" bool func_ov129_020c3130(void *);
extern "C" void func_ov129_020bbb7c(s32 self, Vec2_32 *pos, u8 player, s16 amount)
{
	Unk_ov129_Draw draw;

	draw.pos.x = pos->x;
	draw.pos.y = pos->y;
	draw.frame = player;
	draw._0e = amount;
	func_ov129_020bf9e4((void *)self, &draw);
}

#define UNK_OV129_SET_PAIR(name, stride, valueOffset, byteOffset, ownOffset)    \
	extern "C" void name(u8 *self, s32 value, u32 kind, s32 player)         \
	{                                                                       \
		if (player == -1) {                                             \
			for (s32 i = 0; i < 4; i++) {                           \
				*(s32 *)(self + i * stride + valueOffset) = value; \
				self[i * stride + byteOffset] = (u8)kind;       \
				if (i == data_020887f0) {                       \
					*(s32 *)(self + ownOffset) = value;     \
				}                                               \
			}                                                       \
		} else {                                                        \
			*(s32 *)(self + player * stride + valueOffset) = value; \
			self[player * stride + byteOffset] = kind;              \
			if (player == data_020887f0) {                          \
				*(s32 *)(self + ownOffset) = value;             \
			}                                                       \
		}                                                               \
	}

UNK_OV129_SET_PAIR(func_ov129_020c04c0, 0x18, 0x6c, 0x75, 0xe0)
UNK_OV129_SET_PAIR(func_ov129_020c0530, 0x14, 0x1c, 0x25, 0xd8)
UNK_OV129_SET_PAIR(func_ov129_020c05a0, 0x18, 0x68, 0x75, 0xdc)
UNK_OV129_SET_PAIR(func_ov129_020c0610, 0x14, 0x18, 0x25, 0xd4)

extern "C" void func_ov129_020c022c(u8 *self, s32 value, s32 player)
{
	if (player == -1) {
		for (s32 i = 0; i < 4; i++) {
			self[i * 0x18 + 0x7a] = value;
			if (i == data_020887f0) {
				*(s32 *)(self + 0xe4) = value;
			}
		}
	} else {
		self[player * 0x18 + 0x7a] = value;
		if (player == data_020887f0) {
			*(s32 *)(self + 0xe4) = value;
		}
	}
}

extern "C" void func_ov129_020bfd00(s32 arg0, s32 player)
{
	u8 *self = (u8 *)arg0;
	if (player == -1) {
		for (s32 i = 0; i < 4; i++) {
			self[i * 0x18 + 0x74] = 0;
			if (i == data_020887f0) {
				self[0xec] = 0;
			}
		}
	} else {
		self[player * 0x18 + 0x74] = 0;
		if (player == data_020887f0) {
			self[0xec] = 0;
		}
	}
}

extern "C" void func_ov129_020bd1cc(Unk_ov129_Entry10 *entries, s32 player)
{
	if (player != -1) {
		if (data_02088854[player] & 2) {
			entries[player]._08 = 1;
			entries[player]._09 = 1;
		}
		return;
	}
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (i != data_020887f0) {
				entries[i]._08 = 1;
				entries[i]._09 = 1;
			}
		}
	}
}

extern "C" void func_ov129_020c3488()
{
	data_ov129_02121b0c = 1;
	for (s32 i = 0; i < data_ov129_02121b04; i++) {
		func_ov129_020c1ab4(&data_ov129_02121af4[i]);
		func_ov129_020c190c((u8 *)&data_ov129_02121af4[i]);
	}
}

struct Unk_ov129_Screen {
	u8 _pad_000[0x2a0];
	s32 _2a0;
	u8 _pad_2a4[0xa8];
	u8 _34c[4];
};

extern "C" void func_ov129_020c83d0(Unk_ov129_Screen *self)
{
	if (self->_34c[self->_2a0] == 1) {
		if (self->_34c[data_020887f0] == 1) {
			func_ov129_020c83ac(self);
		} else {
			func_ov129_020c8388(self);
		}
	} else {
		if (self->_34c[data_020887f0] == 1) {
			func_ov129_020c8388(self);
		} else {
			func_ov129_020c83ac(self);
		}
	}
}

extern "C" void func_ov129_020c8490(Unk_ov129_Screen *self)
{
	if (self->_34c[self->_2a0] == 1) {
		if (self->_34c[data_020887f0] == 1) {
			func_ov129_020c8470(self);
		} else {
			func_ov129_020c8450(self);
		}
	} else {
		if (self->_34c[data_020887f0] == 1) {
			func_ov129_020c8450(self);
		} else {
			func_ov129_020c8470(self);
		}
	}
}

extern "C" bool func_ov129_020bdb28()
{
	for (s32 i = 0; i < data_ov129_021219e8; i++) {
		if (*(Unk_ov129_020ba4b8::StateFunc *)((u8 *)&data_ov129_021219ec[i] + 0x4c) != data_ov129_02118818) {
			return false;
		}
	}
	return true;
}

extern "C" bool func_ov129_020c3400()
{
	for (s32 i = 0; i < data_ov129_02121b04; i++) {
		if (*(Unk_ov129_020ba4b8::StateFunc *)((u8 *)&data_ov129_02121af4[i] + 0x94) != data_ov129_0211894c) {
			return false;
		}
	}
	return true;
}

extern "C" bool func_ov129_020c3a2c(Unk_ov129_Big148 *objects, s32 count)
{
	data_ov129_02121b04 = count;
	data_ov129_02121b00 = count;
	data_ov129_02121af4 = objects;
	for (s32 i = 0; i < data_ov129_02121b04; i++) {
		if (!func_ov129_020c3130(&data_ov129_02121af4[i])) {
			return false;
		}
		if (i < 5) {
			data_ov129_02121bdc[i] = &data_ov129_02121af4[i];
		}
	}
	return true;
}

extern "C" void func_ov129_020bbae8(Vec2_32 *pos, u8 player, s16 amount, s32 mode)
{
	if (mode == 1) {
		pos->y -= (func_ov127_02099ae0() + 0xc0) << 12;
	}

	{
		Vec2_32 v;
		v.x = pos->x;
		v.y = pos->y;
		func_ov129_020bbb7c(data_ov129_021219ac, &v, player, amount);
	}
	*(s32 *)(data_ov129_021219ac + 0x10c) = amount + 0x20;
	func_ov130_021232a8(0x112);
}

extern "C" void func_ov129_020bba58(Vec2_32 *pos, u8 player, s16 amount, s32 mode)
{
	if (mode == 1) {
		pos->y -= (func_ov127_02099ae0() + 0xc0) << 12;
	}

	{
		Vec2_32 v;
		v.x = pos->x;
		v.y = pos->y;
		func_ov129_020bbb7c(data_ov129_021219ac, &v, player, -amount);
	}
	*(s32 *)(data_ov129_021219ac + 0x10c) = 0x21;
}

extern "C" void func_ov129_020bee8c(u8 *self)
{
	if (*(Ns3dAnimationData **)(self + 0x104) == Ns_3dGetAnimation((Ns3dFileHeader *)data_ov129_02121a34[1], 0)) {
		FrameCtrl *frame = (FrameCtrl *)(self + 0xf4);

		if (frame->passing(12) || frame->passing(24)) {
			func_ov129_020b9ca8(0x144, *(s32 *)(self + 0x1c));
		}
	}
	if (*(s32 *)(self + 0x20) > 0x180000) {
		*(s32 *)(self + 0x30) = 0;
		data_ov129_02121a08++;
		((Unk_ov129_020bde34 *)self)->func_ov129_020bf3ac();
	}
}

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_021187e8;
extern Unk_Leaf::Func data_ov129_021187d8;
extern Unk_Leaf::Func data_ov129_021188e4;

extern "C" void func_ov129_020bf300(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x4c) = data_ov129_021187e8;
}

extern "C" void func_ov129_020bf380(u8 *self, s32 a1)
{
	*(u16 *)(self + 0x44) = a1;
	*(Unk_Leaf::Func *)(self + 0x4c) = data_ov129_021187d8;
}

extern "C" void func_ov129_020c13b4(u8 *self)
{
	*(Unk_Leaf::Func *)self = data_ov129_021188e4;
}

// small wrappers
extern "C" void func_0200e7b8(s32, s32);
extern "C" void func_ov129_020bb550(u8 *self);

extern "C" s32 func_ov129_020b9c18(u8 *self)
{
	return func_ov130_02123200((s32)(self + 0x80000));
}

extern "C" bool func_ov129_020b9ca8(s32 p0, s32 p1)
{
	u8 *self = (u8 *)p0;
	s32 a1 = (s32)p1;
	data_ov010_02123270((s32)self, (s32)a1 + 0x80000);
}

extern "C" void func_ov129_020bb550(u8 *self)
{
	*(s32 *)(self + 0x2c) = 0;
	func_0200e7b8(0, 0);
}

void Unk_ov129_020b94d0::func_ov129_020b94d0(u32 reason)
{
	if (reason == 2) {
		func_ov127_020996ac(0x2f);
	}
	((Unk_ov127_02099be0 *)this)->Unk_ov127_02099be0::postDestroy(reason);
}

extern "C" void func_ov129_020bf98c(s32 list, void *ptr)
{
	Unk_ov129_SpriteList *self = (Unk_ov129_SpriteList *)list;
	Unk_ov129_Sprite *node = (Unk_ov129_Sprite *)ptr;
	Unk_ov129_Sprite *prev = self->head;

	if (prev == node) {
		self->head = node->next;
		return;
	}

	for (Unk_ov129_Sprite *cur = prev->next; cur != NULL; cur = cur->next) {
		if (cur == node) {
			prev->next = node->next;
			return;
		}
		prev = cur;
	}
}

extern "C" void func_ov129_020bf9d0(s32 list, s32 ptr)
{
	Unk_ov129_SpriteList *self = (Unk_ov129_SpriteList *)list;
	Unk_ov129_Sprite *node = (Unk_ov129_Sprite *)ptr;

	node->next = self->head;
	self->head = node;
	node->owner = (Unk_ov129_Sprite *)self;
}

void Unk_ov129_020bde34::func_ov129_020bf3ac()
{
	this->_047 = 0;
	this->_020 = 0;
	this->_04c = data_ov129_021187d0;
}

extern "C" void func_ov129_020c0afc(void *self)
{
	func_ov129_020bfe7c(self);
	((Unk_ov129_020bfe38 *)self)->func_ov129_020bfe38();
}

extern "C" void func_ov129_020c1324(Unk_ov129_020c0b74 *self, u8 value, s32 index)
{
	self->_008[index]._17 = value;
	self->_091 = 1;
}

extern "C" void func_ov129_020c2f4c(Unk_ov129_State94 *self)
{
	self->state = data_ov129_021188ec;
	func_ov129_020c2cb8(self);
}

extern "C" void func_ov129_020bc9b0(Unk_ov129_020bbff0 *self)
{
	if (self->_000 < 0) {
		return;
	}
	func_ov129_020b90e4(self->_012, self->_00e, self->_010 + 8, self->_008, -1);
}

Unk_ov129_020bf818::Unk_ov129_020bf818() : _054(0)
{
}

Unk_ov129_020c33b8::Unk_ov129_020c33b8()
{
}

extern "C" bool func_ov129_020bb568(Unk_ov129_020ba4b8 *self)
{
	self->_02c = 1;
	func_0200e7c4(0, 1);
	return func_ov129_020bb58c(self);
}

extern "C" void func_ov129_020b9f48(s32 self, s32 reason)
{
	if (reason == 2) {
		func_02022dd0(self + 0x708, 0);
	}
	*(s32 *)(self + 0xf00) = 0;
	func_ov129_020b9504(self, reason);
}

extern "C" bool func_ov129_020bfb0c(Unk_ov129_020bff80 *self, s32 index)
{
	s32 value = self->_068[index]._08;

	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0 && i != index && value < self->_068[i]._08) {
			return false;
		}
	}
	return true;
}

extern "C" u8 func_ov129_020c7574(Unk_ov129_Line *self, const Vec2_32 *start, const Vec2_32 *end)
{
	self->_213 = 0;
	self->_212 = 1;
	self->setPoint(start->x, start->y);
	func_ov127_02099044(self, start->x, start->y, end->x, end->y, self->_354, 1);
	self->_212 = 0;
	return self->_213;
}

void Unk_ov129_020c0b74::func_ov129_020c0c60()
{
	if (this->_088 != 0) {
		this->_088--;
		return;
	}

	s32 count = 0;
	for (s32 i = 0; i < 4; i++) {
		if (this->_008[i]._17 == 3 && (data_02088854[i] & 2) != 0) {
			this->_008[i]._15 = 1;
			this->_08e++;
			func_ov130_021232a8(0x14b);
			count++;
		}
	}

	if (count == 0) {
		this->_088 = 0;
	} else {
		this->_088 = 48;
	}
	this->_000 = data_ov129_021188c4;
}

void Unk_ov129_020c0b74::func_ov129_020c0d14()
{
	if (this->_088 != 0) {
		this->_088--;
		return;
	}

	this->_088 = 48;
	s32 count = 0;
	for (s32 i = 0; i < 4; i++) {
		if (this->_008[i]._17 == 2 && (data_02088854[i] & 2) != 0) {
			this->_008[i]._15 = 1;
			this->_08e++;
			func_ov130_021232a8(0x14b);
			count++;
		}
	}

	if (count == 0) {
		this->_088 = 0;
	}
	this->_000 = data_ov129_021188bc;
}

void Unk_ov129_020c0b74::func_ov129_020c0dc8()
{
	if (this->_088 != 0) {
		this->_088--;
		return;
	}

	s32 count = 0;
	for (s32 i = 0; i < 4; i++) {
		if (this->_008[i]._17 == 1 && (data_02088854[i] & 2) != 0) {
			this->_008[i]._15 = 1;
			this->_08e++;
			func_ov130_021232a8(0x14b);
			count++;
		}
	}

	if (count == 0) {
		this->_088 = 0;
	} else {
		this->_088 = 48;
	}
	this->_000 = data_ov129_021188dc;
}

void Unk_ov129_020c0b74::func_ov129_020c0e7c()
{
	if (this->_088 != 0) {
		this->_088--;
		return;
	}

	this->_088 = 48;
	for (s32 i = 0; i < 4; i++) {
		if (this->_008[i]._17 == 0 && (data_02088854[i] & 2) != 0) {
			this->_008[i]._15 = 1;
			this->_08e++;
			func_ov130_021232a8(0x14b);
		}
	}

	this->_000 = data_ov129_021188cc;
}

extern "C" void func_ov129_020b9c60(s32 kind, s32 index, u8 *ptr)
{
	s32 id = index;
	id += data_ov129_02114f28[kind];
	func_ov130_02123314(0, id, 4, 0, 0, func_ov129_020b9c18(ptr));
}

struct Unk_ov129_Drawable {
	virtual void draw(void *list);
	u8 _pad_04[0x10];
	s32 _14; // 0x14
};

struct Unk_ov129_Drawables {
	s32 count;                  // 0x00
	Unk_ov129_Drawable *values[1]; // 0x04
};

extern "C" void func_ov129_020bf9e4(void *self, void *draw)
{
	Unk_ov129_Drawables *list = (Unk_ov129_Drawables *)self;
	s32 count = list->count;

	for (s32 i = 0; i < count; i++) {
		if (list->values[i]->_14 == 0) {
			list->values[i]->draw(draw);
			func_ov129_020bfaa0((s32)list->values[i], (s32)list);
			return;
		}
	}
}

extern "C" void func_ov129_020c1968(void *ptr)
{
	u8 *self = (u8 *)ptr;

	*(s32 *)(self + 0x34) = *(s32 *)(self + 0x24);
	*(s32 *)(self + 0x38) = *(s32 *)(self + 0x28);
	*(s32 *)(self + 0x3c) = *(s32 *)(self + 0x2c);

	Unk_ov129_State94 *object = (Unk_ov129_State94 *)self;
	if (object->state) {
		(object->*object->state)();
	}
	func_ov129_020c19d4(self);
	func_ov129_020c190c(self);
	((FrameCtrl *)(self + 0x12c))->update();
}

// Animated object of the line minigame
struct Unk_ov129_Cursor {
	typedef void (Unk_ov129_Cursor::*StateFunc)();
	u8 _pad_000[0x14];
	u16 _014; // 0x014
	u8 _pad_016[0x6];
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	u8 _pad_024[0x8];
	s32 _02c; // 0x02c
	s32 _030; // 0x030
	u8 _pad_034[0xa];
	u16 _03e; // 0x03e
	u8 _pad_040[0x4];
	u16 _044; // 0x044
	u8 _pad_046;
	u8 _047; // 0x047
	s16 _048; // 0x048
	s16 _04a; // 0x04a
	StateFunc state; // 0x04c
	u8 _pad_054[0x4];
	s32 _058; // 0x058
	u8 _pad_05c[0x8];
	u8 _064[0x94];    // 0x064, model
	s32 _0f8; // 0x0f8

	inline Unk_ov130_021253f8 *getModel() { return (Unk_ov130_021253f8 *)this->_064; }
};

extern void *data_ov129_021219f0;
extern void *data_ov129_02121a10;
extern void *data_ov129_02121a14;
extern void *data_ov129_02121a18;
extern u8 data_ov129_021219d8;
extern void (*data_ov129_021219fc)(void *);
extern s32 data_ov129_02121a20;
extern s32 data_ov129_02118760;
extern Unk_ov129_Cursor::StateFunc data_ov129_02118798;
extern Unk_ov129_Cursor::StateFunc data_ov129_021187a0;
extern Unk_ov129_Cursor::StateFunc data_ov129_021187b0;
extern Unk_ov129_Cursor::StateFunc data_ov129_02118820;

extern "C" void func_ov129_020be580(Unk_ov129_Cursor *self)
{
	func_ov130_021232a8(self->_058 + 0xa4);
	self->getModel()->setAnimation(data_ov129_021219f0, 0, 0, 0x800, 0);
	self->_044 = 40;
	self->state = data_ov129_021187a0;
}

extern "C" void func_ov129_020be43c(Unk_ov129_Cursor *self)
{
	func_ov130_021232a8(self->_058 + 0xa4);
	self->getModel()->setAnimation(data_ov129_02121a18, 0, 0, 0x800, 0);
	self->_02c = 0;
	self->_030 = 0x3000;
	self->_03e = 0;
	self->state = data_ov129_021187b0;
}

extern "C" void func_ov129_020be5e8(Unk_ov129_Cursor *self)
{
	self->_014 = 0;
	self->getModel()->setAnimation(data_ov129_02121a14, 0, 0x40000000, 0x800, 0);
	self->_0f8 = 0;
	func_ov129_020b9ca8(self->_058 + 0xa0, self->_01c);
	self->_044 = 32;
	self->state = data_ov129_02118798;
}

extern "C" void func_ov129_020bf4d4(Unk_ov129_Cursor *self)
{
	if (data_ov129_021219d8 != 0) {
		((Unk_ov129_020bde34 *)self)->func_ov129_020bf3ac();
		return;
	}
	self->_044 = 60;
	self->_047 = 0;
	self->_020 = data_ov129_02118760;
	self->_030 = 0;
	self->getModel()->setAnimation(data_ov129_02121a10, 0, 0x40000000, 0x800, 0);
	self->state = data_ov129_02118820;
}

extern "C" void func_ov129_020be3bc(Unk_ov129_Cursor *self)
{
	if (self->_04a > 0xe0) {
		if (data_ov129_021219d8 == 0) {
			func_02043464(&data_ov129_02121a20, 0, 1);
			func_ov130_021232a8(0xf5);
			if (data_ov129_021219fc != NULL) {
				data_ov129_021219fc(self);
			}
		}
		func_ov129_020bf4d4(self);
	}
	func_02043464(&self->_030, -0x4000, 0x200);
}

// Object thrown by the player
struct Unk_ov129_Thrown {
	typedef void (Unk_ov129_Thrown::*StateFunc)();
	u8 _pad_000[0x24];
	Vec3_32s position; // 0x024
	u8 _pad_030[0x4];
	Vec3_32s prevPosition; // 0x034
	u8 _pad_040[0x4];
	Vec3_32s velocity; // 0x044
	u8 _pad_050[0x18];
	s32 _068; // 0x068
	u8 _pad_06c[0x1c];
	s32 _088; // 0x088
	u8 _pad_08c[0x4];
	u16 _090; // 0x090
	u16 _092; // 0x092
	StateFunc state; // 0x094
	u8 _09c[0x4]; // 0x09c, model

	inline Unk_ov130_021253f8 *getModel() { return (Unk_ov130_021253f8 *)this->_09c; }
};

extern void *data_ov129_02121ae0;
extern void *data_ov129_02121af8;
extern Unk_ov129_Thrown::StateFunc data_ov129_02118924;
extern Unk_ov129_Thrown::StateFunc data_ov129_02118954;
extern Vec3_32 data_0208b748;

extern "C" void func_ov129_020c2a0c(Unk_ov129_Thrown *self)
{
	self->_090 = 60;
	self->position.y = 0;
	self->prevPosition.x = self->position.x;
	self->prevPosition.y = self->position.y;
	self->prevPosition.z = self->position.z;
	self->velocity.y = 0;
	self->getModel()->setAnimation(data_ov129_02121ae0, 0, 0x40000000, 0x800, 0);
	self->state = data_ov129_02118924;
}

extern "C" void func_ov129_020c30a4(void *ptr)
{
	Unk_ov129_Thrown *self = (Unk_ov129_Thrown *)ptr;

	self->_092 = 0;
	self->position.y = 0;
	self->position.x = 0;
	self->position.z = 0;
	self->velocity.x = data_0208b748.x;
	self->velocity.y = data_0208b748.y;
	self->velocity.z = data_0208b748.z;
	self->_068 = 0;
	self->_088 = 0;
	self->getModel()->setAnimation(data_ov129_02121af8, 0, 0, 0x800, 0);
	self->state = data_ov129_02118954;
}

extern "C" void func_ov129_020bc040(s32 *self, s32 height)
{
	if (self[0x5c / 4] < height) {
		s32 offset = height - self[0x5c / 4];
		self[0x5c / 4] += offset;
		data_ov129_021219b0 += offset;
		self[0x58 / 4] -= offset;
	}
	if (self[0x5c / 4] > data_ov129_021219a8) {
		data_ov129_021219a8 = self[0x5c / 4];
	}
	self[0x40 / 4] = 1;
	func_ov130_021232a8(0x10f);
}

struct Unk_ov129_Virt8 {
	virtual void v0();
	virtual void v1();
	virtual s32 v2();
};

extern s32 data_ov129_02118750;
extern void *data_ov129_02121a04;
extern void *data_ov129_02121ae4;
extern s32 data_ov129_0211891c[2];
extern Unk_ov129_Cursor::StateFunc data_ov129_02118808;
extern Unk_ov129_Thrown::StateFunc data_ov129_0211890c;
extern s32 data_ov129_02118834[];
extern s32 data_ov129_02118864[][4];
extern "C" void func_ov130_02123270(s32, s32);
extern "C" bool func_020435a8(void *, s32, s32);
extern "C" void func_ov129_020c3bb0(void *);

extern "C" void func_ov129_020bef1c(Unk_ov129_Cursor *self)
{
	if (((Unk_ov129_Virt8 *)self)->v2() == 0) {
		return;
	}
	self->_02c = 0;
	self->_030 = data_ov129_02118750;
	self->getModel()->setAnimation(data_ov129_02121a04, 0, 0x40000000, 0x800, 0);
	self->_0f8 = 0;
	func_ov130_021232a8(self->_058 + 0xa8);
	func_ov130_02123270(0x144, self->_048 << 12);
	self->state = data_ov129_02118808;
}

extern "C" void func_ov129_020c2c1c(void *ptr)
{
	Unk_ov129_Thrown *self = (Unk_ov129_Thrown *)ptr;

	if (data_ov129_0211891c[1] > 1 && data_ov129_0211891c[0] > 1) {
		((Unk_ov129_020c17e4 *)self)->func_ov129_020c3020(self->position.x, 0x156);
	} else {
		func_ov130_021232a8(0x155);
	}
	self->getModel()->setAnimation(data_ov129_02121ae4, 0, 0, 0x800, 0);
	self->_090 = 40;
	self->state = data_ov129_0211890c;
}

struct Unk_ov129_Faller {
	u8 _pad_000[0x3c];
	s32 _03c[3]; // 0x03c
	u8 _pad_048[0x2ec];
	s32 _334; // 0x334
	u8 _pad_338[0xc];
	u8 _344; // 0x344
	u8 _345; // 0x345
};

extern "C" void func_ov129_020c4218(Unk_ov129_Faller *self)
{
	if (func_020435a8(&self->_345, 1, 2)) {
		if (self->_334 != 0) {
			data_ov129_02121bd8--;
		} else {
			data_ov129_02121bcc--;
		}
		self->_344 = 0;
	} else {
		self->_03c[0] += 0x80;
		self->_03c[1] += 0x80;
		self->_03c[2] += 0x80;
		func_ov129_020c3bb0(self);
	}
}

extern "C" void func_ov129_020bdc6c()
{
	s32 *table;

	if (data_ov129_021219e8 == 6) {
		table = data_ov129_02118834;
	} else {
		table = data_ov129_02118864[data_ov129_021219e8 - 2];
	}
	for (s32 i = 0; i < data_ov129_021219e8; i++) {
		func_ov129_020bf380((u8 *)&data_ov129_021219ec[i], i);
		data_ov129_021219ec[i]._01c = table[i];
		data_ov129_021219ec[i]._02c = 0;
		func_ov129_020be0a4((u8 *)&data_ov129_021219ec[i]);
	}
}

struct Unk_ov129_Spring {
	virtual void v0();
	virtual void v1();
	Vec2_32 _004;  // 0x004
	Vec2_32 _010;  // 0x010
	u8 _pad_01c[0x4];
	s32 _020;      // 0x020
	s32 _024;      // 0x024
	u8 _028;       // 0x028
	u8 _029;       // 0x029
	u8 _02a[4];    // 0x02a
	u8 _pad_02e[0x2];
	s32 _030[4];   // 0x030
	s32 _040;      // 0x040
	s32 _044;      // 0x044
	u8 _048[4];    // 0x048
	s32 _04c;      // 0x04c
	s32 _050;      // 0x050
};

struct Unk_ov129_Grab {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x30];
	s32 _040; // 0x040
	s32 _044; // 0x044
};

extern "C" bool func_ov129_020bcc28(Unk_ov129_Grab *self)
{
	s32 index = self->_044;

	if (index == -1) {
		return false;
	}
	if (self->_040 > 0) {
		return false;
	}
	if (data_0208b4c8[index].pressed == 0) {
		return false;
	}

	s32 x = data_0208b4c8[index].x - (self->_008 >> 12);
	s32 y = data_0208b4c8[index].y - (self->_00c >> 12);
	if (x >= -16 && x <= 16 && y >= -16 && y <= 16) {
		return true;
	}
	return false;
}

extern s32 data_ov129_02121b08;
extern s32 data_ov129_02121b10;

extern "C" void func_ov129_020c3878()
{
	for (s32 i = 0; i < 2; i++) {
		data_ov129_0211891c[i] = 3;
	}
	data_ov129_02121b08 = 0;
	data_ov129_02121b0c = 0;
	data_ov129_02121b10 = 0;

	for (s32 i = 0; i < data_ov129_02121b00; i++) {
		func_ov129_020c30a4(&data_ov129_02121af4[i]);
		func_ov129_020c190c((u8 *)&data_ov129_02121af4[i]);
		((Unk_ov129_020c17e4 *)&data_ov129_02121af4[i])->func_ov129_020c393c(0x1000);
	}
}

extern "C" void func_ov129_020c35fc()
{
	s32 count = data_ov129_02121b04;

	if (count > 3) {
		count = 3;
	}
	for (s32 i = 0; i < count; i++) {
		func_ov129_020c2fcc((u8 *)&data_ov129_02121af4[i], i * 20);
		*(s32 *)((u8 *)&data_ov129_02121af4[i] + 0x24) = -0x20000 + i * 0x10000;
		*(s32 *)((u8 *)&data_ov129_02121af4[i] + 0x44) =
			_FixedMul(*(s32 *)((u8 *)&data_ov129_02121af4[i] + 0x60), -0x1000 + i * 0x800);
		func_ov129_020c190c((u8 *)&data_ov129_02121af4[i]);
	}
}

extern "C" void func_ov129_020be4b0(Unk_ov129_Cursor *self)
{
	(*(s16 *)&self->_044)--;
	if (*(s16 *)&self->_044 == 0) {
		if (data_ov129_021219d8 == 0) {
			func_02043464(&data_ov129_02121a20, 0, 1);
			func_ov130_021232a8(0xf5);
			if (data_ov129_021219fc != NULL) {
				data_ov129_021219fc(self);
			}
		}
		func_ov129_020bf4d4(self);
		return;
	}

	s64 scale = 0xc00;
	self->_02c = (s32)((self->_02c * scale + 0x800) >> 12);
	if (self->_01c < -0x6c000) {
		self->_01c = -0x6c000;
	} else if (self->_01c > 0x6c000) {
		self->_01c = 0x6c000;
	}
}

namespace Nitro
{
void func_02063624(void *, u32, u32);
void func_0206368c(void *, u32, u32);
void func_020638f4(void *, u32, u32);
s32 Math_func_01ffc918(s32);
}

extern "C" void func_02007684(void *, u32);

extern u8 data_0208b590;
extern u8 data_0208b594;

#define MG_BG1CNT_MAIN (*(vu16 *)0x400000e)
#define MG_BG1CNT_SUB (*(vu16 *)0x400100e)
#define MG_BG3OFS_MAIN (*(vu32 *)0x400001c)
#define MG_BG3OFS_SUB (*(vu32 *)0x400101c)

extern "C" void func_ov129_020b97fc()
{
	void *file = FS::loadExtFile(0xcd00);
	data_0208b590 |= 8;
	MG_BG1CNT_SUB = (MG_BG1CNT_SUB & 0x43) | 0x214;
	Nitro::func_02067258(file, Nitro::func_02061e34());
	FS::unloadFile(file);

	file = FS::loadExtFile(0xcd01);
	Nitro::func_02063a88((u32)file, 0x60, 0x1a0);
	FS::unloadFile(file);

	file = FS::loadExtFile(0xcd02);
	Nitro::func_02063624(file, 0, 0x800);
	FS::unloadFile(file);

	MG_BG1CNT_SUB &= ~0x40;
	MG_BG3OFS_SUB = 0;
	MG_BG1CNT_SUB = (MG_BG1CNT_SUB & ~3) | 1;
}

extern "C" void func_ov129_020b98cc()
{
	void *file = FS::loadExtFile(0xcd00);
	data_0208b594 |= 8;
	MG_BG1CNT_MAIN = (MG_BG1CNT_MAIN & 0x43) | 0x214;
	Nitro::func_02067258(file, Nitro::func_02061e84());
	FS::unloadFile(file);

	file = FS::loadExtFile(0xcd01);
	Nitro_::func_02063af0((u16 *)file, 0x60, 0x1a0);
	FS::unloadFile(file);

	file = FS::loadExtFile(0xcd03);
	Nitro::func_0206368c(file, 0, 0x800);
	FS::unloadFile(file);

	MG_BG1CNT_MAIN &= ~0x40;
	MG_BG3OFS_MAIN = 0;
	MG_BG1CNT_MAIN = (MG_BG1CNT_MAIN & ~3) | 1;
}

// One entry of the object attribute memory
struct Unk_ov129_Oam {
	u32 attr01;
	u16 attr2;
	u16 _06;
};

extern Unk_ov129_Oam data_ov129_021214d8[128];

extern "C" void func_ov129_020ba284()
{
	s32 n = 0;

	*(vu32 *)0x4001000 = (*(vu32 *)0x4001000 & ~0x60) | 0x20;
	for (s32 i = 0; i < 128; i++) {
		data_ov129_021214d8[i].attr01 = 0;
		*(u32 *)&data_ov129_021214d8[i].attr2 = 0;
	}
	for (s32 y = 0, row = 0; y < 192; y += 64, row += 8) {
		for (s32 x = 0, column = 0; x < 256; x += 64, column += 8) {
			data_ov129_021214d8[n].attr01 = (u8)y | 0xc0000c00 | ((x & 0x1ff) << 16);
			data_ov129_021214d8[n].attr2 = (column + (row << 5)) | 0xf000;
			n++;
		}
	}
	func_02007684(data_ov129_021214d8, 0x400);
	Nitro::func_020638f4(data_ov129_021214d8, 0, 0x400);
}

static inline s32 fixedMul64(s64 x, s64 y)
{
	return (s32)((x * y + 0x800) >> 12);
}

void Unk_ov129_020c17e4::func_ov129_020c393c(s32 speed)
{
	if (speed > 0x3000) {
		speed = 0x3000;
	}
	s32 value = Nitro::Math_func_01ffc918(speed);
	this->_064 = speed;
	this->_050 = fixedMul64(value, -0x1800);
	this->_068 = fixedMul64(speed, 0xc0);
	this->_058 = fixedMul64(value, 0x5800);
	this->_05c = fixedMul64(value, 0x6000);
	this->_060 = fixedMul64(value, 0x180);
}

extern u8 data_ov129_021219dc;
extern s32 data_ov129_021219f4;
extern s32 data_ov129_02121a08;
extern s32 data_ov129_02118748;
extern s32 data_ov129_0211874c;
extern s32 data_ov129_02118754;
extern s32 data_ov129_02118758;
extern s32 data_ov127_020b3870;
extern "C" void func_ov129_020bd4d8(s32);

extern "C" void func_ov129_020bda44()
{
	func_ov129_020bd4d8(0x1000);
	data_ov129_0211874c = 0xe0;
	for (s32 i = 0; i < data_ov129_021219e8; i++) {
		((Unk_ov129_020bde34 *)&data_ov129_021219ec[i])->func_ov129_020bf3ac();
	}

	s32 value = data_ov127_020b3870;
	data_ov129_02121a08 = 0;
	data_ov129_02118754 = 0xbc;
	data_ov129_021219dc = 0;
	data_ov129_021219f4 = value;
	data_ov129_021219d8 = 0;
}

struct Unk_ov129_VirtC {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual s32 v3();
};

extern "C" void func_ov129_020bedac(Unk_ov129_Cursor *self);

extern "C" void func_ov129_020bdbb0(u8 *flags)
{
	data_ov129_02118748 = -0x4800;
	data_ov129_021219d8 = 1;
	data_ov129_02118758 = 0x100;
	for (s32 i = 0; i < data_ov129_021219e8; i++) {
		if (flags[((Unk_ov129_VirtC *)&data_ov129_021219ec[i])->v3()] != 0) {
			func_ov129_020bef1c((Unk_ov129_Cursor *)&data_ov129_021219ec[i]);
		} else {
			func_ov129_020bedac((Unk_ov129_Cursor *)&data_ov129_021219ec[i]);
		}
		func_ov129_020be0a4((u8 *)&data_ov129_021219ec[i]);
	}
}

extern Unk_ov129_Cursor::StateFunc data_ov129_02118768;
extern Unk_ov129_Cursor::StateFunc data_ov129_02118770;
extern Unk_ov129_Cursor::StateFunc data_ov129_021187f0;
extern Unk_ov129_Cursor::StateFunc data_ov129_02118800;

extern "C" void func_ov129_020bedac(Unk_ov129_Cursor *self)
{
	if (self->state == data_ov129_02118768) {
		self->_030 = 0;
		((Unk_ov129_020bde34 *)self)->func_ov129_020bf3ac();
		return;
	}
	if (((Unk_ov129_Virt8 *)self)->v2() == 0) {
		return;
	}
	self->_02c = 0;
	self->_030 = 0x2000;
	func_ov130_021232a8(self->_058 + 0xa4);
	self->getModel()->setAnimation(data_ov129_021219f0, 0, 0, 0x800, 0);
	self->_0f8 = 0;
	self->state = data_ov129_02118770;
}

void Unk_ov129_020bde34::func_ov129_020befc0()
{
	Unk_ov129_Cursor *self = (Unk_ov129_Cursor *)this;

	self->getModel()->setAnimation(data_ov129_02121a04, 0, 0x40000000, 0x800, 0);
	self->_0f8 = 0;
	if (self->state == data_ov129_021187f0) {
		func_ov130_02123270(self->_058 + 0x98, self->_048 << 12);
	} else {
		func_ov130_02123270(self->_058 + 0x9c, self->_048 << 12);
	}
	func_ov130_02123270(0x144, self->_048 << 12);
	self->state = data_ov129_02118800;
}

extern u32 data_ov129_02121bd0;
extern s32 data_ov129_02121bd4;
extern u32 data_ov129_021189dc[];
extern u32 data_ov129_021189fc[];
extern "C" u32 func_ov127_020988f0(u32, bool);
extern "C" void func_ov127_02098994(u32 *, u32);

namespace Nitro
{
void func_02063b4c();
void func_02063ba4(void *, u32, u32);
void func_02063c18();
void func_02063c60();
void func_02063cd0(void *, u32, u32);
void func_02063e34();
}

extern "C" void func_ov129_020c598c(u8 *objects, s32 count)
{
	for (s32 i = 0; i < count; i++) {
		data_ov129_02121bf0[i] = (Unk_ov129_Item *)(objects + i * 0x348);
	}
	data_ov129_02121bc8 = count;
	func_ov127_02098994(&data_ov129_02121bd0, 0x400);
	data_ov129_02121bd4 = func_ov127_020988f0(32, false);
	Nitro::func_02063e34();
	Nitro::func_02063cd0(data_ov129_021189fc, data_ov129_02121bd0, 0x400);
	Nitro::func_02063c60();
	Nitro::func_02063c18();
	Nitro::func_02063ba4(data_ov129_021189dc, data_ov129_02121bd4, 32);
	Nitro::func_02063b4c();
}

extern s32 data_ov129_02118550;
extern s32 data_ov129_02118560;
extern s32 data_ov129_0211856c;
extern s32 data_ov127_020b1764;

extern "C" void func_ov129_020bb98c()
{
	data_ov129_0211854c = 0x58;
	data_ov129_02118550 = 0x2f;
	data_ov129_02118568 = 0x80;
	data_ov129_02118554 = 0x60;
	data_ov129_0211855c = 0x80;
	data_ov129_02118564 = 0x60;
	data_ov129_02118548 = 0x80;
	data_ov129_02118560 = 0x80;
	data_ov129_0211856c = 0x60;
	data_ov129_02118558 = -1;
	data_ov127_020b1764 = 1;
}

extern "C" void func_ov129_020c19d4(void *ptr)
{
	u8 *self = (u8 *)ptr;
	s32 x = *(s32 *)(self + 0x28);

	if ((x < 0 || (x < 0x30000 && *(s32 *)(self + 0x48) < 0)) && (x <= -0x30000 || *(s32 *)(self + 0x48) <= 0)) {
		func_02043464((s32 *)(self + 0x48), *(s32 *)(self + 0x50), *(s32 *)(self + 0x68));
	} else {
		func_02043464((s32 *)(self + 0x48), -*(s32 *)(self + 0x50), *(s32 *)(self + 0x68));
	}
	if (*(s32 *)(self + 0x28) < 0) {
		*(s16 *)(self + 0x78) = 0;
	} else {
		*(s16 *)(self + 0x78) = -0x8000;
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0x20), (const Vec3_32s *)(self + 0x44), (Vec3_32 *)(self + 0x20));
}


extern "C" void func_ov129_020c6334(u8 *self)
{
	if (self[*(s32 *)(self + 0x2a0) + 0x34c] == 1) {
		for (s32 i = 0; i < 256; i++) {
			for (s32 j = 0; j < 168; j++) {
				if ((*(u8 (**)[336])(self + 0x218))[i][j] != 0) {
					(*(u8 (**)[336])(self + 0x218))[i][j] = 0;
				}
			}
		}
	} else {
		for (s32 i = 0; i < 256; i++) {
			for (s32 j = 168; j < 336; j++) {
				if ((*(u8 (**)[336])(self + 0x218))[i][j] != 0) {
					(*(u8 (**)[336])(self + 0x218))[i][j] = 0;
				}
			}
		}
	}
	func_ov129_020c83d0((Unk_ov129_Screen *)self);
	(self + *(s32 *)(self + 0x2a0))[0x208] = 0;
}

void Unk_ov129_020c0b74::func_ov129_020c173c()
{
	for (s32 i = 0; i < 4; i++) {
		this->_008[i]._14 = 0;
		this->_008[i]._15 = 0;
		this->_008[i]._00 = 0;
		this->_008[i]._04 = 0;
		this->_008[i]._08 = 0;
		this->_008[i]._17 = 0;
		this->_008[i]._1c = 0;
		this->_008[i]._0c = 0;
	}
	this->_000 = NULL;
	this->_08f = 0;
	this->_090 = 0;
	this->_091 = 0;
	this->_08a = 0;
}

extern "C" bool func_020458b0(void *);
extern "C" void func_ov127_0209ce28(void *, void *, void *);
extern "C" s32 FixedDiv(s32, s32);

namespace Nitro
{
s32 Math_func_01ffce30(const Vec3_32s *, const Vec3_32s *);
void Math_func_01ffce74(const Vec3_32s *, const Vec3_32s *, Vec3_32s *);
s32 Math_func_01ffcc70(const Vec3_32s *);
}

extern void *data_ov129_021214c4;
extern Unk_ov129_Cursor::StateFunc data_ov129_02118788;
extern Unk_ov129_Cursor::StateFunc data_ov129_021187b8;
extern Unk_ov129_Cursor::StateFunc data_ov129_021187c0;
extern Unk_ov129_Thrown::StateFunc data_ov129_0211893c;
extern Unk_ov129_Thrown::StateFunc data_ov129_02118914;
extern Unk_ov129_Thrown::StateFunc data_ov129_02118974;
extern s32 data_ov129_02115038[];

extern "C" void func_ov129_020be2c4(Unk_ov129_Cursor *self)
{
	if (!(self->state == data_ov129_021187b8) && !(self->state == data_ov129_021187c0)) {
		func_02043464(&self->_030, data_ov129_02118748, data_ov129_02118758);
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)((u8 *)self + 0x18), (const Vec3_32s *)((u8 *)self + 0x2c), (Vec3_32 *)((u8 *)self + 0x18));
	(self->*self->state)();
	func_ov127_0209ce28(data_ov129_021214c4, &self->_01c, &self->_048);
	func_ov129_020be0a4((u8 *)self);
	((FrameCtrl *)((u8 *)self + 0xf4))->update();
}

extern "C" void func_ov129_020be80c(Unk_ov129_Cursor *self)
{
	Vec3_32 delta = ((Vec3_32 *)((u8 *)self + 0x18))->sub((Vec3_32s *)((u8 *)self + 0x8));

	if (func_020458b0(&delta)) {
		self->_02c = delta.x;
		self->_030 = delta.y;
		*(s32 *)((u8 *)self + 0x34) = delta.z;
	} else {
		self->_02c = -self->_02c;
		self->_030 = -self->_030;
	}
	self->getModel()->setAnimation(data_ov129_02121a14, 0, 0x40000000, 0x800, 0);
	self->_0f8 = 0;
	func_ov129_020b9ca8(self->_058 + 0xa0, self->_01c);
	self->_044 = 32;
	self->state = data_ov129_02118788;
}

extern "C" void func_ov129_020c3ab0(u8 *self, Vec3_32 *start, Vec3_32 *end)
{
	s32 i;
	s64 distance = -Nitro::Math_func_01ffce30(end, (const Vec3_32s *)(self + 0x1c));
	s32 *result = (s32 *)(self + 0x2b4);
	const Vec3_32s *source = (const Vec3_32s *)(self + 0x134);
	const s32 *table = data_ov129_02115038;

	for (i = 0; i < 4; i++) {
		for (s32 j = 0; j < 4; j++) {
			Vec3_32s delta;
			Nitro::Math_func_01ffce74(source, start, &delta);
			s32 value = *(s32 *)(self + 0x70);
			value = FixedDiv(value, value + Nitro::Math_func_01ffcc70(&delta));
			*result = _FixedMul(fixedMul64(distance, *table), value);
			source++;
			table++;
			result++;
		}
	}
}

extern "C" void func_ov129_020bfe7c(void *ptr)
{
	Unk_ov129_020bff80 *self = (Unk_ov129_020bff80 *)ptr;

	for (s32 i = 0; i < 4; i++) {
		if (self->_018[i]._0f != 0) {
			if (++self->_018[i]._08 >= 16) {
				self->_018[i]._08 = 0;
				self->_018[i]._10 ^= 1;
				if (self->_018[i]._10 == 0 && self->_018[i]._11 != 0) {
					if (--self->_018[i]._11 == 0) {
						self->_018[i]._11 = 0;
						self->_018[i]._0f = 0;
						self->_018[i]._10 = 0;
					}
				}
			}
		}
		if (self->_068[i]._0f != 0) {
			if (++self->_068[i]._0a >= 16) {
				self->_068[i]._0a = 0;
				self->_068[i]._10 ^= 1;
				if (self->_068[i]._10 == 0 && self->_068[i]._11 != 0) {
					if (--self->_068[i]._11 == 0) {
						self->_068[i]._11 = 0;
						self->_068[i]._0f = 0;
						self->_068[i]._10 = 0;
					}
				}
			}
		}
	}
}

extern "C" void func_ov129_020c34fc()
{
	func_02043464(&data_ov129_02121b04, data_ov129_02121b00, 1);
	for (s32 i = 0; i < data_ov129_02121b04; i++) {
		if (((Unk_ov129_Thrown *)&data_ov129_02121af4[i])->state == data_ov129_0211893c) {
			func_ov129_020c2fcc((u8 *)&data_ov129_02121af4[i], i * 20);
			*(s32 *)((u8 *)&data_ov129_02121af4[i] + 0x24) = 0;
			*(s32 *)((u8 *)&data_ov129_02121af4[i] + 0x44) =
				_FixedMul(*(s32 *)((u8 *)&data_ov129_02121af4[i] + 0x60), -0x1000 + i * 0x800);
			func_ov129_020c190c((u8 *)&data_ov129_02121af4[i]);
			return;
		}
	}
}

struct Unk_ov129_Shuffle {
	u8 _pad_000[0x220];
	s32 values[4][2]; // 0x220
};

extern "C" void func_ov129_020c622c(Unk_ov129_Shuffle *self, s32 count)
{
	s32 round = 0;

	do {
		if (count > 4) {
			count = 4;
		}
		for (s32 i = 0; i < count; i++) {
			self->values[i][round] = 1;
		}
		for (s32 i = count; i < 4; i++) {
			self->values[i][round] = 0;
		}
		for (s32 i = 0; i < 4; i++) {
			u32 other = ((Wifi::random() >> 16) & 0x7fff) * 4 >> 15;
			s32 value = self->values[i][round];
			self->values[i][round] = self->values[other][round];
			self->values[other][round] = value;
		}
		if (round != 0) {
			for (s32 i = 0; i < 4; i++) {
				if (self->values[i][0] != self->values[i][1]) {
					round++;
					break;
				}
			}
		} else {
			round++;
		}
	} while (round < 2);
}


namespace Nitro
{
void func_020611b4();
void func_02061474(u32);
void func_0206134c(u32);
void func_020611c8();
}

extern "C" bool func_ov129_020c17e4(Unk_ov129_Thrown *self)
{
	return self->state != data_ov129_02118914 && self->state != data_ov129_02118974;
}

#define MG_POWCNT (*(vu16 *)0x4000304)
#define MG_DISPCAPCNT (*(vu32 *)0x4000064)
#define MG_DB_DISPCNT (*(vu32 *)0x4001000)
#define MG_DB_BG2CNT (*(vu16 *)0x400100c)

extern "C" void func_ov129_020ba3e8()
{
	MG_POWCNT |= 0x8000;
	Nitro::func_020611b4();
	GX_SetBankForSubBG(4);
	Nitro::func_02061474(8);
	MG_DISPCAPCNT = 0x80330010;
	data_0208b590 &= ~0x10;
	data_0208b590 |= 4;
	MG_DB_DISPCNT = (MG_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
	MG_DB_BG2CNT = (MG_DB_BG2CNT & 0x43) | 0x4284;
	MG_DB_BG2CNT &= ~3;
	MG_DB_BG2CNT &= ~0x40;
}

extern "C" void func_ov129_020ba358()
{
	MG_POWCNT &= ~0x8000;
	Nitro::func_020611c8();
	Nitro::func_0206134c(8);
	Nitro::func_02061474(4);
	MG_DISPCAPCNT = 0x80360010;
	Nitro::func_02060d5c(5);
	data_0208b590 |= 0x10;
	data_0208b590 &= ~4;
	MG_DB_DISPCNT = (MG_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

extern s32 data_ov130_02139600;
extern MGSprite *data_ov129_0211d2d8[3];
extern "C" void func_ov129_020b8924(s32, s32, s32, s32, s32, s32, s32);

extern "C" void func_ov129_020b9018(s32 arg0, s32 x, s32 y, s32 arg3, s32 arg4)
{
	s32 kind = 3;
	switch (data_ov130_02139600) {
	case 1:
		kind = 5;
		break;
	case 2:
		kind = 7;
		break;
	}
	MGSprite *sprite;

	switch (kind) {
	case 3:
		sprite = data_ov129_0211d2d8[0];
		break;
	case 5:
		sprite = data_ov129_0211d2d8[1];
		break;
	case 7:
	default:
		sprite = data_ov129_0211d2d8[2];
		break;
	}
	func_ov129_020b8924(x - 12, y + 7, arg0 + 1, arg3, arg4, 0, 50);
	func_ov127_02099a00(sprite, x, y, arg3, arg4);
}

extern "C" void func_ov127_02098c8c(void *, s32);
extern "C" void func_ov127_020996ac(s32);

extern "C" void func_ov129_020bb218(u8 *self)
{
	s32 *game = data_ov129_021214c0;

	if (func_ov129_020bb58c(self)) {
		func_ov127_020996ac(0x2f);
		func_ov127_02098c8c(game, *(s32 *)(self + 0x20));
		*(s32 *)(self + 0x24) = 0;
		*(s32 *)(self + 0x20) = -1;
		*(s32 *)(self + 0x28) = 0;
		func_ov129_020bb550(self);
		return;
	}
	if (*(s32 *)(self + 0x24) != 0) {
		return;
	}
	if (!func_ov129_020ba500(self)) {
		return;
	}
	if (!func_ov129_020bb568((Unk_ov129_020ba4b8 *)self)) {
		return;
	}
	func_ov127_020996ac(0x2f);
	func_ov127_02098c8c(game, *(s32 *)(self + 0x20));
	*(s32 *)(self + 0x24) = 0;
	*(s32 *)(self + 0x20) = -1;
	*(s32 *)(self + 0x28) = 0;
	func_ov129_020bb550(self);
}

class Unk_0204430c {
public:
	void func_0204430c();
};

extern s32 data_ov129_02121a24;
extern s32 data_ov129_02121a44;
extern s32 data_ov129_02121a3c;
extern s32 data_ov129_02121a4c;
extern s32 data_ov129_02121a5c;
extern s32 data_ov129_02121a64;
extern s32 data_ov129_02121a00;
extern s32 data_ov129_02121a0c;
extern s32 data_ov129_02121b54;
extern s32 data_ov129_02121b3c;
extern s32 data_ov129_02121b34;
extern s32 data_ov129_02121b14;
extern s32 data_ov129_02121b24;
extern s32 data_ov129_02121b1c;
extern s32 data_ov129_02121b4c;
extern s32 data_ov129_02121b44;
extern s32 data_ov129_02121b2c;
extern s32 data_ov129_02121ae8;
extern s32 data_ov129_02121afc;
extern s32 data_ov129_02121aec;
extern s32 data_ov129_02121af0;
extern s32 data_ov129_02121adc;

Unk_ov129_020bf818::~Unk_ov129_020bf818()
{
	if (this->_054 != 0) {
		((Unk_0204430c *)this->_054)->func_0204430c();
		this->_054 = 0;
		((Unk_0204430c *)&data_ov129_02121a24)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02121a44)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02121a34)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02121a3c)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02121a4c)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02121a5c)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02121a64)->func_0204430c();
		*(s32 *)&data_ov129_02121a00 = 0;
		*(s32 *)&data_ov129_02121a0c = 0;
		*(s32 *)&data_ov129_02121a10 = 0;
		*(s32 *)&data_ov129_02121a14 = 0;
		*(s32 *)&data_ov129_021219f0 = 0;
		*(s32 *)&data_ov129_02121a18 = 0;
	}
}

Unk_ov129_020c33b8::~Unk_ov129_020c33b8()
{
	((Unk_0204430c *)&data_ov129_02121b54)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b3c)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b34)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b14)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b24)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b1c)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b4c)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b44)->func_0204430c();
	((Unk_0204430c *)&data_ov129_02121b2c)->func_0204430c();
	*(s32 *)&data_ov129_02121af8 = 0;
	*(s32 *)&data_ov129_02121ae8 = 0;
	*(s32 *)&data_ov129_02121ae0 = 0;
	*(s32 *)&data_ov129_02121afc = 0;
	*(s32 *)&data_ov129_02121aec = 0;
	*(s32 *)&data_ov129_02121af0 = 0;
	*(s32 *)&data_ov129_02121ae4 = 0;
	*(s32 *)&data_ov129_02121adc = 0;
}

extern Unk_ov129_Thrown::StateFunc data_ov129_021188f4;
extern Unk_ov129_Thrown::StateFunc data_ov129_02118904;
extern Unk_ov129_Thrown::StateFunc data_ov129_02118944;
extern u8 data_02088804;
extern "C" bool _ZN7MGScene9preUpdateEv(void *);
extern "C" bool func_ov130_02122d78();
extern "C" void func_ov130_02122d28();
extern "C" void func_ov127_0209a468();
extern "C" void func_ov127_0209c9ac();

class Unk_ov129_Ready {
public:
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual bool isReady();
};

extern "C" bool func_ov129_020b93b8(u8 *self)
{
	if (!_ZN7MGScene9preUpdateEv(self)) {
		return false;
	}
	if (data_ov129_021218d8 != 0 && !func_ov130_02122d78()) {
		func_ov130_02122d28();
		data_ov129_021218d8 = 0;
	}
	if (*(s32 *)(self + 0xa8) == 0) {
		func_ov127_0209a468();
		func_ov129_020bb5f4((Unk_ov129_State8 *)(self + 0x80));
	}
	func_ov127_0209c9ac();
	if (*(s32 *)(self + 0x68) == 0) {
		if (!((Unk_ov129_Ready *)data_0208b614)->isReady()) {
			return false;
		}
	}
	if (++*(s32 *)(self + 0x7c) >= 40) {
		*(s32 *)(self + 0x7c) = 0;
	}
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (func_02043464(&data_ov129_021183a0[i], data_02088804, 1)) {
				data_ov129_021183a0[i] = 0;
			}
		}
	}
	return true;
}

extern "C" void func_ov129_020ba558(u8 *self)
{
	s32 *game = data_ov129_021214c0;

	if (func_ov129_020bb58c(self)) {
		func_ov127_020996ac(0x2f);
		func_ov127_02098c8c(game, *(s32 *)(self + 0x20));
		*(s32 *)(self + 0x24) = 0;
		*(s32 *)(self + 0x20) = -1;
		*(s32 *)(self + 0x28) = 0;
		((Unk_ov129_020ba4b8 *)self)->func_ov129_020bb4d8();
		func_ov129_020bb550(self);
		return;
	}
	if (*(s32 *)(self + 0x24) != 0) {
		return;
	}
	if (!func_ov129_020ba500(self)) {
		return;
	}
	if (!func_ov129_020bb568((Unk_ov129_020ba4b8 *)self)) {
		return;
	}
	func_ov127_020996ac(0x2f);
	func_ov127_02098c8c(game, *(s32 *)(self + 0x20));
	*(s32 *)(self + 0x24) = 0;
	*(s32 *)(self + 0x20) = -1;
	*(s32 *)(self + 0x28) = 0;
	((Unk_ov129_020ba4b8 *)self)->func_ov129_020bb4d8();
	func_ov129_020bb550(self);
}

extern "C" void func_ov129_020c1ab4(void *ptr)
{
	Unk_ov129_Thrown *self = (Unk_ov129_Thrown *)ptr;

	if (!(self->state != data_ov129_021188f4)) {
		return;
	}
	if (!(self->state != data_ov129_02118904)) {
		func_ov129_020c30a4(self);
		return;
	}
	*(s32 *)((u8 *)self + 0x50) = -0x4800;
	*(s32 *)((u8 *)self + 0x68) = 0x100;
	*(s32 *)((u8 *)self + 0x44) = 0;
	*(s32 *)((u8 *)self + 0x48) = 0x2000;
	((Unk_ov129_020c17e4 *)self)->func_ov129_020c3020(0x155, *(u32 *)((u8 *)self + 0x24));
	((Unk_ov130_021253f8 *)((u8 *)self + 0x9c))->setAnimation(data_ov129_02121ae4, 0, 0, 0x800, 0);
	*(s32 *)((u8 *)self + 0x130) = 0;
	self->state = data_ov129_02118944;
}

extern s32 *data_ov129_0211d12c[];
extern "C" void func_ov127_0209a024(void *, s32, s32, s32, s32);

class Unk_ov129_Slider {
public:
	virtual Vec2_32 getPosition();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();

	u8 _pad_004[0x4];
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _pad_010[0x4];
	s32 _14; // 0x14
	s32 _18; // 0x18
	u8 _pad_01c[0x4];
	s32 _20; // 0x20
	s32 _24; // 0x24
	u8 _28; // 0x28
	u8 _29; // 0x29
	u8 _2a[6]; // 0x2a
	s32 _30[4]; // 0x30
	s32 _40; // 0x40
	s32 _44; // 0x44
	u8 _48[4]; // 0x48
	s32 _4c; // 0x4c
	s32 _50; // 0x50
};

extern "C" void func_ov129_020bcdd4(Unk_ov129_Slider *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (self->_2a[i] != 0) {
				func_02043464(&self->_30[i], 0x4000, self->_4c);
			} else {
				func_02043464(&self->_30[i], 0, self->_4c);
			}
		}
	}
	if (self->_40 > 0) {
		if (--self->_40 == 0) {
			self->_08 = self->_14;
			self->_0c = self->_18;
			self->_20 = 0;
			self->_24 = 0;
		} else {
			self->_08 += self->_20;
			self->_0c += self->_24;
		}
	}
	self->v08();
}

extern "C" void func_ov129_020bccdc(Unk_ov129_Slider *self)
{
	self->v0c();
	if (self->_48[data_020887f0] != 0) {
		Vec2_32 position = self->getPosition();
		s32 x = position.x >> 12;
		s32 value = self->_30[data_020887f0];
		s32 y = position.y >> 12;
		s32 frame;

		if (value < 0x3000) {
			frame = value >> 12;
		} else if (value < 0x4000) {
			frame = ((self->_29 - 1) + self->_28 * 13) * 2 + 4;
		} else {
			frame = ((self->_29 - 1) + self->_28 * 13) * 2 + 3;
		}
		func_ov127_0209a024(data_ov129_0211d12c[frame], x, y, -1, self->_50);
	}
	self->v10();
}

extern "C" void func_ov129_020bc114(u8 *self, s32 amount)
{
	if (*(s32 *)(self + 0x58) == 0) {
		func_ov130_021232bc(9);
		return;
	}
	if (amount > *(s32 *)(self + 0x58)) {
		amount = *(s32 *)(self + 0x58);
	}

	{
		Vec2_32 pos = ((Unk_ov129_Virt *)self)->v2();
		func_ov129_020bbae8(&pos, self[0x70], amount, *(s32 *)(self + 0x68));
	}
	*(s32 *)(self + 0x58) -= amount;
}

extern "C" void func_ov129_020bcf1c(Unk_ov129_Slider *self, const Vec2_32 *pos, u8 a, u8 b, u8 c)
{
	self->_44 = -1;
	self->_28 = a;
	self->_29 = b;
	self->_08 = pos->x;
	self->_0c = pos->y;
	Vec2_32 *position = (Vec2_32 *)&self->_pad_004;
	self->_14 = position->x;
	self->_18 = position->y;
	self->_20 = 0;
	self->_24 = 0;
	self->_40 = 0;
	self->_4c = 0x200;
	self->_50 = -1;
	for (s32 i = 0; i < 4; i++) {
		self->_2a[i] = c;
		if (c == 1) {
			self->_30[i] = 0x4000;
		} else {
			self->_30[i] = 0;
		}
		self->_48[i] = 1;
	}
	self->v04();
}

extern "C" void func_ov129_020bc9f4(Unk_ov129_020bbff0 *self)
{
	if (self->_000 <= 0) {
		return;
	}
	if (func_02043464(&self->_000, 0, 1)) {
		func_ov127_020996ac(25);
		self->_000 = -1;
		return;
	}
	if (self->_004 <= 0) {
		return;
	}
	if (!func_02043464(&self->_004, 0, 1)) {
		return;
	}
	self->_012++;
	if (self->_012 == data_02088804) {
		self->_012 = 0;
	}
	if (self->_000 > 150) {
		self->_004 = 5;
	} else if (self->_000 > 90) {
		self->_004 = 12;
	} else if (self->_012 != self->_013) {
		self->_004 = 20;
	}
	if (self->_000 <= 90 && self->_012 == self->_013) {
		func_ov130_021232bc(0x83);
		self->_000 = 90;
	} else {
		func_ov130_021232bc(0x82);
	}
}

extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118598;
extern s32 data_ov127_020b6f64;
extern s32 data_ov129_02118560;
extern s32 data_ov129_0211856c;

extern "C" void func_ov129_020ba834(Unk_ov129_020ba4b8 *self)
{
	if (!self->func_ov129_020bb500()) {
		return;
	}

	u32 players = 0;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (func_02010f68(i, self->_01c) == 0x40) {
				players |= 1 << i;
			}
		}
	}
	self->_024 = 6;
	data_ov127_020b6f64 = players;
	func_ov127_0209987c(0x2e, data_ov129_02118560, data_ov129_0211856c, data_ov129_02118558, -1, 0);
	if (func_02010f68(data_020887f0, self->_01c) == 0x40) {
		func_ov130_021232a8(0xfb);
	} else {
		func_ov130_021232a8(0xfc);
	}
	self->_008 = data_ov129_02118598;
}

extern "C" void func_ov127_02098c8c(void *, s32);
extern "C" void func_ov127_02098d3c(s32);
extern "C" void func_ov129_020bb550(u8 *self);
extern "C" bool func_ov129_020ba500(u8 *self);
extern "C" bool func_ov129_020bb568(Unk_ov129_020ba4b8 *self);
extern "C" s32 func_02046030(s64);

static inline void func_ov129_finishMessage(u8 *self, s32 *game)
{
	func_ov127_02098c8c(game, *(s32 *)(self + 0x20));
	*(s32 *)(self + 0x24) = 0;
	*(s32 *)(self + 0x20) = -1;
	*(s32 *)(self + 0x28) = 0;
	func_ov129_020bb550(self);
}

extern "C" void func_ov129_020bb3ac(u8 *self)
{
	s32 *game = data_ov129_021214c0;

	if (func_ov129_020bb58c(self)) {
		data_0208b614->fadeIn(30, 0);
		func_ov127_020996ac(47);
		func_ov129_finishMessage(self, game);
	} else if (*(s32 *)(self + 0x24) == 0 && func_ov129_020ba500(self) &&
		   func_ov129_020bb568((Unk_ov129_020ba4b8 *)self)) {
		data_0208b614->fadeIn(30, 0);
		func_ov127_020996ac(47);
		func_ov129_finishMessage(self, game);
	}
}

struct Unk_ov129_Touch {
	u16 x;	   // 0x0
	u16 y;	   // 0x2
	u16 prevX; // 0x4
	u16 prevY; // 0x6
	u8 active; // 0x8
	u8 held;   // 0x9
	u8 _pad_a[0x2];
	u8 state; // 0xc
	u8 _pad_d[0x3];
};

extern "C" void func_ov129_020bcfc4(s32 address)
{
	Unk_ov129_Touch *self = (Unk_ov129_Touch *)address;

	for (s32 i = 0; i < 4; i++) {
		if (self[i].active && (u8)(self[i].state + 0xff) <= 1) {
			if (self[i].held) {
				if (data_0208b4c8[(u8)i].pressed == 0) {
					self[i].held = 0;
				} else {
					s32 dy = data_0208b4c8[i].y - self[i].prevY;
					s32 dx = data_0208b4c8[i].x - self[i].prevX;

					if (func_02046030((s64)dx * dx + (s64)dy * dy) >= 2) {
						self[i].x = data_0208b4c8[i].x;
						self[i].y = data_0208b4c8[i].y;
						self[i].prevX = self[i].x;
						self[i].prevY = self[i].y;
					}
				}
			} else if (data_0208b4c8[i].pressed != 0) {
				self[i].held = 1;
				self[i].x = data_0208b4c8[i].x;
				self[i].y = data_0208b4c8[i].y;
				self[i].prevX = self[i].x;
				self[i].prevY = self[i].y;
			}
		}
	}
}

extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118618;

extern "C" void func_ov129_020ba964(Unk_ov129_020ba4b8 *self)
{
	if (!self->func_ov129_020bb500()) {
		return;
	}

	u32 players = 0;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (func_02010f68(i, self->_01c) == 0x40) {
				players |= 1 << i;
			}
		}
	}
	self->_024 = 6;
	data_ov127_020b6f64 = players;
	if (func_02010f68(data_020887f0, self->_01c) == 0x40) {
		data_ov129_021218d8 = 1;
		func_ov127_02098d3c(23);
	} else {
		data_ov129_021218d8 = 1;
		func_ov127_02098d3c(25);
	}
	func_ov127_0209987c(0x2e, data_ov129_02118568, data_ov129_02118554, 1, -1, 0);
	self->_008 = data_ov129_02118618;
}

extern s32 data_ov129_02121b10;

class Unk_ov129_020c2790 {
public:
	typedef void (Unk_ov129_020c2790::*StateFunc)();
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();

	u8 _pad_004[0x20];
	s32 _024; // 0x024
	u8 _pad_028[0x20];
	s32 _048; // 0x048
	u8 _pad_04c[0xc];
	s32 _058; // 0x058
	u8 _pad_05c[0x28];
	s32 _084; // 0x084
	s32 _088; // 0x088
	s32 _08c; // 0x08c
	u8 _pad_090[0x4];
	StateFunc _094; // 0x094
	Unk_ov130_021253f8 model; // 0x09c
};

extern Unk_ov129_020c2790::StateFunc data_ov129_0211892c;

extern "C" void func_ov129_020c2790(void *object)
{
	Unk_ov129_020c2790 *self = (Unk_ov129_020c2790 *)object;

	if (data_ov129_02121b10 == 0) {
		self->_048 = (s32)(((s64)-self->_058 * 0xc00 + 0x800) >> 12);
		data_ov129_02121b10 = 1;
	} else {
		self->_048 = (s32)(((s64)self->_058 * 0xc00 + 0x800) >> 12);
		data_ov129_02121b10 = 0;
	}
	self->v4();
	self->_088 = 0;
	self->_084 = 0;
	self->model.setAnimation(data_ov129_02121ae0, 0, 0x40000000, 0x800, 0);
	((Unk_ov129_020c17e4 *)self)->func_ov129_020c3020(243, self->_024);
	self->_08c = 0;
	self->_094 = data_ov129_0211892c;
}

extern "C" Vec2_32 func_02045fb8(Vec2_32 *, s32 *);
extern "C" Vec2_32 func_02045e88(Vec2_32 *, s32);
extern "C" s32 func_02045e10(Vec2_32 *);

struct Unk_ov129_020bbd88 {
	u8 _pad_00[0x4];
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u8 _pad_12[0x2];
	s32 _14; // 0x14
	u8 _pad_18[0x8];
	u8 _20[0xc]; // 0x20, a Vec2_32
	u8 _pad_2c[0x4];
	s32 _30; // 0x30
	s32 _34; // 0x34
	s32 _38; // 0x38
	u16 _3c; // 0x3c
	s16 _3e; // 0x3e
};

extern "C" void func_ov129_020bbd88(Unk_ov129_020bbd88 *self, const Vec2_32 *target, u16 from, s16 to)
{
	((Vec2_32 *)self->_20)->x = target->x;
	((Vec2_32 *)self->_20)->y = target->y;
	self->_08 = target->x;
	self->_0c = target->y;
	self->_3c = from;
	self->_3e = to;
	self->_14 = 1;
	self->_10 = 32;

	Vec2_32 direction;
	if (to >= 0) {
		Vec2_32 a = func_ov129_020bbef0((s16)self->_3c);
		Vec2_32 delta = func_02045fb8(&a, &self->_08);
		direction = delta;
	} else {
		Vec2_32 a = func_ov129_020bbf50((s16)self->_3c);
		Vec2_32 delta = func_02045fb8(&a, &self->_08);
		direction = delta;
	}

	{
		Vec2_32 step = func_02045e88(&direction, 0x20000);
		self->_30 = step.x;
		self->_34 = step.y;
	}
	self->_38 = FixedDiv(func_02045e10(&direction), 0x20000);
}

struct Unk_ov129_020c8510 {
	u8 _pad_000[0xc0];
	Vec2_32 position[4]; // 0x0c0
	u8 _f0[4];	     // 0x0f0
	s32 _f4[4];	     // 0x0f4
	s32 order[4];	     // 0x104
	s32 _114[4];	     // 0x114
	u8 _124[4];	     // 0x124
	s32 mode;	     // 0x128
	u8 _pad_12c[0x224];
	s32 _350; // 0x350
};

static inline void func_ov129_swapOrder(s32 *order, s32 i, s32 j)
{
	s32 value = order[i];

	order[i] = order[j];
	order[j] = value;
}

extern "C" void func_ov129_020c8510(Unk_ov129_020c8510 *self)
{
	if (self->mode == 1) {
		s32 j = (((Wifi::random() >> 16) & 0x7fff) * 4) >> 15;

		func_ov129_swapOrder(self->order, 0, j);
	} else {
		s32 i;

		for (i = 0; i < 4; i++) {
			self->order[i] = i;
		}
		for (i = 0; i < 4; i++) {
			s32 j = (((Wifi::random() >> 16) & 0x7fff) * 4) >> 15;

			func_ov129_swapOrder(self->order, i, j);
		}
	}
	for (s32 i = 0; i < 4; i++) {
		self->_114[i] = 0;
		self->position[i].x = self->order[i] * 64 + 32;
		if (i % 2 == 0) {
			self->position[i].y = -212;
			self->_124[i] = 0;
		} else {
			self->position[i].y = 180;
			self->_124[i] = 1;
		}
		self->_f4[i] = -1;
		self->_f0[i] = 0;
	}
	self->_350 = 0;
}

extern MGSprite *data_ov129_021201a8[];

extern "C" void func_ov129_020b8ef4(s32 x, s32 y, s32 number, s32 palette, s32 priority, s32 align, s32 base)
{
	s32 offset;
	s32 digits;
	u32 value = number;

	for (digits = 0; value != 0; digits++) {
		value /= 10;
	}
	offset = 0;
	switch (align) {
	case 2:
		offset = digits * 16 - 16;
		break;
	case 0:
		offset = digits * 8 - 8;
		break;
	case 1:
		break;
	}
	if (number == 0) {
		func_ov127_02099a64(data_ov129_021201a8[base], x, y, palette, priority);
		return;
	}
	while (number > 0) {
		func_ov127_02099a64(data_ov129_021201a8[number % 10 + base], x + offset, y, palette, priority);
		number /= 10;
		offset -= 16;
	}
}

extern u16 data_ov127_020b6f48;
extern u8 data_0208b584;
extern void *data_ov129_021214c8;
extern void *data_ov129_021214d4;
extern u8 data_ov130_0213ace0;
extern "C" bool func_ov127_0209d094(void *);

struct Unk_ov129_Scene : Unk_ov129_Virt {
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual bool v27();
	virtual bool v28();
	virtual void v29();
	virtual void v30();
};

extern "C" bool func_ov129_020b9ce0(void *object)
{
	if (!func_ov129_020b9680()) {
		return false;
	}
	if (!((Unk_ov129_Scene *)object)->v28()) {
		if (data_0208b584 == 0) {
			return false;
		}
		if (data_ov127_020b6f48 == 0) {
			data_ov127_020b6f48 = 1;
			data_ov129_021214c8 = data_ov129_021214d4;
		} else {
			data_ov127_020b6f48 = 0;
			data_ov129_021214c8 = data_ov129_021214c4;
		}
		func_ov127_0209d094(data_ov129_021214c8);
		if (data_ov127_020b6f48 == 1) {
			func_ov129_020ba358();
		} else {
			func_ov129_020ba3e8();
		}
		if (*(s32 *)((u8 *)object + 0xf00) == 0) {
			*(s32 *)((u8 *)object + 0xf00) = 1;
			data_0208b590 &= ~4;
		}
		if (data_ov130_0213ace0 == 0) {
			*(volatile u32 *)0x04001000 &= ~0xe000;
			data_ov130_0213ace0 = 1;
		}
	}
	return true;
}

extern s32 data_ov129_02114f4c[];
extern s32 data_ov129_02114f5c[];
extern s32 *data_ov129_021219f8;
extern void *data_ov127_020b8714[];
extern s32 data_ov127_020b8630;
extern s32 data_ov129_02121a1c;
extern "C" bool func_ov129_020bf568(void *, s32);

extern "C" bool func_ov129_020bdd0c(Unk_ov129_Big118 *cursors, s32 count)
{
	if (count == 2) {
		data_ov129_021219f8 = data_ov129_02114f5c;
		count = 4;
	} else {
		data_ov129_021219f8 = data_ov129_02114f4c;
	}
	data_ov129_021219ec = cursors;
	data_ov129_021219e8 = count;
	data_ov129_02121a20 = count;

	for (s32 i = 0; i < data_ov129_021219e8; i++) {
		if (!func_ov129_020bf568(&data_ov129_021219ec[i], data_ov129_021219f8[i])) {
			return false;
		}
		((Unk_ov129_020bde34 *)&data_ov129_021219ec[i])->func_ov129_020bf3ac();
		func_ov129_020be0a4((u8 *)&data_ov129_021219ec[i]);

		Unk_ov129_Big118 *cursor = &data_ov129_021219ec[i];
		if (i < 4) {
			data_ov127_020b8714[i] = cursor;
		}
		data_ov127_020b8630++;
	}
	data_ov129_02118748 = -0x1e00;
	data_ov129_02118760 = 0x100000;
	data_ov129_02121a1c = 0;
	data_ov129_021219fc = 0;
	return true;
}

extern s32 data_ov129_02118758;
extern s32 data_ov129_02118750;
extern s32 data_ov129_02118764;
extern s32 data_ov129_0211875c;

static inline s32 func_ov129_scale(s32 value, s64 factor)
{
	return (s32)((value * factor + 0x800) >> 12);
}

extern "C" void func_ov129_020bd4d8(s32 ratio)
{
	if (ratio > 0x4000) {
		ratio = 0x4000;
	}

	s32 root = Nitro::Math_func_01ffc918(ratio);

	data_ov129_02118748 = func_ov129_scale(root, -0x2400);
	data_ov129_02118758 = (s32)(((s64)data_ov129_0211874c * ratio + 0x800) >> 12);
	data_ov129_02118750 = func_ov129_scale(root, 0x4c00);
	data_ov129_02118764 = func_ov129_scale(root, 0x200);
	data_ov129_0211875c = func_ov129_scale(root, 0x180);
	data_ov129_02118744 = func_ov129_scale(root, 0x5000);
}

extern "C" bool func_ov129_020bfb78(s32 address, s32 player)
{
	Unk_ov129_020bff80 *self = (Unk_ov129_020bff80 *)address;

	if (!(data_02088854[player] & 2)) {
		return 3;
	}

	s32 score[4];
	s32 rank[4];

	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			score[i] = self->_068[i]._08;
			rank[i] = -1;
		} else {
			rank[i] = -2;
		}
	}

	s32 best = 0;
	s32 place = 0;

	for (;;) {
		s32 left = 0;

		for (s32 i = 0; i < 4; i++) {
			if (rank[i] == -1) {
				left++;
				best = score[i];
				break;
			}
		}
		if (left == 0) {
			break;
		}
		for (s32 i = 0; i < 4; i++) {
			if (score[i] > best && rank[i] == -1) {
				best = score[i];
			}
		}

		s32 ties = 0;

		for (s32 i = 0; i < 4; i++) {
			if (best == score[i] && rank[i] != -2) {
				rank[i] = place;
				ties++;
			}
		}
		place += ties;
	}
	return rank[player];
}

struct Unk_ov129_020c6084 {
	u8 _pad_000[0x128];
	s32 mode; // 0x128
	u8 _pad_12c[0xf4];
	s32 grid[4][2]; // 0x220
};

static inline void func_ov129_swapCell(s32 *a, s32 *b)
{
	s32 value = *a;

	*a = *b;
	*b = value;
}

extern "C" void func_ov129_020c6084(Unk_ov129_020c6084 *self, s32 x, s32 y)
{
	if (self->mode == 2) {
		s32 wanted = ((((Wifi::random() >> 16) & 0x7fff) * 2) >> 15) + 1;
		s32 found = 0;
		s32 count = 0;

		for (s32 i = 0; i < 4; i++, found++) {
			if (self->grid[i][x] != 0) {
				count++;
				if (count >= wanted) {
					break;
				}
			}
		}
		func_ov129_swapCell(&self->grid[y][x], &self->grid[found][x]);
	} else {
		s32 old[4];
		s32 i;

		for (i = 0; i < 4; i++) {
			old[i] = self->grid[i][x];
		}
		for (;;) {
			for (i = 0; i < 4; i++) {
				s32 j = (((Wifi::random() >> 16) & 0x7fff) * 4) >> 15;

				func_ov129_swapCell(&self->grid[i][x], &self->grid[j][x]);
			}
			for (i = 0; i < 4; i++) {
				if (old[i] != self->grid[i][x]) {
					return;
				}
			}
		}
	}
}

static inline u8 *func_ov129_getMainObj()
{
	return (u8 *)0x06400000;
}

static inline u8 *func_ov129_getSubObj()
{
	return (u8 *)0x06600000;
}

extern s32 data_ov127_020b6f54;
extern "C" void func_ov127_0209a3d8();
extern "C" void func_ov127_0209a368();
extern "C" void func_ov127_020998f8();

extern "C" void func_ov129_020b9218()
{
	data_ov127_020b6f54 = 0;
	*(volatile u32 *)0x04001000 |= 0x10000;
	GX_SetGraphicsMode(1, 0, 0);
	Nitro::func_02060d5c(0);
	*(volatile u32 *)0x04001000 &= 0xffcfffef;
	*(volatile u16 *)0x04000304 |= 0x8000;
	func_ov127_0209a3d8();
	func_ov127_0209a368();
	*(volatile u32 *)0x04000000 &= ~0x7000000;
	*(volatile u32 *)0x04000000 &= ~0x38000000;
	Nitro::func_02061ac4(3);
	GX_SetBankForOBJ(16);
	data_0208b594 = 16;
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);

	void *file = FS::loadExtFile(0xdb01);
	Nitro::func_02067258(file, func_ov129_getMainObj() + 0x4000);
	Nitro::func_02067258(file, func_ov129_getSubObj() + 0x4000);
	FS::unloadFile(file);

	file = FS::loadExtFile(0xdb00);
	func_02007684(file, 0x100);
	Nitro::func_02063a20(file, 0x100, 0x100);
	Nitro::func_020639b8(file, 0x100, 0x100);
	FS::unloadFile(file);

	data_0208b590 = 16;
	func_ov127_020998f8();
	func_ov127_020996ac(47);
	func_02006674(1);
}

extern "C" void func_02043d5c(void *, Vec2_32 *, s32);

extern "C" void func_ov129_020bbc34(Unk_ov129_020bbd88 *self)
{
	if (func_0204354c((s16 *)&self->_10, 0, 1)) {
		if (self->_3e > 0) {
			func_ov129_020bc1c4(data_ov129_021219c8[(s16)self->_3c], 1);
		} else {
			func_ov129_020bc238((s32)data_ov129_021219c8[(s16)self->_3c], 1);
		}
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->_14 = 0;
	}
	if (self->_3e > 1 && (s16)self->_10 == 28) {
		((void (*)(s32, Vec2_32, s32, s16))func_ov129_020bbb7c)(data_ov129_021219ac, *(Vec2_32 *)self->_20, (s16)self->_3c, self->_3e - 1);
		*(s32 *)(data_ov129_021219ac + 0x10c) = 33;
		func_ov130_021232a8(0x112);
	}
	if (self->_3e >= 0) {
		func_02043d5c(&self->_04, &func_ov129_020bbef0((s16)self->_3c), self->_38);
	} else {
		func_02043d5c(&self->_04, &func_ov129_020bbf50((s16)self->_3c), self->_38);
	}
}

extern "C" void *func_ov130_02124a00(void *);
extern "C" void *func_ov130_021249cc(void *);
extern "C" void func_ov127_0209ce28(void *, void *, void *);

extern "C" bool func_ov129_020c3130(void *object)
{
	u8 *self = (u8 *)object;
	Unk_ov130_021253f8 *model = (Unk_ov130_021253f8 *)(self + 0x9c);
	void *bmd = func_ov130_02124a00(&data_ov129_02121b54);

	data_ov129_02121af8 = func_ov130_021249cc(&data_ov129_02121b3c);
	*(void **)&data_ov129_02121ae8 = func_ov130_021249cc(&data_ov129_02121b34);
	*(void **)&data_ov129_02121ae0 = func_ov130_021249cc(&data_ov129_02121b14);
	*(void **)&data_ov129_02121afc = func_ov130_021249cc(&data_ov129_02121b24);
	*(void **)&data_ov129_02121aec = func_ov130_021249cc(&data_ov129_02121b1c);
	*(void **)&data_ov129_02121af0 = func_ov130_021249cc(&data_ov129_02121b4c);
	*(void **)&data_ov129_02121ae4 = func_ov130_021249cc(&data_ov129_02121b44);
	*(void **)&data_ov129_02121adc = func_ov130_021249cc(&data_ov129_02121b2c);

	bool created = model->create(bmd, data_ov129_02121af8, 0, 0, 0);
	*(s32 *)(self + 0x84) = 0;
	if (data_ov129_021214c4 != 0) {
		func_ov127_0209ce28(data_ov129_021214c4, self + 0x24, self + 0x7c);
	}
	*(s32 *)(self + 0x68) = 0;
	Nitro::func_0205a010(*(Ns3dModelData **)(self + 0xf4), 0x7fff);
	Nitro::func_02059fd0(*(Ns3dModelData **)(self + 0xf4), 0x43ff);
	func_ov129_020c30a4(self);
	return created;
}

struct Unk_ov129_020c28a4 {
	u8 _pad_000[0x20];
	Vec3_32 position;     // 0x020
	Vec3_32 prevPosition; // 0x030
	u8 _pad_040[0x4];
	s32 _044; // 0x044
	s32 _048; // 0x048
	u8 _pad_04c[0xc];
	s32 _058; // 0x058
	u8 _pad_05c[0x4];
	s32 _060; // 0x060
	u8 _pad_064[0x2c];
	s16 timer; // 0x090
	u8 _pad_092[0xa];
	Unk_ov130_021253f8 model; // 0x09c
};

extern "C" s32 func_0200e6a4();
extern "C" void func_ov129_020c2f4c(Unk_ov129_State94 *self);

extern "C" void func_ov129_020c28a4(Unk_ov129_020c28a4 *self)
{
	if (--self->timer == 0) {
		self->position.y = 0;
		self->position.x = (func_0200e6a4() - 0x800) * 192;
		if (data_ov129_02121b10 == 0) {
			self->_048 = (s32)(((s64)-self->_058 * 0xc00 + 0x800) >> 12);
			data_ov129_02121b10 = 1;
		} else {
			self->_048 = (s32)(((s64)self->_058 * 0xc00 + 0x800) >> 12);
			data_ov129_02121b10 = 0;
		}
		s32 scale = self->_060;

		self->_044 = (s32)(((s64)((func_0200e6a4() - 0x800) * 2) * scale + 0x800) >> 12);
		self->model.setAnimation(data_ov129_02121ae0, 0, 0x40000000, 0x800, 0);
		self->prevPosition = self->position;
		((Unk_ov129_020c17e4 *)self)->func_ov129_020c393c(0x1000);
		func_ov129_020c2f4c((Unk_ov129_State94 *)self);
	} else {
		self->position.y = 0;
		self->_048 = 0;
	}
}

static inline void func_ov129_finishMessageAt(u8 *self, s32 *game)
{
	data_0208b614->fadeIn(30, 0);
	func_ov127_020996ac(47);
	func_ov129_finishMessage(self, game);
}

extern "C" void func_ov129_020bb084(u8 *self)
{
	s32 *game = data_ov129_021214c0;

	if (data_0208b614->isFadedOut()) {
		if (func_ov129_020ba500(self)) {
			func_ov129_finishMessageAt(self, game);
		}
	} else if (func_ov129_020bb58c(self)) {
		if (!data_0208b614->isFading()) {
			data_0208b614->fadeOut(30, 0);
		}
	} else if (*(s32 *)(self + 0x24) == 0 && func_ov129_020ba500(self) &&
		   func_ov129_020bb568((Unk_ov129_020ba4b8 *)self)) {
		if (!data_0208b614->isFading()) {
			data_0208b614->fadeOut(30, 0);
		}
	}
}

extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118580;
extern Unk_ov129_020ba4b8::StateFunc data_ov129_02118590;

static inline void func_ov129_showResult(Unk_ov129_020ba4b8 *self)
{
	u32 players = 0;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (func_02010f68(i, self->_01c) == 0x40) {
				players |= 1 << i;
			}
		}
	}
	self->_024 = 6;
	data_ov127_020b6f64 = players;
	if (func_02010f68(data_020887f0, self->_01c) == 0x40) {
		data_ov129_021218d8 = 1;
		func_ov127_02098d3c(23);
		func_ov127_0209987c(9, data_ov129_02118568, data_ov129_02118554, 0, -1, 15);
	} else {
		data_ov129_021218d8 = 1;
		func_ov127_02098d3c(25);
		func_ov127_0209987c(0x2e, data_ov129_02118560, data_ov129_0211856c, 1, -1, 0);
		func_ov127_0209987c(10, data_ov129_0211855c, data_ov129_02118564, 0, -1, 15);
	}
}

extern "C" void func_ov129_020baa78(Unk_ov129_020ba4b8 *self)
{
	if (!self->func_ov129_020bb500()) {
		return;
	}
	func_ov129_showResult(self);
	self->_008 = data_ov129_02118590;
}

extern "C" void func_ov129_020babf4(Unk_ov129_020ba4b8 *self)
{
	if (!self->func_ov129_020bb500()) {
		return;
	}
	func_ov129_showResult(self);
	self->_008 = data_ov129_02118580;
}

static inline bool func_ov129_tapA(s32 player)
{
	if (data_0208b4c8[player].pressed && data_0208b4c8[player].triggered) {
		return true;
	}
	return false;
}

struct Unk_ov129_020c69f4 {
	u8 _pad_000[0xc0];
	Vec2_32 position[4]; // 0x0c0
	u8 _pad_0f0[0x244];
	s32 charge[4]; // 0x334
	u8 pushed[4];  // 0x344
	u8 pushing[4]; // 0x348
	u8 side[4];    // 0x34c
};

extern "C" void func_ov129_020c69f4(Unk_ov129_020c69f4 *self)
{
	s32 i;

	for (i = 0; i < 4; i++) {
		self->pushed[i] = 0;
	}
	for (i = 0; i < 4; i++) {
		if (!(data_02088854[i] & 2)) {
			continue;
		}

		if (func_ov129_tapA(i)) {
			self->pushing[i] = 0;
			self->charge[i] = 0;
		}
		if (((TouchState *)data_0208b4c8)[(u32)i].pressed) {
			s32 x = data_0208b4c8[i].x;
			s32 y = data_0208b4c8[i].y;

			if ((x >= 0 && x < 16 && y >= 64 && y < 128) || (x >= 240 && x < 256 && y >= 64 && y < 128)) {
				if (self->charge[i] < 5) {
					self->charge[i]++;
				} else {
					for (s32 j = 0; j < 4; j++) {
						if (self->position[j].y < -16) {
							if (self->side[i] == 1) {
								self->pushed[j] = 1;
							}
						} else {
							if (self->side[i] == 0) {
								self->pushed[j] = 1;
							}
						}
					}
					self->pushing[i] = 1;
				}
			} else {
				self->pushing[i] = 0;
				self->charge[i] = 0;
			}
		} else {
			self->charge[i] = 0;
		}
	}
}

extern s32 data_ov129_02121b08;
extern s32 data_ov129_0211891c[2];
extern "C" void func_ov129_02113994(Vec2_32, s16);

extern "C" void func_ov129_020c2a88(Unk_ov129_020c28a4 *self)
{
	if (--self->timer == 0) {
		s16 amount;

		data_ov129_02121b08--;
		if (self->position.y > 0) {
			func_02043464(&data_ov129_0211891c[1], 0, 1);
			amount = 2 - data_ov129_0211891c[1];
		} else {
			func_02043464(&data_ov129_0211891c[0], 0, 1);
			amount = 2 - data_ov129_0211891c[0];
		}
		func_ov130_021232a8(0xf5);
		((Unk_ov129_020c2790 *)self)->v4();
		*(s32 *)((u8 *)self + 0x88) = 0;

		Vec2_32 target = func_ov129_020c18e4((s16 *)self);
		if (target.y >= 0) {
			target.y = 0xc0000;
		} else {
			target.y = -0xd0000 - func_ov127_02099ae0();
		}
		func_ov129_02113994(target, amount);
		func_ov129_020c2a0c((Unk_ov129_Thrown *)self);
	} else {
		self->_044 = (s32)(((s64)self->_044 * 0xc00 + 0x800) >> 12);
		if (self->position.x < -0x6c000) {
			self->position.x = -0x6c000;
		} else if (self->position.x > 0x6c000) {
			self->position.x = 0x6c000;
		}
	}
}

struct Unk_ov129_020c8f64 {
	u8 _pad_000[0x128];
	s32 players; // 0x128
	s32 state;   // 0x12c
	u8 _130;     // 0x130
	u8 _131;     // 0x131
	u8 _pad_132[0x172];
	s32 _2a4[4]; // 0x2a4
	s32 _2b4[4]; // 0x2b4
	u8 _pad_2c4[0x58];
	s32 _31c; // 0x31c
	s32 _320; // 0x320
	u8 _pad_324[0x8];
	s32 _32c; // 0x32c
	u8 _pad_330[0x14];
	u8 pushed[4]; // 0x344
};

extern "C" void func_ov129_020c6b74(Unk_ov129_020c8f64 *self);
extern "C" void func_ov129_020c7794(Unk_ov129_020c8f64 *self, s32 player);
extern "C" void func_ov129_020c8630(void *self);
extern "C" void func_ov129_020b91cc(s32);

extern "C" bool func_ov129_020c8f64(Unk_ov129_020c8f64 *self)
{
	switch (self->state) {
	case 0:
		func_ov129_020c8630(self);
		self->state = 1;
		// fallthrough
	case 1:
		func_ov129_020c69f4((Unk_ov129_020c69f4 *)self);
		func_ov129_020c6b74(self);
		if (self->_131 == 1) {
			self->_31c = 60;
			self->state = 2;
		}
		for (s32 i = 0; i < self->players; i++) {
			if (self->pushed[i] == 1) {
				self->_2b4[i] += 200;
			} else {
				self->_2b4[i] += self->_2a4[i];
			}

			s32 steps = self->_2b4[i] / 32;
			self->_2b4[i] &= 31;
			for (s32 j = 0; j < steps; j++) {
				if (self->state != 1) {
					break;
				}
				func_ov129_020c7794(self, i);
			}
		}
		if (self->_320 > 0) {
			self->_320--;
		}
		break;
	case 2:
		for (s32 i = 0; i < 4; i++) {
			self->pushed[i] = 0;
		}
		if (self->_31c > 0) {
			self->_31c--;
		}
		if (self->_31c == 0) {
			if (self->_130 == 1) {
				func_ov129_020b91cc(9);
			} else {
				func_ov129_020b91cc(11);
			}
			self->state = 3;
		}
		break;
	case 3:
		if (self->_32c > 0) {
			self->_32c--;
		}
		func_ov129_020bd48c((s32)self + 0x36c);
		break;
	}
	return true;
}

extern s32 data_ov129_02118744;
extern s32 data_ov129_02118754;
extern u8 data_ov129_021219dc;
extern "C" void func_ov129_020bf08c(void *);
extern "C" void func_ov129_020be8e0(void *);

static inline s32 func_ov129_abs(s32 value)
{
	return value < 0 ? -value : value;
}

extern "C" void func_ov129_020be684(Unk_ov129_Cursor *object)
{
	u8 *self = (u8 *)object;
	s32 player = *(s32 *)(self + 0x58);
	bool tapped = data_0208b4c8[player].pressed && data_0208b4c8[player].triggered;

	if (tapped) {
		u8 ty = data_0208b4c8[player].y;
		s32 x = *(s16 *)(self + 0x48);
		s32 y = *(s16 *)(self + 0x4a) - 32;

		if (func_ov129_abs(x - data_0208b4c8[player].x) < 24 && func_ov129_abs(y - ty) < 38) {
			func_0204354c((s16 *)(self + 0x44), 0, 16);
		}
	}

	s32 pos = *(s32 *)(self + 0x1c);
	if (pos < -0x6c000) {
		pos = -0x6c000;
	} else if (pos > 0x6c000) {
		pos = 0x6c000;
	}
	*(s32 *)(self + 0x1c) = pos;

	if (*(u16 *)(self + 0x14) == 1) {
		*(u16 *)(self + 0x14) = 0;
		*(s32 *)(self + 0x30) = data_ov129_02118744;
		((Unk_ov129_020bde34 *)self)->func_ov129_020befc0();
		return;
	}
	if (func_0204354c((s16 *)(self + 0x44), 0, 1)) {
		*(u16 *)(self + 0x14) = 0;
		if (*(s32 *)(self + 0x30) > 0) {
			func_ov129_020bf300(self);
			func_ov129_020bf08c(self);
		} else {
			func_ov129_020bed5c(self);
			func_ov129_020be8e0(self);
		}
		return;
	}
	if (*(s16 *)(self + 0x4a) >= data_ov129_02118754) {
		if (data_ov129_021219dc == 0) {
			func_ov129_020be580(object);
		} else {
			func_ov129_020be43c(object);
		}
	}
}

extern s32 data_ov129_02114f7c[4];
extern s32 data_ov129_02114f8c[][2];

void Unk_ov129_020bff80::func_ov129_020bffd8()
{
	s32 count = 0;

	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			this->_018[i]._00 = data_ov129_02114f8c[data_02088804][0] + count * data_ov129_02114f8c[data_02088804][1];
			count++;
			this->_018[i]._00 <<= 12;
			this->_018[i]._04 = 0x10000;
			this->_018[i]._0d = 1;
			this->_018[i]._0e = 0;
			this->_018[i]._0c = 1;
			this->_068[i]._00 = this->_018[i]._00;
			this->_068[i]._04 = this->_018[i]._04 + 0x10000;
			this->_068[i]._0d = this->_018[i]._0d;
			this->_068[i]._0e = this->_018[i]._0e;
			this->_068[i]._0c = 1;
			this->_068[i]._12 = 0;
			this->_068[i]._13 = 0;
			this->_068[i]._14 = data_ov129_02114f7c[i];
		}
	}
	this->_0ec = 1;

	s32 player = data_020887f0;

	*(s32 *)((u8 *)this + 0xd4) = this->_018[player]._00;
	*(s32 *)((u8 *)this + 0xd8) = this->_018[player]._04;
	*(s32 *)((u8 *)this + 0xdc) = this->_068[player]._00;
	*(s32 *)((u8 *)this + 0xe0) = this->_068[player]._04;
	*(s32 *)((u8 *)this + 0xe4) = 0;
}

extern s32 data_ov129_02121a2c;
extern s32 data_ov129_02121a54;

struct Unk_ov129_Stage {
	u8 _pad_00[0xc];
	u16 sceneID; // 0x0c
};

extern Unk_ov129_Stage *data_0208b61c;

static inline bool func_ov129_isScene(u16 sceneID)
{
	return data_0208b61c->sceneID == sceneID;
}

extern "C" bool func_ov129_020bf568(void *object, s32 player)
{
	u8 *self = (u8 *)object;

	*(s32 *)(self + 0x58) = player;
	switch (*(s32 *)(self + 0x58)) {
	case 0:
		*(void **)(self + 0x54) = &data_ov129_02121a2c;
		break;
	default:
		*(void **)(self + 0x54) = &data_ov129_02121a54;
		break;
	}
	*(void **)&data_ov129_02121a00 = func_ov130_021249cc(&data_ov129_02121a24);
	*(void **)&data_ov129_02121a0c = func_ov130_021249cc(&data_ov129_02121a44);
	*(void **)&data_ov129_02121a04 = func_ov130_021249cc(&data_ov129_02121a34);
	*(void **)&data_ov129_02121a10 = func_ov130_021249cc(&data_ov129_02121a3c);
	*(void **)&data_ov129_02121a14 = func_ov130_021249cc(&data_ov129_02121a4c);
	*(void **)&data_ov129_021219f0 = func_ov130_021249cc(&data_ov129_02121a5c);
	*(void **)&data_ov129_02121a18 = func_ov130_021249cc(&data_ov129_02121a64);

	((Unk_ov130_021253f8 *)(self + 0x64))->create(func_ov130_02124a00(*(void **)(self + 0x54)), *(void **)&data_ov129_02121a04, 0, 0, 0);
	*(s32 *)(self + 0x5c) = 0;
	if (data_ov129_021214c4 != 0) {
		func_ov127_0209ce28(data_ov129_021214c4, self + 0x1c, self + 0x48);
	}
	if (func_ov129_isScene(0x168)) {
		Nitro::func_0205a010(*(Ns3dModelData **)(self + 0xbc), 0x7fff);
		Nitro::func_02059fd0(*(Ns3dModelData **)(self + 0xbc), 0x210);
	}
	((Unk_ov130_021253f8 *)(self + 0x64))->setAnimation(*(void **)&data_ov129_02121a00, 0, 0x40000000, 0x800, 0);
	((Unk_ov129_020bde34 *)self)->func_ov129_020bf3ac();
	return true;
}

extern s32 data_ov129_02118760;
extern s32 data_ov129_02118764;
extern u8 data_ov129_021219d8;

extern "C" void func_ov129_020bf3d4(void *object)
{
	u8 *self = (u8 *)object;

	if (--*(s16 *)(self + 0x44) == 0) {
		*(self + 0x47) = 1;
		*(s32 *)(self + 0x20) = data_ov129_02118760;
		*(s32 *)(self + 0x1c) = (func_0200e6a4() - 0x800) * 192;
		*(s32 *)(self + 0x30) = 0;

		s32 scale = data_ov129_02118764;

		*(s32 *)(self + 0x2c) = (s32)(((s64)((func_0200e6a4() - 0x800) * 2) * scale + 0x800) >> 12);
		((Unk_ov130_021253f8 *)(self + 0x64))->setAnimation(*(void **)&data_ov129_02121a10, 0, 0x40000000, 0x800, 0);
		if (data_ov129_021219d8 != 0) {
			((Unk_ov129_020bde34 *)self)->func_ov129_020bf3ac();
		} else {
			func_ov129_020bed5c(self);
		}
	} else {
		*(s32 *)(self + 0x20) = data_ov129_02118760;
		*(s32 *)(self + 0x30) = 0;
	}
}

extern "C" s32 func_0200e73c();
extern "C" u32 func_0200eb10(u32);
extern "C" void func_02023bfc();
extern "C" void func_02023bd0();
extern u8 data_0208b588;
extern u8 data_0208b58c;
extern void *data_ov129_021214d0;
extern void *data_ov129_021214cc;

bool Unk_ov129_020b9534::func_ov129_020b9534()
{
	MGScene *scene = (MGScene *)this;

	if (!scene->MGScene::preCreate()) {
		return false;
	}
	MGScene::func_02024ad0(&data_ov130_0213ad08);
	func_ov130_02135230(&data_ov130_0213ad08, 0);
	data_0208b588 = 0;
	data_0208b58c = 0;
	if (!func_0200e73c()) {
		return false;
	}

	u8 players = data_02088804;

	*((u8 *)this + 0xbc) = func_0200eb10(data_020887f0) % players;
	if (!((Unk_ov129_Scene *)this)->v27()) {
		func_02023bd0();
	} else {
		func_02023bfc();
	}
	func_ov129_020bb98c();
	for (s32 i = 0; i < 4; i++) {
		data_ov129_021183a0[i] = i;
	}
	((Unk_ov129_Scene *)this)->v30();
	scene->_5c = 600;
	scene->_60 = 15;
	return true;
}

static inline void func_ov129_setLightVector(u32 value)
{
	*(volatile u32 *)0x040004c8 = value;
}

static inline void func_ov129_setLightColor(u32 value)
{
	*(volatile u32 *)0x040004cc = value;
}

extern "C" void func_ov129_020b9e04(Unk_ov129_020b94d0 *self, u32 reason)
{
	if (reason == 2) {
		func_ov129_setLightVector(0x296a5800);
		func_ov129_setLightColor(0x7fff);
		func_ov129_setLightVector(0x696a5800);
		func_ov129_setLightColor(0x40007fff);
		func_ov129_020b9fb4();
		FS::unloadFile(data_ov129_021214d0);
		FS::unloadFile(data_ov129_021214cc);
	}
	data_ov130_0213ace0 = 0;
	self->func_ov129_020b94d0(reason);
}

extern "C" void func_ov127_020986e4();
namespace Nitro {
void func_020626c4(u32, u32, u32, u32);
}

extern "C" void func_ov129_020b9a98()
{
	*(volatile u32 *)0x04001000 |= 0x10000;
	data_ov127_020b6f54 = 0;
	func_ov127_0209a368();
	func_ov127_0209a3d8();
	data_0208b594 = 16;
	data_0208b590 = 16;
	*(volatile u32 *)0x04000000 &= ~0x7000000;
	*(volatile u32 *)0x04000000 &= ~0x38000000;
	Nitro::func_02061ac4(2);
	GX_SetBankForOBJ(16);
	GX_SetBankForTex(1);
	GX_SetBankForTexPltt(32);
	GX_SetGraphicsMode(1, 0, 1);
	*(volatile u32 *)0x04000000 &= 0xffcfffef;
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);

	void *file = FS::loadExtFile(0xdb01);
	Nitro::func_02067258(file, func_ov129_getMainObj() + 0x4000);
	Nitro::func_02067258(file, func_ov129_getSubObj() + 0x4000);
	FS::unloadFile(file);

	file = FS::loadExtFile(0xdb00);
	func_02007684(file, 0x100);
	Nitro::func_02063a20(file, 0x100, 0x100);
	Nitro::func_020639b8(file, 0x100, 0x100);
	FS::unloadFile(file);

	func_ov127_020998f8();
	func_02006674(1);
	Nitro::func_020626c4(0, 0, 2, 0x1000);
	func_ov127_020986e4();
	func_ov127_020996ac(47);
	func_ov129_setLightColor(0x7fff);
	func_ov129_setLightColor(0x40007fff);
}

static inline void func_ov129_lightDirection(u32 light, s16 x, s16 y, s16 z)
{
	*(volatile u32 *)0x040004c8 =
		((x >> 3) & 0x3ff) | (((y >> 3) & 0x3ff) << 10) | (((z >> 3) & 0x3ff) << 20) | (light << 30);
}

extern u8 data_02085b20[];
extern "C" void func_02045808(Vec3_32 *, s32);
extern "C" void func_ov129_020c3d84(Unk_ov129_Item *);

extern "C" void func_ov129_020c5748()
{
	Nitro::func_01ff9010();
	*(volatile u32 *)0x04000440 = 2;
	Nitro::func_02062418(data_02085b20);

	Vec3_32 direction(0, 0, -0xff8);

	func_02045808(&direction, -0x2000);
	func_ov129_lightDirection(1, direction.x, direction.y, direction.z);
	func_ov129_setLightColor(0x40007fff);
	for (s32 i = 0; i < data_ov129_02121bc8; i++) {
		u8 *item = (u8 *)data_ov129_02121bf0[i];

		if (item[0x344] != 0 && *(s32 *)(item + 0x334) == 0) {
			func_ov129_020c3d84(data_ov129_02121bf0[i]);
		}
	}
	func_ov129_lightDirection(1, direction.x, -direction.y, direction.z);
	for (s32 i = 0; i < data_ov129_02121bc8; i++) {
		u8 *item = (u8 *)data_ov129_02121bf0[i];

		if (item[0x344] != 0 && *(s32 *)(item + 0x334) != 0) {
			func_ov129_020c3d84(data_ov129_02121bf0[i]);
		}
	}
}

struct Unk_ov129_020c75e0 {
	u8 _pad_000[0xc0];
	Vec2_32 position[4]; // 0x0c0
	u8 kind[4];	     // 0x0f0
	s32 direction[4];    // 0x0f4
	u8 _pad_104[0xfc];
	s32 _200; // 0x200
	u8 _pad_204[0x18];
	u8 (*grid)[336]; // 0x21c
};


extern "C" bool func_ov129_020c75e0(Unk_ov129_020c75e0 *self, s32 index, s32 dir)
{
	s32 x;
	s32 y;

	y = self->position[index].y + 0xb8;
	x = self->position[index].x;

	switch (dir) {
	case 0:
		x--;
		y--;
		break;
	case 1:
		y--;
		break;
	case 2:
		x++;
		y--;
		break;
	case 3:
		x--;
		break;
	case 4:
		x++;
		break;
	case 5:
		x--;
		y++;
		break;
	case 6:
		y++;
		break;
	case 7:
		x++;
		y++;
		break;
	default:
		return false;
	}

	if (self->kind[index] >= 2) {
		if (self->grid[x][y] != self->kind[index]) {
			return false;
		}
		self->direction[index] = dir;
		self->position[index].x = x;
		self->position[index].y = y - 0xb8;
		return true;
	}
	if (self->grid[x][y] < 2) {
		return false;
	}
	self->direction[index] = dir;
	self->kind[index] = self->grid[x][y];
	self->position[index].x = x;
	self->position[index].y = y - 0xb8;

	s32 height = (self->position[index].y + 212) * 500 / (self->_200 + 212);

	func_ov130_021231c8(0x14d, 6, 0, height, func_ov130_02123200(self->position[index].x << 12));
	return true;
}

bool func_02021514(u32 player);
extern "C" void func_ov130_021346cc(s32, s32);
extern "C" void func_ov130_02123588(s32);

static inline void func_ov129_endStage(Unk_ov129_020ba4b8 *self, Unk_ov129_Scene *scene)
{
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_ov130_021346cc((u8)i, (u8)(func_02010f68(i, self->_01c) & ~0x40));
		}
	}
	scene->v29();
	func_ov130_02123588(60);
	self->_024 = 0;
	self->_020 = -1;
	*(s32 *)&self->_pad_028[0] = 0;
	self->func_ov129_020bb4d8();
	func_ov129_020bb550((u8 *)self);
}

extern Unk_ov129_020ba4b8::StateFunc data_ov129_021185a0;

extern "C" void func_ov129_020ba634(Unk_ov129_020ba4b8 *self)
{
	Unk_ov129_Scene *scene = (Unk_ov129_Scene *)data_ov129_021214c0;

	if (func_ov129_020bb58c(self)) {
		func_ov129_endStage(self, scene);
	} else if (self->_024 == 0 && scene != 0 && func_ov129_020ba500((u8 *)self)) {
		if (*(s32 *)self->_pad_010 == 0) {
			*(Unk_ov129_020ba4b8::StateFunc *)self->_pad_010 = data_ov129_021185a0;
		}
		if (func_02021514(0) && func_ov129_020ba500((u8 *)self)) {
			if (self->_02c == 0) {
				func_ov130_021232bc(30);
			}
			if (func_ov129_020bb568(self)) {
				func_ov129_endStage(self, scene);
			}
		}
	}
}

Object362::~Object362()
{
}

extern "C" void GX_SetBankForBGExtPltt(s32);

static inline u8 *func_ov129_objVram()
{
	return (u8 *)0x06400000;
}

extern "C" void func_ov129_020b9fc8(MGScene *scene)
{
	*(vu32 *)0x04001000 |= 0x10000;
	data_0208b594 = 0x10;
	data_0208b590 = 0x10;
	func_ov127_0209a368();
	func_ov127_0209a3d8();
	data_0208b5f8 = 1;
	scene->func_02024ee0();
	GX_SetBankForTex(1);
	GX_SetBankForTexPltt(0x40);
	*(vu32 *)0x04000000 &= ~0x07000000;
	*(vu32 *)0x04000000 &= ~0x38000000;
	GX_SetBankForBGExtPltt(0);
	GX_SetBankForOBJ(0x10);
	Nitro::func_02061ac4(2);

	data_ov129_021214d0 = FS::loadExtFile(0xdb01);
	Nitro::func_02067258(data_ov129_021214d0, func_ov129_objVram() + 0x4000);
	data_ov129_021214cc = FS::loadExtFile(0xdb00);
	Nitro::func_02063a20(data_ov129_021214cc, 0x100, 0x100);
	Nitro::func_020639b8(data_ov129_021214cc, 0x100, 0x100);
	func_ov127_020986e4();
	func_ov127_020998f8();
	func_ov129_020ba284();
	func_02006674(1);
	GX_SetGraphicsMode(1, 0, 1);
	Nitro::func_02060d5c(5);
	*(vu32 *)0x04000000 &= 0xffcfffef;

	if (data_020887f0 != 0xff) {
		data_ov129_021214c4 = (u8 *)data_ov129_021214c0 + 200 + data_020887f0 * 2 * 200;
	}
	if (data_020887f0 != 0xff) {
		data_ov129_021214d4 = (u8 *)data_ov129_021214c0 + 200 + (data_020887f0 * 2 + 1) * 200;
	}
	data_ov129_021214c8 = data_ov129_021214c4;
}
