#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "Object257.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 251  |  ov054  |  profile @ 0x0216d9ac
class Object251 : public Object257 {
public:
	u8 _pad0[0x20];
	Collider collider; // 0x420
	Vec3_32 _48c; // 0x48c
	Vec2_32 _49c; // 0x49c
	u8 _pad1[0x18];

	static void *create();
	inline Object251() {};
	inline ~Object251() {};

	void func_ov054_02158a94();
	void func_ov054_02158be8();
	void func_ov054_02158d3c();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object251, 0x4c0);

extern ActorProfile Object251_Profile;

// MainProfileTable slot 252  |  ov054  |  profile @ 0x0216d9b8
class Object252 : public Object251 {
public:
	static void *create();
	inline Object252() {};
	inline ~Object252() {};
};
NTR_SIZE_GUARD(Object252, 0x4c0);

extern ActorProfile Object252_Profile;

// MainProfileTable slot 253  |  ov054  |  profile @ 0x0216d9c4
class Object253 : public Object251 {
public:
	static void *create();
	inline Object253() {};
	inline ~Object253() {};
};
NTR_SIZE_GUARD(Object253, 0x4c0);

extern ActorProfile Object253_Profile;

