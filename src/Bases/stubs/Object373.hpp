#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 373  |  ov129  |  profile @ 0x0211b3cc
class Unk_ov129_02102aa0 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x3c];
	s32 _04c; // 0x04c
	u8 _pad_050[0x4];
	u32 _054; // 0x054
	s32 _058; // 0x058
	u8 _pad_05c[0x10];
	s32 _06c; // 0x06c
	s32 _070; // 0x070
	u8 _pad_074[0x4];
	s32 _078; // 0x078
	s32 _07c; // 0x07c
	u8 _pad_080[0x4];
	s32 _084; // 0x084
	s32 _088; // 0x088
	s32 _08c; // 0x08c
	u8 _pad_090[0x4];
	s32 _094; // 0x094
	s32 _098; // 0x098
	u8 _pad_09c[0x4];
	s32 _0a0; // 0x0a0
	s32 _0a4; // 0x0a4

	void func_ov129_02102bc8();
};

class Object373 : public Unk_ov129_02118440 {
public:
	typedef void (Object373::*StateFunc)();
	Unk_ov127_0209f010 _97c; // 0x97c
	Unk_ov129_02102f54 _cec[104]; // 0xcec
	u8 _pad_512c[0x738];
	s32 _5864; // 0x5864
	s32 _5868[4]; // 0x5868
	s32 _5878; // 0x5878
	s32 _587c; // 0x587c
	s32 _5880; // 0x5880
	u8 _5884; // 0x5884
	u8 _pad_5885[0x96];
	u8 _591b; // 0x591b
	u8 _pad_591c[0x4];
	StateFunc _5920; // 0x5920

	static void *create();
	inline Object373() {};
	inline ~Object373() {};

	void func_ov129_02100b50();
	void func_ov129_021025a0();

	void func_ov129_02100c0c(u32, u32);
	void func_ov129_02100c94(u32, u32);
	void func_ov129_0210158c();
	void func_ov129_02101818();
	void func_ov129_02101fb4();
};
NTR_SIZE_GUARD(Object373, 0x5928);

extern ObjectProfile Object373_Profile;

