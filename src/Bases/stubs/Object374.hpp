#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

struct Unk_Object374 {
	Vec2_32 _00; // 0x00
	Vec2_32 _0c; // 0x0c
};

// MainProfileTable slot 374  |  ov129  |  profile @ 0x02118fd0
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
	u8 _pad_8238[0x10];
	s32 _8248; // 0x8248
	u8 _pad_824c[0x54];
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
	u8 _pad_8300[0x38];
	u8 _8338[4]; // 0x8338
	u8 _833c[4]; // 0x833c
	u8 _pad_8340[0x1];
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
};
NTR_SIZE_GUARD(Object374, 0x8350);

extern ObjectProfile Object374_Profile;

