#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 175  |  ov086  |  profile @ 0x0217eb60
class Object175 : public Unk_ov010_021256bc {
public:
	Model model; // 0x3f4
	TextureVec3 textureVec3; // 0x484
	u8 _pad0[0x4];
	RotatingPlatform rotatingPlatform[3]; // 0x4b8
	Vec3_32 _608; // 0x608
	u8 _pad1[0xc];

	static void *create();
	inline Object175() {};
	inline ~Object175() {};

	virtual s32 onDestroy();
	void func_ov086_0217e1e0();
};
NTR_SIZE_GUARD(Object175, 0x624);

extern ActorProfile Object175_Profile;

