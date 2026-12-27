#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 264  |  ov123  |  profile @ 0x0218f550
class Object264 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	static void *create();
	inline Object264() {};
	inline ~Object264() {};

	void func_ov123_0218deb8();
	void func_ov123_0218df24();
	void func_ov123_0218e09c();
	void func_ov123_0218e414();
	void func_ov123_0218e5c8();
	void func_ov123_0218e690();
	void func_ov123_0218e850();
	void func_ov123_0218e8f4();

	void func_ov123_0218d918();
};
NTR_SIZE_GUARD(Object264, 0x400);

class Unk_ov123_0218f564 : public Object264 {
public:
	u8 _pad0[0x20];
	Collider collider; // 0x420
	u8 _pad1[0x1c];
	Vec3_32 _4a8; // 0x4a8
	Vec3_32 _4b8; // 0x4b8
	u8 _pad2[0x18];

	inline Unk_ov123_0218f564() {};
	inline ~Unk_ov123_0218f564() {};
};
NTR_SIZE_GUARD(Unk_ov123_0218f564, 0x4e0);

extern ActorProfile Object264_Profile;

