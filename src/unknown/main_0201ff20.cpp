#include "../common.hpp"

class Vec3_32;
class Direction202;
struct Data_0208b3a4 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Data_0208b3b0 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Data_0208b4c8 {
	u8 _000; // 0x000
	u8 _001; // 0x001
	u8 _002; // 0x002
	u8 _003; // 0x003
};

struct Data_0208b520 {
	u8 _pad_000[0x10];
	s32 _010; // 0x010
};

struct Data_save {
	u8 _pad_000[0x34];
	s32 _034; // 0x034
	u8 _pad_038[0x30c];
	s32 _344; // 0x344
};

struct Unk_0202004c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
};

struct Unk_02021bf0 {
	s32 _000; // 0x000
	u8 _pad_004[0x8];
	s32 _00c; // 0x00c
};

struct Unk_02021bf0_2 {
	u8 _pad_000[0x24];
	s32 _024; // 0x024
};

struct Unk_02021e7c {
	u8 _pad_000[0x4];
	u16 _004; // 0x004
};

struct Unk_02021e7c_2 {
	u8 _pad_000[0x4e];
	s16 _04e; // 0x04e
};

struct Unk_02021f30 {
	u8 _pad_000[0x3c];
	s32 _03c; // 0x03c
};

struct Unk_02021f58 {
	u8 _pad_000[0x3c];
	s32 _03c; // 0x03c
};

struct Unk_02021ff0 {
	u8 _pad_000[0x74];
	u16 _074; // 0x074
};

struct Unk_02022008 {
	u8 _pad_000[0x58];
	s32 _058; // 0x058
};

struct Unk_02022a44 {
	u8 _pad_000[0x74];
	u16 _074; // 0x074
};

struct Unk_02022a44_2 {
	u16 _000; // 0x000
};

struct Unk_02022a64 {
	u8 _pad_000[0x5c];
	s32 _05c; // 0x05c
};

struct Unk_02022a64_2 {
	s32 _000; // 0x000
};

struct Unk_02022a70 {
	u8 _pad_000[0x78];
	s32 _078; // 0x078
};

struct Unk_02022a70_2 {
	s32 _000; // 0x000
};

struct Unk_02022a90 {
	u8 _pad_000[0x50];
	u16 _050; // 0x050
	u16 _052; // 0x052
	u16 _054; // 0x054
};

struct Unk_02022a90_2 {
	s16 _000; // 0x000
	s16 _002; // 0x002
	s16 _004; // 0x004
};

struct Unk_02022d68 {
	s32 _000; // 0x000
};

struct Unk_02023954 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

void func_02011e7c(u32, u32);
void func_02020128(u32, u32);
void func_02020150(u32, u32);
void func_020201c8(s32, s32);
void func_02020300(u32, u32);
s32 func_0202046c(s32);
void func_0202047c(u8, s32);
void func_0202048c(s8);
void func_02020544(u32);
void func_02020580(u32, u32);
s32 func_020205ec();
void func_020221b4(Vec3_32 *);
void func_020221d8(Vec3_32 *);
void func_020221fc(Vec3_32 *);
void func_02022220(Vec3_32 *);
s32 func_02022b64(u32, Vec3_32 *);
s32 func_02023328(u16);
void func_0204e87c(u32, u32);
class Actor {
public:
	void incPosX(u32);
	void setPosX(u32);

	u8 _pad_000[0x60];
	s32 _060; // 0x060
};

namespace FS { namespace Cache {
s32 loadFile(u32, u8);
}}

namespace Game {
s32 getPlayer(u32);
}

namespace Nitro {
void Reset();
void func_02060ad8(s32);
}

class PlayerCap {
public:
	static void loadResources();
};

class PlayerShell {
public:
	static void loadResources();
};

class System {
public:
	static void sleepSystemThread();
};

