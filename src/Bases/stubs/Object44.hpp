#pragma once
#include "../../graphics/3d/texture.hpp"
#include "../../Collision/Collider.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 44  |  ov057  |  profile @ 0x02175560
class Object44 : public StageEntity {
public:
	Collider _3f4;
	Texture _460;
	u8 _pad_468[0x10];
	bool (Object44::*_478)(s32); // 0x478
	u8 _pad_480[0x8];
	s8 _488; // 0x488
	u8 _pad_489[0x1];
	u8 _48a; // 0x48a
	u8 _pad_48b[0x1];
	
	static void *create();
	inline Object44() {};
	inline ~Object44() {};

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	void func_ov057_02172e18(u32);
	void func_ov057_02172e68(u32);
	bool func_ov057_02172f88(bool (Object44::*)(s32), s32);
	bool func_ov057_02172f4c(s32);
};
NTR_SIZE_GUARD(Object44, 0x48c);

extern ActorProfile Object44_Profile;

