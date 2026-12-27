#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 199  |  ov118  |  profile @ 0x02190034
class Object199 : public StageEntity {
public:
	u8 _pad0[0x4];
	Unk_ov118_0218f880 _3f8[16]; // 0x3f8
	Unk_ov118_0218f870 _af8[2]; // 0xaf8
	Vec2_32 _b38[34]; // 0xb38
	Vec2_32 _cd0[129]; // 0xcd0
	u8 _pad1[0x14];

	static void *create();
	inline Object199() {};
	inline ~Object199() {};
};
NTR_SIZE_GUARD(Object199, 0x12f0);

extern ActorProfile Object199_Profile;

