#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 347  |  ov128  |  profile @ 0x02100828
class Object347 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x5698];

	static void *create();
	Object347();
	inline ~Object347() {};

	void func_ov128_020f1ecc(u32);
	bool func_ov128_020f075c();
	void func_ov128_020efe70();
	bool func_ov128_020efa74();
};
NTR_SIZE_GUARD(Object347, 0x7bb8);

extern ObjectProfile Object347_Profile;