extern "C" s32 GetHeldItem(s32);
extern u8 HeldItem[];
extern s32 Players[];
extern "C" void SetHeldItem(s32, s32);
extern "C" void TouchPad_init();
extern s32 data_02085a7c;
extern s32 data_02085a84;
extern s32 data_02085a94;
extern s32 data_02088858;
extern s8 data_0208b324[];
extern u8 data_0208b328[];
extern u8 data_0208b330[];
extern s16 data_0208b334[];
extern s32 data_0208b338;
extern s16 data_0208b33c[];
extern s32 data_0208b340;
extern u16 data_0208b344[];
extern s32 data_0208b348;
extern s32 data_0208b34c;
extern s16 data_0208b350[];
extern s32 data_0208b354[];
extern s32 data_0208b364[];
extern s32 data_0208b36c[];
extern s32 data_0208b374[];
extern s32 data_0208b37c[];
extern s32 data_0208b384[];
extern s32 data_0208b38c[];
extern s32 data_0208b394[];
extern s32 data_0208b39c[];
extern Data_0208b3a4 data_0208b3a4;
extern Data_0208b3b0 data_0208b3b0;
extern u16 data_0208b3bc[];
extern s32 data_0208b414[];
extern Data_0208b4c8 data_0208b4c8[];
extern s32 data_0208b4d8[];
extern s32 data_0208b510;
extern s32 data_0208b518;
extern Data_0208b520 *data_0208b520;
extern s32 data_0208b524;
extern u8 data_0208b578;
extern s32 data_0208b57c;
extern s32 data_ov000_020ca8b4;
extern "C" void func_0200f6b0();
extern "C" void func_020103bc(s32, s32, s32);
extern "C" void func_0202000c(u32);
extern "C" void func_0202002c(u32);
extern "C" void func_0202004c(Vec3_32 *);
extern "C" void func_02020068(s32, s32, s32);
extern "C" void func_0202009c(s32, s32, s32);
extern "C" u32 func_020200b4(s8);
extern "C" void func_020200c4(s8, u32);
extern "C" s32 func_02020114(s32);
extern "C" s32 func_0202013c(s8);
extern "C" void func_02020164(s32, s32);
extern "C" s32 func_02020178(s8);
extern "C" void func_0202018c(s32, s32);
extern "C" s32 func_020201d8(s32);
extern "C" void func_020201e8(s32, s32);
extern "C" s32 func_020201f8(s32);
extern "C" void func_0202020c(s32, s32);
extern "C" bool func_02020220(s32);
extern "C" void func_02020230(s8, u32);
extern "C" u32 func_02020260(u8);
extern "C" void func_02020270(s32, s32);
extern "C" u32 func_02020280();
extern "C" void func_02020290(s32);
extern "C" s32 func_020202a0();
extern "C" void func_020202b0(s32);
extern "C" s32 func_020202c0(s32);
extern "C" void func_020202d0(s32, s32);
extern "C" s32 func_020202e0(s32);
extern "C" void func_020202f0(s32, s32);
extern "C" s32 func_02020334(s32);
extern "C" void func_02020344(s32, s32);
extern "C" s32 func_0202040c(s32);
extern "C" void func_0202041c(s32, s32);
extern "C" void func_0202042c(s32);
extern "C" void func_02020444(s32, s32);
extern "C" void func_02020454(s32);
extern "C" s32 func_020204c0(s32);
extern "C" void func_020204d0(s32, s32);
extern "C" s32 func_02020570(s32);
extern "C" void func_02020618(s32, s32);
extern "C" s32 func_02020700();
extern "C" void func_020207f4();
extern "C" void func_02020c64();
extern "C" void func_020210dc(u32);
extern "C" void func_020215bc(s32, s32, s32, s32);
extern "C" void func_02021bf0(void *);
extern "C" s32 func_02021e7c(void *, void *);
extern "C" s32 func_02021f00();
extern "C" void func_02021f08();
extern "C" void func_02021f30();
extern "C" void func_02021f58(u32);
extern "C" void func_02021ff0(s32, s32);
extern "C" void func_02022008(s32, s32);
extern "C" s32 func_020220a4(s32);
extern "C" void func_02022244(Vec3_32 *);
extern "C" void func_02022a30(s32, s32, s32);
extern "C" void func_02022a44(void *, void *);
extern "C" void func_02022a50(s32, s32, s32);
extern "C" void func_02022a64(void *, void *);
extern "C" void func_02022a70(void *, void *);
extern "C" void func_02022a7c(u32, Vec3_32 *, Direction202 *);
extern "C" void func_02022a90(void *, void *);
extern "C" void func_02022aac(s32, void *, s32, s32);
extern "C" s32 func_02022d68();
extern "C" s32 func_02022d98(s32);
extern "C" s32 func_0202308c(s32);
extern "C" s32 func_020232e8();
extern "C" void func_020232f8(s32);
extern "C" s32 func_02023308();
extern "C" void func_02023318(s32);
extern "C" s32 func_0202334c(u32);
extern "C" void func_020236bc();
extern "C" void func_020236c0();
extern "C" void func_020236c4();
extern "C" void func_02023868(s32);
extern "C" void func_02023954(void *);
extern "C" s32 func_02023acc();
extern "C" s32 func_02023ad0();
extern "C" s32 func_02023ad4();
extern "C" s32 func_02023ad8();
extern "C" void func_02023f04(s32);
extern "C" void func_0202411c();
extern "C" void func_02024620();
extern "C" void func_02024650(s32, s32);
extern "C" void func_020246d0();
extern "C" void func_020246f4();
extern "C" s32 func_02024760();
extern "C" void func_020445e0();
extern "C" void func_0204e52c(u32);
extern "C" void func_ov130_02123768();
extern Data_save save;

