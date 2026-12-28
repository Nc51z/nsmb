#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 177  |  ov020  |  profile @ 0x021332f4
struct Object177_Spawn {
	u32 settings;
	u8 direction;
};

struct Object177_Velocity {
	s32 _0;
	s32 _4;
	s32 x;
	s32 y;
};

class Object177 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	const Object177_Spawn *_3f4; // 0x3f4
	u16 _3f8; // 0x3f8
	u8 _3fa; // 0x3fa
	u8 _pad_3fb[0x1];

	static void *create();
	inline Object177() {};
	inline ~Object177() {};

	virtual bool onUpdate_0();
	virtual s32 onCreate();
};

extern ActorProfile Object177_Profile;

