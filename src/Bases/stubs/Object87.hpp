#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 87  |  ov054  |  profile @ 0x0216d284
class Object87 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	FxRect _3f4; // 0x3f4
	PlayerBase *_404; // 0x404
	bool (Object87::**_408)(); // 0x408
	u32 _40c; // 0x40c
	u8 _410; // 0x410
	u8 _411; // 0x411
	u16 _412; // 0x412
	u16 _414; // 0x414
	u16 _416; // 0x416
	u16 _418; // 0x418
	u16 _41a; // 0x41a
	u16 _41c; // 0x41c
	u16 _41e; // 0x41e
	u16 _420; // 0x420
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
	void func_ov054_021564c0(PlayerBase *);
	bool func_ov054_02156274();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object87, 0x424);

extern ActorProfile Object87_Profile;

