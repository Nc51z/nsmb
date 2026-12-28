#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 373  |  ov129  |  profile @ 0x0211b3cc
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

