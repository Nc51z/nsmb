#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 60  |  ov025  |  profile @ 0x021416b0
class Object60 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	u32 _3f4[2]; // 0x3f4
	bool (Object60::**_3fc)(); // 0x3fc
	Vec3_32 _400; // 0x400
	Vec3_32 _410; // 0x410
	u8 _pad_420[0x1a];
	u8 _43a; // 0x43a
	u8 _pad_43b[0x1];
	s8 _43c; // 0x43c
	u8 _pad_43d[0x3];

	static void *create();
	inline Object60() {};
	inline ~Object60() {};

	bool func_ov025_0213c13c();
	bool func_ov025_0213cb90();

	virtual s32 onUpdate();
	void func_ov025_0213ce5c();
	void func_ov025_0213bfec();
	bool func_ov025_0213cea4(bool (Object60::**)());
	bool func_ov025_0213cdec(Actor *);
	s32 func_ov025_0213cc3c();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object60, 0x440);

extern ActorProfile Object60_Profile;

