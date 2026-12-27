#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 278  |  ov054  |  profile @ 0x021702a8
class Object278 : public StageEntity {
public:
	u8 _pad0[0x4];
	Texture texture; // 0x3f8
	u8 _pad1[0x84];

	static void *create();
	Object278();
	inline ~Object278() {};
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

