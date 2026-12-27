#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 58  |  ov042  |  profile @ 0x02151c38
class Object58 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object58::**_3f4)(); // 0x3f4
	u8 _pad_3f8[0x8];
	s32 _400; // 0x400
	u8 _pad_404[0x4];
	u8 _408; // 0x408
	u8 _409; // 0x409
	u8 _40a; // 0x40a
	u8 _40b; // 0x40b
	u8 _pad_40c[0x1];
	s8 _40d; // 0x40d
	u8 _pad_40e[0x2];

	static void *create();
	inline Object58() {};
	inline ~Object58() {};

	bool func_ov042_02146e48();
	bool func_ov042_02146f7c();
	bool func_ov042_021470b0();

	virtual s32 onUpdate();
	void func_ov042_021473fc();
	void func_ov042_02146d3c();
	bool func_ov042_02147444(bool (Object58::**)());
	bool func_ov042_021472c4(Actor *);
	virtual s32 onCreate();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object58, 0x410);

extern ActorProfile Object58_Profile;

