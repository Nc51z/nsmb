#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "Object257.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 86  |  ov054  |  profile @ 0x0216dd40
class Object86 : public Object257 {
public:
	u8 _pad0[0x1c];
	Collider collider; // 0x41c
	u8 _pad1[0xc];
	Vec3_32 _494; // 0x494
	u8 _pad2[0x8];

	static void *create();
	inline Object86() {};
	inline ~Object86() {};

	void func_ov054_021599a4();
	void func_ov054_02159ab8();
	void func_ov054_02159c94();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object86, 0x4ac);

extern ActorProfile Object86_Profile;

