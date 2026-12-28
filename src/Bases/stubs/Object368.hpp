#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 368  |  ov129  |  profile @ 0x02119598
class Object368 : public Unk_ov129_020b9754 {
public:
	u8 _pad_0c0[0x5a4];
	s32 _664; // 0x664
	u8 _pad_668[0xa];
	u8 _672; // 0x672
	u8 _673; // 0x673
	u8 _674; // 0x674
	u8 _675; // 0x675
	u8 _pad_676[0x6];

	static void *create();
	inline Object368() {};
	inline ~Object368() {};

	void func_ov129_020d4740();
	void func_ov129_020d4d74();
	void func_ov129_020d4d80();
	void func_ov129_020d4e10();
	bool func_ov129_020d4e28(u32, u32);
	void func_ov129_020d4d9c();
	void func_ov129_020d3328(u32, u32);
	void func_ov129_020d498c();
	void func_ov129_020d3430();
	void func_ov129_020d3a40();
};
NTR_SIZE_GUARD(Object368, 0x67c);

extern ObjectProfile Object368_Profile;

