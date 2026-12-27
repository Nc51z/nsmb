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
	void (Object86::**_488)(); // 0x488
	u8 _pad_48c[0x8];
	Vec3_32 _494; // 0x494
	u8 _pad_4a4[0x7];
	s8 _4ab; // 0x4ab

	static void *create();
	inline Object86() {};
	inline ~Object86() {};

	void func_ov054_021599a4();
	void func_ov054_02159ab8();
	void func_ov054_02159c94();

	virtual s32 onDestroy();
	bool func_ov054_02159de0(void (Object86::**)());
	void func_ov054_02159d98();
};
NTR_SIZE_GUARD(Object86, 0x4ac);

extern ActorProfile Object86_Profile;

