#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 164  |  ov100  |  profile @ 0x02189650
class Object164 : public Unk_ov010_021256bc {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform[2]; // 0x484
	u8 _pad_564[0xb];
	u8 _56f; // 0x56f

	static void *create();
	inline Object164() {};
	inline ~Object164() {};

	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object164, 0x570);

extern ActorProfile Object164_Profile;