class StageEntity {
public:
	void assignView(Vec3_32 *);
};

class PlayerBase {
public:
	void func_ov011_0212b384(s16);
};

// Object with a virtual table, only used to call its slots
struct Unk_0208b5d8 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
};

extern u32 _ZTV6dFader[];
extern u32 _ZTV11dFaderColor[];
extern u32 _ZTV16dFaderBrightness[];
extern u8 data_02026cc8[][4];
extern u8 data_02026cd4[][4];
extern u16 data_0208b59c;
extern u16 data_0208b5a0;
extern u16 data_0208b5a8;
extern u16 data_0208b5cc;
extern Unk_0208b5d8 *data_0208b5d8;
extern Unk_0208b5d8 *data_0208b5dc;
extern Unk_0208b5d8 *data_0208b5e0;
extern Unk_0208b5d8 *data_0208b5e4;
extern "C" void func_ov127_02098994(s32 *, s32);
extern "C" void *func_02023a5c(void *);
extern "C" void *_ZN18Unk_ov001_020cd098D1Ev(void *);

void Actor::setPosX(u32 a0)
{
	this->_060 = a0;
}

void Actor::incPosX(u32 a0)
{
	this->_060 += a0;
}

extern "C" void func_0202000c(u32 a0)
{
	data_0208b338 = a0;
}

extern "C" s32 func_0202001c()
{
	return data_0208b338;
}

extern "C" void func_0202002c(u32 a0)
{
	data_0208b34c = a0;
}

extern "C" s32 func_0202003c()
{
	return data_0208b34c;
}

extern "C" void func_0202004c(Vec3_32 *a0)
{
	func_02020068(((Unk_0202004c *)a0)->_004, ((Unk_0202004c *)a0)->_008, ((Unk_0202004c *)a0)->_00c);
}

extern "C" void func_02020068(s32 a0, s32 a1, s32 a2)
{
	data_0208b3b0._000 = a0;
	data_0208b3b0._004 = a1;
	data_0208b3b0._008 = a2;
}

extern "C" void func_02020080(Vec3_32 *a0)
{
	func_0202009c(((Unk_0202004c *)a0)->_004, ((Unk_0202004c *)a0)->_008, ((Unk_0202004c *)a0)->_00c);
}

extern "C" void func_0202009c(s32 a0, s32 a1, s32 a2)
{
	data_0208b3a4._000 = a0;
	data_0208b3a4._004 = a1;
	data_0208b3a4._008 = a2;
}

extern "C" u32 func_020200b4(s8 a0)
{
	return data_0208b354[a0];
}

extern "C" void func_020200c4(s8 a0, u32 a1)
{
	data_0208b354[a0] = a1;
}

extern "C" s32 func_02020114(s32 a0)
{
	return data_0208b33c[a0];
}

void func_02020128(u32 a0, u32 a1)
{
	data_0208b33c[a0] = a1;
}

extern "C" s32 func_0202013c(s8 a0)
{
	return data_0208b334[a0];
}

void func_02020150(u32 a0, u32 a1)
{
	data_0208b334[a0] = a1;
}

extern "C" void func_02020164(s32 a0, s32 a1)
{
	data_0208b344[a0] = a1;
}

extern "C" s32 func_02020178(s8 a0)
{
	return data_0208b350[a0];
}

extern "C" void func_0202018c(s32 a0, s32 a1)
{
	data_0208b350[a0] = a1;
}

extern "C" void func_020201a0(s16 a0)
{
	((PlayerBase *)Game::getPlayer(a0))->func_ov011_0212b384(a0);
}

