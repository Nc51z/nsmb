#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 257  |  ov054  |  profile @ 0x0216d744
class Object257 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	static void *create();
	inline Object257() {};
	inline ~Object257() {};

	void func_ov054_02157e38();
	void func_ov054_02157fc4();
	void func_ov054_02158150();
};
NTR_SIZE_GUARD(Object257, 0x400);

class Unk_ov054_0216d774 : public Object257 {
public:
	u8 _pad0[0x1c];
	Collider collider; // 0x41c
	u8 _pad1[0x4];
	Vec3_32 _48c; // 0x48c
	Vec3_32 _49c; // 0x49c
	Vec2_32 _4ac; // 0x4ac
	u8 _pad2[0x10];

	inline Unk_ov054_0216d774() {};
	inline ~Unk_ov054_0216d774() {};
};
NTR_SIZE_GUARD(Unk_ov054_0216d774, 0x4c8);

extern ActorProfile Object257_Profile;

