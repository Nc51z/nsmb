#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 121  |  ov054  |  profile @ 0x02170130
class Object121 : public StageEntity {
public:
	Model model; // 0x3f4
	u8 _pad0[0x8];
	ActiveCollider _48c[10]; // 0x48c
	Vec2_32 _b6c[10]; // 0xb6c
	Vec2_32 _be4[10]; // 0xbe4
	Vec2_32 _c5c[10]; // 0xc5c
	Vec3_16 _cd4[10]; // 0xcd4
	u8 _pad_d4c[0x2];
	u16 _d4e; // 0xd4e
	u16 _d50; // 0xd50
	u8 _pad_d52[0x22];

	static void *create();
	inline Object121() {};
	inline ~Object121() {};

	virtual void _21();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
	virtual bool _01();
};
NTR_SIZE_GUARD(Object121, 0xd74);

extern ActorProfile Object121_Profile;

