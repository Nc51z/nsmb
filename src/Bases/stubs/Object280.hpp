#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 280  |  ov054  |  profile @ 0x02170290
class Object280 : public StageEntity {
public:
	static void *create();
	inline Object280() {};
	inline ~Object280() {};

	static bool loadResources();
	bool func_ov054_02164700();
};

extern ActorProfile Object280_Profile;

// MainProfileTable slot 281  |  ov054  |  profile @ 0x0217029c
class Object281 : public StageEntity {
public:
	static void *create();
	inline Object281() {};
	inline ~Object281() {};

	static bool loadResources();
};

extern ActorProfile Object281_Profile;

