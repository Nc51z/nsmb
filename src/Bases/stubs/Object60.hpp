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
	s32 _420; // 0x420
	u8 _pad_424[0x4];
	u16 _428; // 0x428
	u16 _42a; // 0x42a
	u16 _42c; // 0x42c
	u16 _42e; // 0x42e
	u16 _430; // 0x430
	u16 _432; // 0x432
	u16 _434; // 0x434
	u16 _436; // 0x436
	u8 _438; // 0x438
	u8 _439; // 0x439
	u8 _43a; // 0x43a
	u8 _43b; // 0x43b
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
	void func_ov025_0213cc8c(Actor *, s32);
	virtual s32 onCreate();
	void func_ov025_0213c544();
	void func_ov025_0213c628(StageEntity *, StageEntity *, s32);
	void func_ov025_0213c7ec(Actor *);
};
NTR_SIZE_GUARD(Object60, 0x440);

extern ActorProfile Object60_Profile;

