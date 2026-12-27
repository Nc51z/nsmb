#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 87  |  ov054  |  profile @ 0x0216d284
class Object87 : public StageEntity {
public:
	u8 _pad_3f2[0x16];
	bool (Object87::**_408)(); // 0x408
	u8 _pad_40c[0x16];
	s8 _422; // 0x422
	u8 _pad_423[0x1];

	static void *create();
	inline Object87() {};
	inline ~Object87() {};

	bool func_ov054_02156124();

	virtual s32 onRender();
	virtual bool onUpdate_0();
	void func_ov054_02156564();
	bool func_ov054_021565ac(bool (Object87::**)());
};
NTR_SIZE_GUARD(Object87, 0x424);

extern ActorProfile Object87_Profile;

