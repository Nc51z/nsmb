#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 369  |  ov129  |  profile @ 0x0211a948
class Object369 : public Unk_ov129_020b9754 {
public:
	u8 _pad_0c0[0x1af0];
	s32 _1bb0; // 0x1bb0
	s32 _1bb4; // 0x1bb4
	u8 _pad_1bb8[0x3c0];
	Unk_ov129_020c0bdc _1f78; // 0x1f78
	u8 _pad1[0x18];

	static void *create();
	inline Object369() {};
	inline ~Object369() {};

	void func_ov129_020f1a1c();
	void func_ov129_020f4ca8();
	bool func_ov129_020f4d7c();
	void func_ov129_020f1fb0();
	void func_ov129_020f3234();
	void func_ov129_020f3454();
	void func_ov129_020f3f44();
	void func_ov129_020f1e38();
	void func_ov129_020f1294();
	void func_ov129_020f0f04();
	void func_ov129_020f0c48();
	void func_ov129_020f2fe0();
	void func_ov129_020f17e0();
};
NTR_SIZE_GUARD(Object369, 0x208c);

extern ObjectProfile Object369_Profile;

