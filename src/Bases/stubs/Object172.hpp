#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 172  |  ov106  |  profile @ 0x0218ad60
class Object172 : public Unk_ov010_021256bc {
public:
	Model model; // 0x3f4
	Texture texture; // 0x484
	u8 _pad0[0x20];
	Vec3_32 _4ac; // 0x4ac
	u8 _pad1[0x20];

	static void *create();
	inline Object172() {};
	inline ~Object172() {};

	virtual s32 onDestroy();
	void func_ov106_0218aad4();
	void func_ov106_0218a6a8();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object172, 0x4dc);

extern ActorProfile Object172_Profile;

