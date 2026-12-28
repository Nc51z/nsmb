#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 35  |  ov042  |  profile @ 0x02152460
class Object35 : public StageEntity {
public:
	ModelAnm _3f4;  // 0x3f4
	bool (Object35::*_49c)(s32); // 0x49c
	bool (Object35::*_4a4)(s32); // 0x4a4
	u32 _4ac; // 0x4ac
	u8 _pad_4b0[0x2];
	u16 _4b2; // 0x4b2
	s8 _4b4; // 0x4b4
	u8 _pad_4b5[0x1];
	s8 _4b6; // 0x4b6
	u8 _4b7; // 0x4b7
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _4ba; // 0x4ba
	u8 _pad_4bb[0x1];
	
	static void *create();
	inline Object35() {};
	inline ~Object35() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	bool func_ov042_0214ded8();
	virtual bool onHeapCreated();
	static void func_ov042_0214c118(ActiveCollider *, ActiveCollider *);
	bool func_ov042_0214e150(bool (Object35::*)(s32), s32);
	bool func_ov042_0214e114(s32);
	void func_ov042_0214bdf8();
	virtual void _30();
	virtual void _23();
	virtual void _11();
	virtual void _42(u32, u32, u32, u8);
	void func_ov042_0214d8c8();
	virtual bool onUpdate_7();
	virtual void _13();
	virtual void _12();
	virtual void _16();
	virtual void _15();
	static Actor *func_ov042_0214bdc4(Vec3_32 *, u32);
	inline bool isState(bool (Object35::*state)(s32)) { return this->_49c == state; }
	virtual bool onUpdate_0();
	bool func_ov042_0214d344(s32);
	virtual bool onUpdate_5();
	bool func_ov042_0214e018(s32);
	virtual void _21();
	virtual s32 onCreate();
	bool func_ov042_0214d1e0(s32);
	bool func_ov042_0214dd64(s32);
	bool func_ov042_0214defc(s32);
	bool func_ov042_0214db38(s32);
	bool func_ov042_0214d744(s32);
	static void func_ov042_0214be5c(ActiveCollider *, ActiveCollider *);
	static void func_ov042_0214c3c8(ActiveCollider *, ActiveCollider *);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object35, 0x4bc);

extern ActorProfile Object35_Profile;

