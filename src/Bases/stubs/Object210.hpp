#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 210  |  ov118  |  profile @ 0x0218feec
class Object210 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	Vec3_16 _4f4; // 0x4f4
	Vec3_16 _500; // 0x500
	Vec3_32 _50c; // 0x50c
	u8 _pad0[0x10];
	Vec3_32 _52c; // 0x52c
	Vec3_16 _53c; // 0x53c
	Vec3_32 _548[7]; // 0x548
	u8 _pad1[0x24];

	static void *create();
	inline Object210() {};
	inline ~Object210() {};

	void func_ov118_0218e544();
	void func_ov118_0218e698();
	void func_ov118_0218e6a8();
	void func_ov118_0218ea2c();
	void func_ov118_0218ea78();
	void func_ov118_0218eb98();

	static bool loadResources();
};
NTR_SIZE_GUARD(Object210, 0x5dc);

extern ActorProfile Object210_Profile;

