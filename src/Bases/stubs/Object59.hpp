#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 59  |  ov066  |  profile @ 0x02178948
class Object59 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object59::**_3f4)(); // 0x3f4
	u32 _3f8; // 0x3f8
	u32 _3fc; // 0x3fc
	u32 _400; // 0x400
	u32 _404; // 0x404
	u16 _408; // 0x408
	u16 _40a; // 0x40a
	u8 _40c; // 0x40c
	u8 _40d; // 0x40d
	u8 _40e; // 0x40e
	u8 _pad_40f[0x1];
	s8 _410; // 0x410
	u8 _pad_411[0x3];

	static void *create();
	inline Object59() {};
	inline ~Object59() {};

	bool func_ov066_02175b64();

	virtual s32 onUpdate();
	void func_ov066_02175f34();
	void func_ov066_02175a7c();
	bool func_ov066_02175f7c(bool (Object59::**)());
	bool func_ov066_02175ec4(Actor *);
	StageEntity *func_ov066_02175e28(PlayerBase *);
	virtual s32 onCreate();
	void func_ov066_02175d78(StageEntity *);
	void func_ov066_02175d8c(PlayerBase *, u32);
	static bool loadResources();
};
NTR_SIZE_GUARD(Object59, 0x414);

extern ActorProfile Object59_Profile;

