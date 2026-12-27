#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Unk_ov111_0218a638 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	inline Unk_ov111_0218a638() {};
	inline ~Unk_ov111_0218a638() {};
};
NTR_SIZE_GUARD(Unk_ov111_0218a638, 0x400);

// MainProfileTable slot 82  |  ov111  |  profile @ 0x0218a518
class Object82 : public Unk_ov111_0218a638 {
public:
	u8 _pad0[0x1c];
	Collider collider; // 0x41c
	s32 _488; // 0x488
	s32 _48c; // 0x48c
	u8 _pad_490[0x14];
	Vec3_32 _4a4; // 0x4a4
	bool (Object82::**_4b4)(); // 0x4b4
	s32 _4b8; // 0x4b8
	u8 _pad_4bc[0xc];
	s32 _4c8; // 0x4c8
	s32 _4cc; // 0x4cc
	u8 _pad_4d0[0x8];
	s8 _4d8; // 0x4d8
	u8 _pad_4d9[0x3];

	static void *create();
	inline Object82() {};
	inline ~Object82() {};

	bool func_ov111_02189df8();
	bool func_ov111_02189e98();
	bool func_ov111_0218a124();
	bool func_ov111_0218a2c8(bool (Object82::**)());
	void func_ov111_0218a280();
	void func_ov111_0218a1b4();
	void func_ov111_0218a160();
	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object82, 0x4dc);

extern ActorProfile Object82_Profile;

