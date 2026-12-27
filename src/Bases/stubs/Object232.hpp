#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 232  |  ov098  |  profile @ 0x02189718
class Object232 : public StageEntity {
public:
	static void *create();
	inline Object232() {};
	inline ~Object232() {};

	virtual void pendingDestroy();
	static bool loadResources();
};

extern ActorProfile Object232_Profile;

