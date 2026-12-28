#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 157  |  ov058  |  profile @ 0x021737a8
class Object157 : public StageEntity {
public:
	typedef bool (Object157::*StateFunction)();
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	u32 _3fc; // 0x3fc
	u16 _400; // 0x400
	u8 _402; // 0x402
	s8 updateStep; // 0x403

	static void *create();
	inline Object157() {};
	inline ~Object157() {};

	bool switchState(StateFunction);
	void updateState();

	virtual s32 onUpdate();
	virtual s32 onCreate();
	static bool func_ov058_021735e8();
	bool func_ov058_021732d4();
	u32 func_ov058_02173424(StageEntity *);
};

extern ActorProfile Object157_Profile;