extern "C" s32 func_020201b8(s32 a0)
{
	return data_0208b324[a0];
}

void func_020201c8(s32 a0, s32 a1)
{
	data_0208b324[a0] = a1;
}

extern "C" s32 func_020201d8(s32 a0)
{
	return data_0208b414[a0];
}

extern "C" void func_020201e8(s32 a0, s32 a1)
{
	data_0208b414[a0] = a1;
}

extern "C" s32 func_020201f8(s32 a0)
{
	return data_0208b3bc[a0];
}

extern "C" void func_0202020c(s32 a0, s32 a1)
{
	data_0208b3bc[a0] = a1;
}

extern "C" bool func_02020220(s32 a0)
{
	return data_0208b328[a0];
}

extern "C" void func_02020230(s8 a0, u32 a1)
{
	data_0208b328[a0] = a1;
}

extern "C" s32 GetHeldItem(s32 a0)
{
	return HeldItem[a0];
}

extern "C" void SetHeldItem(s32 a0, s32 a1)
{
	HeldItem[a0] = a1;
}

extern "C" u32 func_02020260(u8 a0)
{
	return data_0208b330[a0];
}

extern "C" void func_02020270(s32 a0, s32 a1)
{
	data_0208b330[a0] = a1;
}

extern "C" u32 func_02020280()
{
	return data_0208b340;
}

extern "C" void func_02020290(s32 a0)
{
	data_0208b340 = a0;
}

extern "C" s32 func_020202a0()
{
	return (s32)data_0208b348;
}

extern "C" void func_020202b0(s32 a0)
{
	data_0208b348 = a0;
}

extern "C" s32 func_020202c0(s32 a0)
{
	return data_0208b39c[a0];
}

extern "C" void func_020202d0(s32 a0, s32 a1)
{
	data_0208b39c[a0] = a1;
}

extern "C" s32 func_020202e0(s32 a0)
{
	return data_0208b38c[a0];
}

extern "C" void func_020202f0(s32 a0, s32 a1)
{
	data_0208b38c[a0] = a1;
}

void func_02020300(u32 a0, u32 a1)
{
	if ((a0 & ~1) == 0) {
		data_0208b384[a0] += a1;
		save._034 += a1;
	}
}

extern "C" s32 func_02020334(s32 a0)
{
	return data_0208b384[a0];
}

extern "C" void func_02020344(s32 a0, s32 a1)
{
	data_0208b384[a0] = a1;
}

extern "C" s32 func_0202040c(s32 a0)
{
	return data_0208b37c[a0];
}

extern "C" void func_0202041c(s32 a0, s32 a1)
{
	data_0208b37c[a0] = a1;
}

extern "C" void func_0202042c(s32 a0)
{
	data_0208b374[a0]++;
}

extern "C" void func_02020444(s32 a0, s32 a1)
{
	data_0208b374[a0] = a1;
}

extern "C" void func_02020454(s32 a0)
{
	data_0208b36c[a0]++;
}

s32 func_0202046c(s32 a0)
{
	return data_0208b36c[a0];
}

void func_0202047c(u8 a0, s32 a1)
{
	data_0208b36c[a0] = a1;
}

void func_0202048c(s8 a0)
{
	if (((data_ov000_020ca8b4 + 0xfff) >> 12) != 0) {
		data_0208b394[a0]++;
	}
}

extern "C" s32 func_020204c0(s32 a0)
{
	return data_0208b394[a0];
}

extern "C" void func_020204d0(s32 a0, s32 a1)
{
	data_0208b394[a0] = a1;
}

void func_02020544(u32 a0)
{
	if ((a0 & ~1) == 0 && data_0208b364[a0] < 0x63) {
		data_0208b364[a0]++;
	}
}

extern "C" s32 func_02020570(s32 a0)
{
	return data_0208b364[a0];
}

void func_02020580(u32 a0, u32 a1)
{
	data_0208b364[a0] = a1;
}

s32 func_020205ec()
{
	return Players[data_02085a7c];
}

s32 Game::getPlayer(u32 a0)
{
	return Players[a0];
}

extern "C" void func_02020618(s32 a0, s32 a1)
{
	Players[a1] = a0;
}

