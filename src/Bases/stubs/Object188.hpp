#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 188  |  ov097  |  profile @ 0x02188970
class Object188 : public StageEntity {
public:
	u8 _pad0[0xc];
	Texture texture[3]; // 0x400
	u8 _pad1[0x18];
	Collider collider; // 0x430
	u8 _pad2[0xa4];

	static void *create();
	inline Object188() {};
	inline ~Object188() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object188, 0x540);

extern ActorProfile Object188_Profile;

