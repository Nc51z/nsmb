#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 240  |  ov010  |  profile @ 0x02124014
class Object240 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	static void *create();
	inline Object240() {};
	inline ~Object240() {};

	void func_ov010_020cfb84();
	void func_ov010_020cfdf0();
	void func_ov010_020cfe0c();
	void func_ov010_020cff44();

	void func_ov010_020cf698();
	void func_ov010_020d052c();
};
NTR_SIZE_GUARD(Object240, 0x400);

class Unk_ov010_02124048 : public Object240 {
public:
	u8 _pad0[0x1c];
	Collider collider; // 0x41c
	u8 _pad1[0x2c];
	Vec3_32 _4b4; // 0x4b4
	Vec3_32 _4c4; // 0x4c4
	Vec2_32 _4d4; // 0x4d4
	u8 _pad2[0x34];

	inline Unk_ov010_02124048() {};
	inline ~Unk_ov010_02124048() {};
};
NTR_SIZE_GUARD(Unk_ov010_02124048, 0x514);

extern ActorProfile Object240_Profile;

