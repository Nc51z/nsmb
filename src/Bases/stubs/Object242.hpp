#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 242  |  ov054  |  profile @ 0x02171020
class Object242 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x30];
	Collider collider; // 0x4e8
	Vec3_32 _554; // 0x554
	u8 _pad1[0x8];
	Vec2_32 _56c; // 0x56c
	u8 _pad2[0x4c];
	Vec2_32 _5c4; // 0x5c4
	u8 _pad3[0x18];

	static void *create();
	inline Object242() {};
	inline ~Object242() {};

	void func_ov054_0216a510();
	void func_ov054_0216a5d4();
	void func_ov054_0216a6c0();
	void func_ov054_0216a944();
	void func_ov054_0216a980();
	void func_ov054_0216aad8();
	void func_ov054_0216ac50();
	void func_ov054_0216ace0();
	void func_ov054_0216ad58();
	void func_ov054_0216b058();
};
NTR_SIZE_GUARD(Object242, 0x5e8);

extern ActorProfile Object242_Profile;

// MainProfileTable slot 243  |  ov054  |  profile @ 0x0217102c
class Object243 : public Object242 {
public:
	static void *create();
	inline Object243() {};
	inline ~Object243() {};
};
NTR_SIZE_GUARD(Object243, 0x5e8);

extern ActorProfile Object243_Profile;

// MainProfileTable slot 244  |  ov054  |  profile @ 0x02171038
class Object244 : public Object242 {
public:
	static void *create();
	inline Object244() {};
	inline ~Object244() {};
};
NTR_SIZE_GUARD(Object244, 0x5e8);

extern ActorProfile Object244_Profile;

// MainProfileTable slot 245  |  ov054  |  profile @ 0x02171044
class Object245 : public Object242 {
public:
	static void *create();
	inline Object245() {};
	inline ~Object245() {};
};
NTR_SIZE_GUARD(Object245, 0x5e8);

extern ActorProfile Object245_Profile;

// MainProfileTable slot 246  |  ov054  |  profile @ 0x02171050
class Object246 : public Object242 {
public:
	static void *create();
	inline Object246() {};
	inline ~Object246() {};
};
NTR_SIZE_GUARD(Object246, 0x5e8);

extern ActorProfile Object246_Profile;

// MainProfileTable slot 247  |  ov054  |  profile @ 0x0217105c
class Object247 : public Object242 {
public:
	static void *create();
	inline Object247() {};
	inline ~Object247() {};
};
NTR_SIZE_GUARD(Object247, 0x5e8);

extern ActorProfile Object247_Profile;