extern "C" s32 func_02020700()
{
	FS::Cache::loadFile(0x6e2, 1);
	FS::Cache::loadFile(0x6e0, 1);
	if ((data_02085a84 != 0 ? 1 : 0) == 0) {
		FS::Cache::loadFile(0x6e6, 1);
	}
	FS::Cache::loadFile(0xc52706db, 1);
	FS::Cache::loadFile(0xc52006d5, 1);
	if (func_020202a0() == 1) {
		if (func_02020260(0) == 1) {
			FS::Cache::loadFile(0x6e1, 1);
			func_020207f4();
		} else {
			FS::Cache::loadFile(0x6e4, 1);
			func_02020c64();
		}
	} else {
		FS::Cache::loadFile(0x6e1, 1);
		FS::Cache::loadFile(0x6e4, 1);
		func_02020c64();
		func_020207f4();
	}
	PlayerCap::loadResources();
	PlayerShell::loadResources();
	return 1;
}

extern "C" void func_020210dc(u32 a0)
{
	func_0204e87c(0, 0x1e);
	func_02011e7c(a0, 0);
	func_0204e52c(0x100);
}

extern "C" void func_020215bc(s32 a0, s32 a1, s32 a2, s32 a3)
{
	data_0208b4c8[a0]._001 = a1 ^ data_0208b4c8[a0]._000;
	data_0208b4c8[a0]._000 = a1;
	data_0208b4c8[a0]._002 = a2;
	data_0208b4c8[a0]._003 = a3;
}

extern "C" void TouchPad_init()
{
	func_020445e0();
	for (s32 i = 0; i < 4; i++) {
		data_0208b4d8[i] = 0;
	}
}

extern "C" void func_02021bf0(void *a0)
{
	Unk_02021bf0 *p = (Unk_02021bf0 *)a0;
	((Unk_02021bf0_2 *)p->_00c)->_024 = (((Unk_02021bf0_2 *)p->_00c)->_024 & ~1) | 1;
	p->_000 = 0;
}

extern "C" s32 func_02021e7c(void *a0, void *a1)
{
	Unk_02021e7c *p = (Unk_02021e7c *)a0;
	p->_004 = ((Unk_02021e7c_2 *)a1)->_04e;
	return 1;
}

extern "C" s32 func_02021f00()
{
	return 1;
}

extern "C" void func_02021f08()
{
}

extern "C" void func_02021f30()
{
	if (data_0208b520 != 0 && data_0208b520->_010 != 0) {
		((Unk_02021f30 *)data_0208b520->_010)->_03c = 0;
	}
}

extern "C" void func_02021f58(u32 a0)
{
	if (data_0208b520 != 0 && data_0208b520->_010 != 0) {
		((Unk_02021f58 *)data_0208b520->_010)->_03c = a0;
	}
}

extern "C" void func_02021ff0(s32 a0, s32 a1)
{
	s32 value = func_020220a4(a0);
	if (value != 0) {
		((Unk_02021ff0 *)value)->_074 = a1;
	}
}

extern "C" void func_02022008(s32 a0, s32 a1)
{
	s32 value = func_020220a4(a0);
	if (value != 0) {
		((Unk_02022008 *)value)->_058 = a1;
	}
}

void func_020221b4(Vec3_32 *a0)
{
	func_02022b64(0xa3, (Vec3_32 *)a0);
	func_02022b64(0xa4, (Vec3_32 *)a0);
}

void func_020221d8(Vec3_32 *a0)
{
	func_02022b64(0xa1, (Vec3_32 *)a0);
	func_02022b64(0xa2, (Vec3_32 *)a0);
}

void func_020221fc(Vec3_32 *a0)
{
	func_02022b64(0xa5, (Vec3_32 *)a0);
	func_02022b64(0xa6, (Vec3_32 *)a0);
}

void func_02022220(Vec3_32 *a0)
{
	func_02022b64(0x79, (Vec3_32 *)a0);
	func_02022b64(0x7a, (Vec3_32 *)a0);
}

extern "C" void func_02022244(Vec3_32 *a0)
{
	func_02022b64(0x76, (Vec3_32 *)a0);
	func_02022b64(0x77, (Vec3_32 *)a0);
	func_02022b64(0x78, (Vec3_32 *)a0);
}

extern "C" void func_02022a30(s32 a0, s32 a1, s32 a2)
{
	func_02022aac(a0, (void *)a1, a2, (s32)(void *)func_02022a44);
}

