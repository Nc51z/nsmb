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
	bool (Object47::**_54c)(); // 0x54c
	u8 _pad_550[0x80];
	Vec3_32 _5d0; // 0x5d0
	Vec3_32 _5e0; // 0x5e0
	u8 _pad_5f0[0x110];
	s8 _700; // 0x700
	u8 _pad_701[0x3];

	static void *create();
	inline Object47() {};
	inline ~Object47() {};

	static void *create2();

	bool func_ov100_02188050();
	bool func_ov100_0218871c();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();
	bool func_ov100_021889dc(bool (Object47::**)());
	void func_ov100_02188994();
};
NTR_SIZE_GUARD(Object47, 0x704);

extern ActorProfile Object48_Profile;
extern ActorProfile Object47_Profile;
