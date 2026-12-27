#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 258  |  ov098  |  profile @ 0x021895d4
class Object258 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0x4];
	Vec3_32 _4a0; // 0x4a0
	Vec2_32 _4b0[62]; // 0x4b0
	u8 _pad1[0x194];
	Model model; // 0x92c
	u8 _pad2[0x8];
	Collider collider; // 0x9c4
	u8 _pad3[0x4];
	Vec3_32 _a34; // 0xa34
	Vec2_32 _a44; // 0xa44
	Vec2_32 _a50; // 0xa50
	u8 _pad4[0x44];

	static void *create();
	inline Object258() {};
	inline ~Object258() {};

	void func_ov098_02187120();
	void func_ov098_02187144();
	void func_ov098_021871f4();

	static bool loadResources();
};
NTR_SIZE_GUARD(Object258, 0xaa0);

extern ActorProfile Object258_Profile;