extern "C" void func_02022a44(void *a0, void *a1)
{
	Unk_02022a44 *p = (Unk_02022a44 *)a0;
	p->_074 = ((Unk_02022a44_2 *)a1)->_000;
}

extern "C" void func_02022a50(s32 a0, s32 a1, s32 a2)
{
	func_02022aac(a0, (void *)a1, a2, (s32)(void *)func_02022a64);
}

extern "C" void func_02022a64(void *a0, void *a1)
{
	Unk_02022a64 *p = (Unk_02022a64 *)a0;
	p->_05c = ((Unk_02022a64_2 *)a1)->_000;
}

extern "C" void func_02022a70(void *a0, void *a1)
{
	Unk_02022a70 *p = (Unk_02022a70 *)a0;
	p->_078 = ((Unk_02022a70_2 *)a1)->_000;
}

extern "C" void func_02022a7c(u32 a0, Vec3_32 *a1, Direction202 *a2)
{
	func_02022aac(a0, a1, (s32)a2, (s32)(void *)func_02022a90);
}

extern "C" void func_02022a90(void *a0, void *a1)
{
	Unk_02022a90 *p = (Unk_02022a90 *)a0;
	p->_050 = ((Unk_02022a90_2 *)a1)->_000;
	p->_052 = ((Unk_02022a90_2 *)a1)->_002;
	p->_054 = ((Unk_02022a90_2 *)a1)->_004;
}

extern "C" s32 func_02022d68()
{
	s32 value = func_02022d98(data_02085a94);
	return value != 0 ? ((Unk_02022d68 *)value)->_000 : 0x6c3;
}

extern "C" s32 func_0202308c(s32 a0)
{
	s32 value = data_0208b510;
	data_0208b510 = value + a0;
	return value;
}

extern "C" void func_020232bc(StageEntity *a0, Vec3_32 *a1)
{
	a0->assignView(a1);
}

extern "C" s32 func_020232c8(s32 a0)
{
	s32 result;
	func_ov127_02098994(&result, a0);
	return result;
}

extern "C" s32 func_020232e8()
{
	return (s32)data_0208b524;
}

extern "C" void func_020232f8(s32 a0)
{
	data_0208b524 = a0;
}

extern "C" s32 func_02023308()
{
	return (s32)data_0208b518;
}

extern "C" void func_02023318(s32 a0)
{
	data_0208b518 = a0;
}

s32 func_02023328(u16 a0)
{
	if (a0 >= 0x166 && a0 <= 0x180) {
		return 1;
	}
	return 0;
}

extern "C" s32 func_0202334c(u32 a0)
{
	if (a0 >= 0x154 && a0 <= 0x165) {
		return 1;
	}
	return 0;
}

extern "C" void func_020236bc()
{
}

extern "C" void func_020236c0()
{
}

extern "C" void func_020236c4()
{
	Nitro::Reset();
	*(volatile u32 *)0x4000440 = 3;
	*(volatile u32 *)0x4000454 = 0;
	*(volatile u32 *)0x4000440 = 2;
}

extern "C" void func_02023868(s32 a0)
{
	if (data_0208b578 != 0) {
		Nitro::func_02060ad8(a0);
		data_0208b57c = a0;
	}
}

#pragma thumb on
extern "C" void *_ZN12Unk_0208b658D2Ev(void *self)
{
	*(u32 **)self = _ZTV11dFaderColor;
	func_02023a5c(self);
	return self;
}

extern "C" void *func_02023904(void *self)
{
	*(u32 **)self = _ZTV11dFaderColor;
	func_02023a5c(self);
	operator delete(self);
	return self;
}

