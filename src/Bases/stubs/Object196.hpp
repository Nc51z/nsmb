#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 196  |  ov107  |  profile @ 0x0218a870
class Object196 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad0[0x14];
	Vec2_32 _410[9]; // 0x410
	u8 _pad1[0x20];
	UnkVec2Entry _49c[25]; // 0x49c
	Vec2_32 _62c[4]; // 0x62c
	Vec2_32 _65c[5]; // 0x65c

	static void *create();
	inline Object196() {};
	inline ~Object196() {};

	void func_ov107_02189d84();
	void func_ov107_02189fe4();

	virtual void pendingDestroy();

	static bool loadResources();
};
NTR_SIZE_GUARD(Object196, 0x698);

extern ActorProfile Object196_Profile;

