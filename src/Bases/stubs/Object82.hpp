#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 82  |  ov111  |  profile @ 0x0218a518
class Object82 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	static void *create();
	inline Object82() {};
	inline ~Object82() {};

	void func_ov111_02189df8();
	void func_ov111_02189e98();
	void func_ov111_0218a124();
};
NTR_SIZE_GUARD(Object82, 0x400);

class Unk_ov111_0218a52c : public Object82 {
public:
	u8 _pad0[0x1c];
	Collider collider; // 0x41c
	u8 _pad1[0x1c];
	Vec3_32 _4a4; // 0x4a4
	u8 _pad2[0x28];

	inline Unk_ov111_0218a52c() {};
	inline ~Unk_ov111_0218a52c() {};
};
NTR_SIZE_GUARD(Unk_ov111_0218a52c, 0x4dc);

extern ActorProfile Object82_Profile;

