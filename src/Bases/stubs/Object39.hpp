#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 39  |  ov066  |  profile @ 0x02178af0
class Object39 : public StageEntity {
public:
	ModelAnm modelAnm[2]; // 0x3f4
	AnimationCtrl animationCtrl; // 0x544
	bool (Object39::*_570)(s32); // 0x570
	bool (Object39::*_578)(s32); // 0x578
	AcConfig _580; // 0x580
	Vec3_32 _59c; // 0x59c
	u32 _5ac; // 0x5ac
	u32 _5b0; // 0x5b0
	Vec3_32 _5b4; // 0x5b4
	Vec3_16 _5c4; // 0x5c4
	s32 _5d0; // 0x5d0
	s32 _5d4; // 0x5d4
	u16 _5d8; // 0x5d8
	u16 _5da; // 0x5da
	u16 _5dc; // 0x5dc
	s8 _5de; // 0x5de
	s8 _5df; // 0x5df
	u8 _5e0; // 0x5e0
	u8 _5e1; // 0x5e1
	s8 _5e2; // 0x5e2
	u8 _5e3; // 0x5e3

	static void *create();
	inline Object39() {};
	inline ~Object39() {};

	virtual void pendingDestroy();

	bool func_ov066_021779e4();
	void func_ov066_02177a40();

	virtual void onStomped();
	virtual void _21();
	virtual s32 onDestroy();
	bool func_ov066_02178598(s32);
	bool func_ov066_021785cc(bool (Object39::*)(s32), s32);
	static bool loadResources();

	virtual bool onUpdate_0();
	bool func_ov066_02176198();
	PlayerBase *func_ov066_02176930(u32, s32 *, s32 *);
	void func_ov066_02177fd8(u32);
	bool func_ov066_02178468(s32);
	virtual void _22();
	virtual void _31();
	virtual void _23();
	virtual void _24();
	virtual bool onHeapCreated();
	virtual bool _01();
	void func_ov066_02177cfc(StageEntity *);
	virtual s32 onRender();
	virtual s32 onCreate();
	bool func_ov066_02177ac8(s32);
	bool func_ov066_02177dc8(s32);
	bool func_ov066_0217784c(s32);
	bool func_ov066_02178088(s32);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	bool func_ov066_02177260(s32);
};
NTR_SIZE_GUARD(Object39, 0x5e4);

extern ActorProfile Object39_Profile;

