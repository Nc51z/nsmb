#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 111  |  ov033  |  profile @ 0x021446d0
class Object111 : public StageEntity {
public:
	typedef bool (Object111::*StateFunction)();

	u8 _pad_3f2[0x11];
	u8 _403; // 0x403
	u8 _pad_404[0x1];
	s8 updateStep; // 0x405
	u8 _pad_406[0x2];
	StateFunction updateFunction; // 0x408
	u8 _pad_410[0x1c];
	CollisionManager collisionManager; // 0x42c
	u8 _pad1[0x10];
	Vec3_32 _4f4[120]; // 0x4f4
	u8 _pad2[0x310];
	ModelAnm modelAnm[5]; // 0xf84
	Animation animation[5]; // 0x12cc
	Vec3_32 _136c[5]; // 0x136c
	u8 _pad3[0x14];
	ActiveCollider _13d0[5]; // 0x13d0
	u8 _pad4[0x88];

	static void *create();
	inline Object111() {};
	inline ~Object111() {};

	virtual void pendingDestroy();
	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();

	virtual bool _01();
	virtual void _11();
	void func_ov033_02142e20();

	bool switchState(StateFunction);
	void updateState();
};
NTR_SIZE_GUARD(Object111, 0x17c8);

extern ActorProfile Object111_Profile;

