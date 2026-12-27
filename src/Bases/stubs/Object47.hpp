#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slots 47, 48 share this class.
// ov100  |  vtable @ 0x02189798
class Object47 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad0[0x30];
	Model _42c; // 0x42c
	Model _4bc; // 0x4bc
	u8 _pad1[0x84];
	Vec3_32 _5d0; // 0x5d0
	Vec3_32 _5e0; // 0x5e0
	u8 _pad2[0x114];

	static void *create();
	inline Object47() {};
	inline ~Object47() {};

	static void *create2();

	void func_ov100_02188050();
	void func_ov100_0218871c();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object47, 0x704);

extern ActorProfile Object48_Profile;
extern ActorProfile Object47_Profile;
