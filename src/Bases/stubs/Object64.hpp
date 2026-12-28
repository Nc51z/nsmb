#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 64  |  ov022  |  profile @ 0x0213c548
class Object64 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object64::**_3f4)(); // 0x3f4
	s32 _3f8; // 0x3f8
	u16 _3fc; // 0x3fc
	u16 _3fe; // 0x3fe
	s8 _400; // 0x400
	u8 _pad_401[0x3];

	static void *create();
	inline Object64() {};
	inline ~Object64() {};

	bool func_ov022_0213c034();

	virtual s32 onUpdate();
	static bool loadResources();
	void func_ov022_0213c388();
	bool func_ov022_0213c3d0(bool (Object64::**)());
	virtual s32 onCreate();
	void func_ov022_0213c2ec();
	void func_ov022_0213c248();
};
NTR_SIZE_GUARD(Object64, 0x404);

extern ActorProfile Object64_Profile;

