#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 186  |  ov088  |  profile @ 0x021821a0
class Object186 : public Unk_ov010_021256bc {
public:
	Model model; // 0x3f4
	TextureVec3 textureVec3; // 0x484
	u8 _pad0[0x14];
	RotatingPlatform rotatingPlatform[4]; // 0x4c8
	u8 _pad1[0x8];

	static void *create();
	inline Object186() {};
	inline ~Object186() {};

	virtual s32 onDestroy();
	void func_ov088_0217f300();
	void func_ov088_0217f0b0();

	virtual bool onHeapCreated();

	static bool loadResources();
};
NTR_SIZE_GUARD(Object186, 0x690);

extern ActorProfile Object186_Profile;

