#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

struct Unk_Object374 {
	Vec2_32 _00; // 0x00
	Vec2_32 _0c; // 0x0c
};

// MainProfileTable slot 374  |  ov129  |  profile @ 0x02118fd0
class Object374 : public Unk_ov129_02118440 {
public:
	Unk_ov127_0209f010 _97c; // 0x97c
	Unk_ov129_020ccd58 _cec[208]; // 0xcec
	u8 _pad0[0x1040];
	Unk_Object374 _81ec; // 0x81ec
	u8 _pad1[0x8];
	Unk_ov129_020bcb58 _820c; // 0x820c
	u8 _pad2[0xac];
	Vec2_32 _82cc[4]; // 0x82cc
	u8 _pad3[0x54];

	static void *create();
	inline Object374() {};
	inline ~Object374() {};
};
NTR_SIZE_GUARD(Object374, 0x8350);

extern ObjectProfile Object374_Profile;