extern "C" void *func_02023920(void *self)
{
	*(u32 **)self = _ZTV11dFaderColor;
	func_02023a5c(self);
	return self;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023954(void *a0)
{
	Unk_02023954 *p = (Unk_02023954 *)a0;
	p->_004 = 0;
}
#pragma thumb off

#pragma thumb on
extern "C" void *func_02023a5c(void *self)
{
	*(u32 **)self = _ZTV16dFaderBrightness;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	return self;
}

extern "C" void *func_02023a70(void *self)
{
	*(u32 **)self = _ZTV16dFaderBrightness;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	operator delete(self);
	return self;
}

extern "C" void *func_02023a8c(void *self)
{
	*(u32 **)self = _ZTV16dFaderBrightness;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	return self;
}

extern "C" void *_ZN18Unk_ov001_020cd098D1Ev(void *self)
{
	*(u32 **)self = _ZTV6dFader;
	return self;
}

extern "C" void *func_02023aac(void *self)
{
	*(u32 **)self = _ZTV6dFader;
	operator delete(self);
	return self;
}

extern "C" void *func_02023ac0(void *self)
{
	*(u32 **)self = _ZTV6dFader;
	return self;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023acc()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023ad0()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023ad4()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023ad8()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023e50()
{
	if (data_0208b5e4 != 0) {
		data_0208b5e4->v01();
	}
}

#pragma thumb off

extern "C" void func_02023f04(s32 a0)
{
	save._344 = a0;
	switch (a0) {
	case 0:
		func_02023868(1);
		break;
	case 1:
		func_02023868(2);
		break;
	default:
		func_02023868(0);
		break;
	}
}

extern "C" void func_02024620()
{
	System::sleepSystemThread();
	if (data_0208b578 != 0) {
		func_ov130_02123768();
	}
}

extern "C" void func_020246d0()
{
	data_02088858 = func_02024760();
	func_0200f6b0();
}

extern "C" void func_020246f4()
{
	func_020103bc((s32)(void *)func_02024620, (s32)(void *)func_0202411c, (s32)(void *)func_02024650);
}

#pragma thumb on
extern "C" u8 func_020247a8(s32 a0, s32 a1)
{
	return *(&data_02026cd4[0][a1] + a0 * 4);
}

extern "C" u8 func_020247b8(s32 a0, s32 a1)
{
	return *(&data_02026cc8[0][a1] + a0 * 4);
}
#pragma thumb off

namespace FS {
s32 loadExtFile(u32);
s32 loadFileLZ77(u32, void *);
void unloadFile(void *);
}

namespace Nitro {
s32 func_02061e34();
s32 func_02061e84();
s32 func_0206202c();
s32 func_020620ac();
s32 func_02062138();
void func_02063a88(u32, u32, u32);
}

class Nitro_ {
public:
	static void func_02063af0(u16 *, u32, u32);
};

extern "C" void func_02024564();

extern "C" void func_02024564()
{
	FS::loadFileLZ77(0xc80d, (void *)Nitro::func_02061e84());
	FS::loadFileLZ77(0xc80d, (void *)Nitro::func_02061e34());
	s32 value = FS::loadExtFile(0xc809);
	Nitro_::func_02063af0((u16 *)value, 0, 0x200);
	MIi_CpuClear16(0, (void *)0x5000000, 2);
	Nitro::func_02063a88(value, 0, 0x200);
	MIi_CpuClear16(0, (void *)0x5000400, 2);
	FS::unloadFile((void *)value);
	FS::loadFileLZ77(0xc808, (void *)Nitro::func_020620ac());
	FS::loadFileLZ77(0xc808, (void *)Nitro::func_0206202c());
	FS::loadFileLZ77(0xc805, (void *)Nitro::func_02062138());
}

extern u8 data_0208b528;
extern "C" s32 func_02023370();

#pragma thumb on
extern "C" s32 func_02023370()
{
	return (s32)data_0208b528;
}
#pragma thumb off

extern u8 data_0208b578;
extern "C" s32 func_02023630();
extern "C" void func_ov130_02123768();

#pragma thumb on
extern "C" s32 func_02023630()
{
	if (data_0208b578 != 0) {
		func_ov130_02123768();
	}
	return 0;
}
#pragma thumb off

extern u8 data_ov130_02139638;
extern "C" s32 func_0202364c();
extern "C" void func_ov130_02122e5c();

#pragma thumb on
extern "C" s32 func_0202364c()
{
	data_ov130_02139638 = 0;
	func_ov130_02122e5c();
	return 0;
}
#pragma thumb off

extern "C" void func_02023664();
extern "C" void func_0202367c(s32, s32);

#pragma thumb on
extern "C" void func_02023664()
{
	func_0202367c(0xd, 0x78);
}
#pragma thumb off

extern "C" void func_02023670();
extern "C" void func_0202367c(s32, s32);

#pragma thumb on
extern "C" void func_02023670()
{
	func_0202367c(0xc, 0x3c);
}
#pragma thumb off

extern u8 data_ov130_02139638;
extern "C" s32 func_020236a4();
extern "C" void func_ov130_02122ef4();

#pragma thumb on
extern "C" s32 func_020236a4()
{
	data_ov130_02139638 = 1;
	func_ov130_02122ef4();
	return 0;
}
#pragma thumb off

struct Unk_0202395c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

extern "C" void func_0202395c(void *);

#pragma thumb on
extern "C" void func_0202395c(void *a0)
{
	Unk_0202395c *p = (Unk_0202395c *)a0;
	p->_004 = 0x1000;
}
#pragma thumb off

struct Unk_0202398c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

extern "C" s32 func_0202398c(void *);

#pragma thumb on
extern "C" s32 func_0202398c(void *a0)
{
	Unk_0202398c *p = (Unk_0202398c *)a0;
	if (p->_004 == 0x1000) {
		return 1;
	}
	return 0;
}
#pragma thumb off

struct Unk_020239a0 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

extern "C" s32 func_020239a0(void *);

#pragma thumb on
extern "C" s32 func_020239a0(void *a0)
{
	Unk_020239a0 *p = (Unk_020239a0 *)a0;
	if (p->_004 == 0) {
		return 1;
	}
	return 0;
}
#pragma thumb off

extern u16 data_0208b5b0;
extern u16 data_0208b5c8;
extern "C" void func_02023b30(s32, s32);

#pragma thumb on
extern "C" void func_02023adc()
{
	if (data_0208b5e0 != 0) {
		data_0208b5e0->v02();
	}
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023af8()
{
	if (data_0208b5dc != 0) {
		data_0208b5dc->v02();
	}
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023b14()
{
	if (data_0208b5d8 != 0) {
		data_0208b5d8->v02();
	}
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023b30(s32 a0, s32 a1)
{
	data_0208b5b0 = a0;
	data_0208b5c8 = a1;
}
#pragma thumb off

extern u16 data_0208b5a4;
extern u16 data_0208b5ac;
extern "C" void func_02023b44(s32, s32);

#pragma thumb on
extern "C" void func_02023b44(s32 a0, s32 a1)
{
	data_0208b5a4 = a0;
	data_0208b5ac = a1;
}
#pragma thumb off

extern u16 data_0208b598;
extern u16 data_0208b5b4;
extern "C" void func_02023b6c(s32, s32);

#pragma thumb on
void func_02023b58(u32 a0, u32 a1)
{
	data_0208b59c = a0;
	data_0208b5a0 = a1;
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023b6c(s32 a0, s32 a1)
{
	data_0208b5b4 = a0;
	data_0208b598 = a1;
}
#pragma thumb off

extern u16 data_0208b5b8;
extern u16 data_0208b5bc;
extern "C" void func_02023b80(s32, s32);

#pragma thumb on
extern "C" void func_02023b80(s32 a0, s32 a1)
{
	data_0208b5b8 = a0;
	data_0208b5bc = a1;
}
#pragma thumb off

extern u16 data_0208b5c0;
extern u16 data_0208b5c4;
extern "C" void func_02023b94(s32, s32);

#pragma thumb on
extern "C" void func_02023b94(s32 a0, s32 a1)
{
	data_0208b5c4 = a0;
	data_0208b5c0 = a1;
}
#pragma thumb off

extern u16 data_0208b5d0;
extern u16 data_0208b5d4;
extern "C" void func_02023bbc(s32, s32);

#pragma thumb on
void func_02023ba8(u32 a0, u32 a1)
{
	data_0208b5cc = a0;
	data_0208b5a8 = a1;
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023bbc(s32 a0, s32 a1)
{
	data_0208b5d4 = a0;
	data_0208b5d0 = a1;
}
#pragma thumb off

namespace Nitro {
void func_01ff9010();
}

extern u8 data_0203d07c;
extern u8 data_0208b584;
extern "C" void func_02023c28();

#pragma thumb on
extern "C" void func_02023c28()
{
	if (data_0203d07c != 0) {
		Nitro::func_01ff9010();
		*(volatile u32 *)0x4000540 = 3;
		data_0208b584 = 1;
	}
}
#pragma thumb off

class Vt5_0;
class Vt6_0;

struct Vt5_0 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual s32 v05();
};
struct Vt6_0 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual s32 v06();
};
extern "C" s32 func_02023968(void *);

#pragma thumb on
extern "C" s32 func_02023968(void *a0)
{
	if (((Vt5_0 *)a0)->v05() == 0 && ((Vt6_0 *)a0)->v06() == 0) {
		return 1;
	}
	return 0;
}
#pragma thumb off
