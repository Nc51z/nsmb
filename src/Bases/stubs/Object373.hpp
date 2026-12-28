#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 373  |  ov129  |  profile @ 0x0211b3cc
class Object373 : public Unk_ov129_02118440 {
public:
	Unk_ov127_0209f010 _97c; // 0x97c
	Unk_ov129_02102f54 _cec[104]; // 0xcec
	u8 _pad0[0x7fc];

	static void *create();
	inline Object373() {};
	inline ~Object373() {};

	void func_ov129_02100b50();
	void func_ov129_021025a0();
};
NTR_SIZE_GUARD(Object373, 0x5928);

extern ObjectProfile Object373_Profile;

