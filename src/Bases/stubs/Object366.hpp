#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 366  |  ov129  |  profile @ 0x0211a460
class Object366 : public Unk_ov129_02118440 {
public:
	Unk_ov127_0209f010 _97c; // 0x97c
	Unk_ov129_020c0bdc _cec; // 0xcec
	u8 _pad0[0x40];
	Unk_ov129_020bcb58 _e28; // 0xe28
	u8 _pad_e3c[0x22c];
	s32 _1068; // 0x1068
	u8 _pad_106c[0x38];

	static void *create();
	inline Object366() {};
	inline ~Object366() {};

	void func_ov129_020eb320();
	void func_ov129_020eb558();
	void func_ov129_020eb6e4();
	void func_ov129_020ebecc(u32, u32);
	void func_ov129_020ebf34();
	void func_ov129_020eb0f4(u32, u32);
	void func_ov129_020eaeb0();
	bool func_ov129_020eae48();
	void func_ov129_020ebf84();
	void func_ov129_020ebac4();
};
NTR_SIZE_GUARD(Object366, 0x10a4);

extern ObjectProfile Object366_Profile;

