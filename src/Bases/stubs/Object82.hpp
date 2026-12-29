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
	u8 _pad_400[0x5];
	s8 _405; // 0x405
	s8 _406; // 0x406
	s8 _407; // 0x407
	s8 _408; // 0x408
	u8 _pad_409[0x9];
	u8 _412; // 0x412
	u8 _pad_413[0x9];
	Collider collider; // 0x41c
	s32 _488; // 0x488
	s32 _48c; // 0x48c
	s32 _490; // 0x490
	s32 _494; // 0x494
	void *_498; // 0x498
	void *_49c; // 0x49c
	void *_4a0; // 0x4a0
	Vec3_32 _4a4; // 0x4a4
	bool (Object82::**_4b4)(); // 0x4b4
	s32 _4b8; // 0x4b8
	s32 _4bc; // 0x4bc
	s32 _4c0; // 0x4c0
	s32 _4c4; // 0x4c4
	s32 _4c8; // 0x4c8
	s32 _4cc; // 0x4cc
	u16 _4d0; // 0x4d0
	u16 _4d2; // 0x4d2
	u8 _pad_4d4[0x2];
	u8 _4d6; // 0x4d6
	u8 _4d7; // 0x4d7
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
	bool func_ov111_0218a1b4();
	void func_ov111_0218a160();
	virtual s32 onDestroy();
	inline bool isState(bool (Object82::**state)()) { return this->_4b4 == state; }
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object82, 0x4dc);

extern ActorProfile Object82_Profile;

