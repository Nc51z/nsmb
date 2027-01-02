#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 278  |  ov054  |  profile @ 0x021702a8
class Object278 : public StageEntity {
public:
	typedef void (Object278::*StateFunc)();

	u8 _pad0[0x4];
	Texture texture; // 0x3f8
	StateFunc state; // 0x400
	StateFunc *states; // 0x408
	Vec3_32 _40c; // 0x40c
	u8 _pad1[0x5c];
	s8 _478; // 0x478
	u8 _pad2[0xb];

	static void *create();
	Object278();
	inline ~Object278() {};

	bool func_ov054_02164728();
	void func_ov054_02164744();
	void func_ov054_02164990();
	void func_ov054_02165e68();
	bool func_ov054_02165e9c(StateFunc state);
};
NTR_SIZE_GUARD(Object278, 0x484);

extern ActorProfile Object278_Profile;

// MainProfileTable slot 279  |  ov054  |  profile @ 0x021702b4
class Object279 : public StageEntity {
public:
	static void *create();
	inline Object279() {};
	inline ~Object279() {};
};

extern ActorProfile Object279_Profile;

