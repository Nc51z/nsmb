#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 94  |  ov010  |  profile @ 0x021261b4
class Object94 : public StageEntity {
public:
	u8 _pad0[0x80];

	static void *create();
	inline Object94() {};
	inline ~Object94() {};

	virtual void pendingDestroy();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object94, 0x474);

extern ActorProfile Object94_Profile;

// MainProfileTable slot 95  |  ov010  |  profile @ 0x021261c0
class Object95 : public StageEntity {
public:
	static void *create();
	inline Object95() {};
	inline ~Object95() {};
};

extern ActorProfile Object95_Profile;

