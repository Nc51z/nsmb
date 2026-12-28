#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 153  |  ov071  |  profile @ 0x02179710
class Object153 : public StageEntity {
public:
	typedef bool (Object153::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	Vec3_32 _3f4; // 0x3f4
	StateFunction _404; // 0x404
	StateFunction _40c; // 0x40c
	u8 _pad_414[0x18];
	u8 _42c; // 0x42c
	u8 _pad_42d[0x3];

	static void *create();
	Object153();
	~Object153();

	virtual bool onHeapCreated();
	static bool loadResources();

	virtual bool onUpdate_0();

	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object153, 0x430);

extern ActorProfile Object153_Profile;

