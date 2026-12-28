#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 343  |  ov128  |  profile @ 0x020ffda8
class Object343 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad_2520[0x1000];
	s32 _3520; // 0x3520
	u8 _pad_3524[0x10];
	u16 _3534; // 0x3534
	u8 _pad_3536[0x2];
	u8 _3538; // 0x3538
	u8 _3539; // 0x3539
	u8 _353a; // 0x353a
	u8 _pad_353b[0x1];

	static void *create();
	inline Object343() {};
	inline ~Object343() {};

	void func_ov128_020e24f8();
	void func_ov128_020e2528();
	void func_ov128_020e4578();
	void func_ov128_020e4da4();
	bool func_ov128_020e5b3c();
	void func_ov128_020e23a4();
	void func_ov128_020e2214();
	void func_ov128_020e4c9c();
	void func_ov128_020e26c0();
	void func_ov128_020e15bc();
};
NTR_SIZE_GUARD(Object343, 0x353c);

extern ObjectProfile Object343_Profile;

