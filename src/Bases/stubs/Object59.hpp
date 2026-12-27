#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 59  |  ov066  |  profile @ 0x02178948
class Object59 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	void (Object59::**_3f4)(); // 0x3f4
	u8 _pad_3f8[0x18];
	s8 _410; // 0x410
	u8 _pad_411[0x3];

	static void *create();
	inline Object59() {};
	inline ~Object59() {};

	void func_ov066_02175b64();

	virtual s32 onUpdate();
	void func_ov066_02175f34();
	void func_ov066_02175a7c();
	bool func_ov066_02175f7c(void (Object59::**)());
};

extern ActorProfile Object59_Profile;

