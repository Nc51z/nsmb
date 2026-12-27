#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 154  |  ov038  |  profile @ 0x02143490
class Object154 : public StageEntity {
public:
	typedef bool (Object154::*StateFunction)();
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	u32 _3fc; // 0x3fc
	u16 _400; // 0x400
	u8 _402; // 0x402
	s8 updateStep; // 0x403

	static void *create();
	inline Object154() {};
	inline ~Object154() {};

	bool switchState(StateFunction);
	void updateState();

	virtual s32 onUpdate();
	virtual s32 onCreate();
	static bool func_ov038_02143284();
	bool func_ov038_02142f6c();
	u32 func_ov038_021430a4(StageEntity *);
};

extern ActorProfile Object154_Profile;

