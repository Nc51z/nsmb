#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

struct Unk_Object374 {
	Vec2_32 _00; // 0x00
	Vec2_32 _0c; // 0x0c
};

// MainProfileTable slot 374  |  ov129  |  profile @ 0x02118fd0
class Unk_ov129_020cca04 {
public:
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	s32 _018; // 0x018
	u8 _01c; // 0x01c
	u8 _pad_01d[0x2f];
	s32 _04c; // 0x04c
	s32 _050; // 0x050
	u8 _pad_054[0x4];
	s32 _058; // 0x058
	s32 _05c; // 0x05c
	s32 _060; // 0x060
	u8 _pad_064[0x4];
	s32 _068; // 0x068
	s32 _06c; // 0x06c
	u8 _pad_070[0x4];
	s32 _074; // 0x074
	s32 _078; // 0x078

	void func_ov129_020cca5c();
	void func_ov129_020ccac0();
	void func_ov129_020ccc14();
	void func_ov129_020ccc60();
};

class Object374 : public Unk_ov129_02118440 {
public:
	typedef void (Object374::*StateFunc)();
	Unk_ov127_0209f010 _97c; // 0x97c
	Unk_ov129_020ccd58 _cec[208]; // 0xcec
	u8 _pad0[0x1040];
	Unk_Object374 _81ec; // 0x81ec
	u8 _pad1[0x8];
	Unk_ov129_020bcb58 _820c; // 0x820c
	s32 _8220; // 0x8220
	s32 _8224[5]; // 0x8224
	s16 _8238; // 0x8238
	u8 _pad_823a[0x2];
	s32 _823c; // 0x823c
	s32 _8240; // 0x8240
	s32 _8244; // 0x8244
	s32 _8248; // 0x8248
	s32 _824c; // 0x824c
	u8 _pad_8250[0x50];
	s32 _82a0; // 0x82a0
	s32 _82a4; // 0x82a4
	s32 _82a8; // 0x82a8
	s32 _82ac[4]; // 0x82ac
	u8 _pad_82bc[0x4];
	s32 _82c0; // 0x82c0
	s32 _82c4; // 0x82c4
	s32 _82c8; // 0x82c8
	Vec2_32 _82cc[4]; // 0x82cc
	s32 _82fc; // 0x82fc
	u8 _pad_8300[0x4];
	s32 _8304[4]; // 0x8304
	s32 _8314[4]; // 0x8314
	u8 _pad_8324[0x10];
	u8 _8334[4]; // 0x8334
	u8 _8338[4]; // 0x8338
	u8 _833c[4]; // 0x833c
	u8 _8340; // 0x8340
	u8 _8341; // 0x8341
	u8 _8342; // 0x8342
	u8 _pad_8343[0x5];
	StateFunc _8348; // 0x8348

	static void *create();
	inline Object374() {};
	inline ~Object374() {};

	void func_ov129_020c9888(u32);
	void func_ov129_020c9ea4();
	bool func_ov129_020cc02c();
	void func_ov129_020cc1f8();
	void func_ov129_020cbca4();
	void func_ov129_020cbcd8();
	void func_ov129_020cbdb4();
	void func_ov129_020cbed0();
	void func_ov129_020cbc68();

	bool func_ov129_020cc300(u32);
	bool func_ov129_020cc260(u32);

	void func_ov129_020c9fe8(u32, u32);
	void func_ov129_020ca188();
	void func_ov129_020ca2e8();
	void func_ov129_020ca3d0();
	void func_ov129_020ca574();
	void func_ov129_020ca630();
	void func_ov129_020ca6d4();
	void func_ov129_020ca828();
	void func_ov129_020ca850();
	void func_ov129_020cb45c();

	void func_ov129_020ca650();

	void func_ov129_020ca334();
	void func_ov129_020ca5a8();
	void func_ov129_020cad04();
	void func_ov129_020cc64c();
	bool func_ov129_020c9e38(s32);
	void func_ov129_020cc39c();
	bool func_ov129_020cc3d0();
};
NTR_SIZE_GUARD(Object374, 0x8350);

extern ObjectProfile Object374_Profile;

