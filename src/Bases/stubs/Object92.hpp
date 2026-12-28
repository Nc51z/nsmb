#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 92  |  ov054  |  profile @ 0x0216d4dc
class Object92 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object92::**_3f4)(); // 0x3f4
	u32 _3f8; // 0x3f8
	u32 _3fc; // 0x3fc
	u32 _400; // 0x400
	u32 _404; // 0x404
	BOOL _408; // 0x408
	s8 _40c; // 0x40c
	u8 _pad_40d[0x3];

	static void *create();
	inline Object92() {};
	inline ~Object92() {};

	bool func_ov054_02156f44();

	virtual bool onUpdate_0();
	void func_ov054_021570e0();
	bool func_ov054_02157128(bool (Object92::**)());
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object92, 0x410);

extern ActorProfile Object92_Profile;

