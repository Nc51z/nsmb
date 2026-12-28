#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 96  |  ov034  |  profile @ 0x02145200
struct UnkSensor_ov034 {
	s32 _0;
	s32 x;
	s32 y;
};

class Object96 : public StageEntity {
public:
	typedef bool (Object96::*StateFunction)(u32);

	ModelAnm _3f4;
	StateFunction updateFunction; // 0x49c
	StateFunction prevFunction; // 0x4a4
	s32 _4ac; // 0x4ac
	s32 _4b0; // 0x4b0
	u8 _4b4; // 0x4b4
	s8 updateStep; // 0x4b5
	u8 _pad_4b6[0x2];
	
	static void *create();
	inline Object96() {};
	inline ~Object96() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual void _21();
	virtual s32 onRender();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void onStomped();
	virtual void _42(u32, u32, u32, u8);
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static void func_ov034_02141f58(ActiveCollider *, ActiveCollider *);
	u32 func_ov034_02142138(UnkSensor_ov034 *);
	bool func_ov034_02142660(u32);
	bool func_ov034_021427f0(u32);
	bool func_ov034_02142900(u32);
	bool func_ov034_02142aa0(u32);
	bool func_ov034_02142c54(u32);
};

extern ActorProfile Object96_Profile;

