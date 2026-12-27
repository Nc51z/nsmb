#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 107  |  ov070  |  profile @ 0x02177488
class Object107 : public StageEntity {
public:
	typedef bool (Object107::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	u32 _3fc; // 0x3fc
	u16 _400; // 0x400
	s8 updateStep; // 0x402
	u8 _403; // 0x403

	static void *create();
	inline Object107() {};
	inline ~Object107() {};

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onUpdate();
	virtual s32 onCreate();
	bool func_ov070_02175ad8(u32);
	u32 func_ov070_02175c14(StageEntity *);
};

extern ActorProfile Object107_Profile;

