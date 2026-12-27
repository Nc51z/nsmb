#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 362  |  ov129  |  profile @ 0x02118e20
class Object362 : public Unk_ov129_020b9754 {
public:
	Vec2_32 _0c0[4]; // 0x0c0
	u8 _pad0[0x44];
	Vec2_32 _134[4]; // 0x134
	Vec2_32 _164[4]; // 0x164
	Vec2_32 _194[4]; // 0x194
	Vec2_32 _1c4[4]; // 0x1c4
	Vec2_32 _1f4; // 0x1f4
	u8 _pad1[0x40];
	Vec2_32 _240[8]; // 0x240
	u8 _pad2[0x10c];

	static void *create();
	inline Object362() {};
	inline ~Object362() {};
};
NTR_SIZE_GUARD(Object362, 0x3ac);

extern ObjectProfile Object362_Profile;

