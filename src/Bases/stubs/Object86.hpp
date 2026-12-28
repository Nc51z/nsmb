#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "Object257.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 86  |  ov054  |  profile @ 0x0216dd40
class Object86 : public Object257 {
public:
	s32 _400; // 0x400
	u8 _pad_404[0x1];
	s8 _405; // 0x405
	s8 _406; // 0x406
	s8 _407; // 0x407
	s8 _408; // 0x408
	u8 _pad_409[0x2];
	u8 _40b; // 0x40b
	u8 _40c; // 0x40c
	u8 _pad_40d[0x5];
	u8 _412; // 0x412
	u8 _413; // 0x413
	u8 _pad_414[0x8];
	Collider collider; // 0x41c
	bool (Object86::**_488)(); // 0x488
	u64 _48c; // 0x48c
	Vec3_32 _494; // 0x494
	u16 _4a4; // 0x4a4
	u16 _4a6; // 0x4a6
	u16 _4a8; // 0x4a8
	u8 _4aa; // 0x4aa
	s8 _4ab; // 0x4ab

	static void *create();
	inline Object86() {};
	inline ~Object86() {};

	bool func_ov054_021599a4();
	bool func_ov054_02159ab8();
	bool func_ov054_02159c94();

	virtual s32 onDestroy();
	bool func_ov054_02159de0(bool (Object86::**)());
	void func_ov054_02159d98();
	virtual s32 onRender();
	bool func_ov054_02159d0c();
	virtual s32 onUpdate();
	void func_ov054_02159bc4();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object86, 0x4ac);

extern ActorProfile Object86_Profile;

