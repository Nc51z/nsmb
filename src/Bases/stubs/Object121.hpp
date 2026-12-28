#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 121  |  ov054  |  profile @ 0x02170130
class Object121 : public StageEntity {
public:
	typedef bool (Object121::*StateFunction)();

	Model model; // 0x3f4
	StateFunction updateFunction; // 0x484
	ActiveCollider _48c[10]; // 0x48c
	Vec2_32 _b6c[10]; // 0xb6c
	Vec2_32 _be4[10]; // 0xbe4
	Vec2_32 _c5c[10]; // 0xc5c
	Vec3_16 _cd4[10]; // 0xcd4
	u8 _pad_d4c[0x2];
	u16 _d4e; // 0xd4e
	u16 _d50; // 0xd50
	u8 _pad_d52[0x1e];
	s8 updateStep; // 0xd70
	u8 _pad_d71[0x3];

	static void *create();
	inline Object121() {};
	inline ~Object121() {};

	virtual void _21();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
	virtual bool _01();

	bool switchState(StateFunction);
};
NTR_SIZE_GUARD(Object121, 0xd74);

extern ActorProfile Object121_Profile;

