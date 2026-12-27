#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 209  |  ov088  |  profile @ 0x02182578
class Object209 : public StageEntity {
public:
	Model model; // 0x3f4
	Texture texture; // 0x484
	u8 _pad0[0x24];
	Collider _4b0; // 0x4b0
	Collider _51c; // 0x51c
	Collider _588; // 0x588
	Vec2_32 _5f4[3]; // 0x5f4
	u8 _pad1[0x8];
	Vec2_32 _620; // 0x620
	Vec2_32 _62c; // 0x62c
	Vec2_32 _638; // 0x638
	Vec2_32 _644; // 0x644
	Vec2_32 _650; // 0x650
	u8 _pad2[0xc];
	Vec3_32 _668; // 0x668
	u8 _pad3[0x14];

	static void *create();
	inline Object209() {};
	inline ~Object209() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object209, 0x68c);

extern ActorProfile Object209_Profile;

