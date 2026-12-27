#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 356  |  ov128  |  profile @ 0x02100938
class Object356 : public Unk_ov128_020bb3b4 {
public:
	Unk_ov128_020f553c _2520[20]; // 0x2520
	Vec2_32 _3010[40]; // 0x3010
	Vec2_32 _31f0[40]; // 0x31f0
	Vec2_32 _33d0[40]; // 0x33d0
	u8 _pad0[0x120];
	Vec2_32 _36d0[40]; // 0x36d0
	Vec2_32 _38b0[40]; // 0x38b0
	u8 _pad1[0x1d8];

	static void *create();
	inline Object356() {};
	inline ~Object356() {};
};
NTR_SIZE_GUARD(Object356, 0x3c68);

extern ObjectProfile Object356_Profile;

