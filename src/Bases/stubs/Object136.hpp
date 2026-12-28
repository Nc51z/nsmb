#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 136  |  ov050  |  profile @ 0x021483b0
class Object136 : public StageEntity {
public:
	typedef bool (Object136::*StateFunction)(u32);

	ModelAnm _3fc;
	u32 _49c; // 0x49c
	u32 _4a0; // 0x4a0
	u32 _4a4; // 0x4a4
	s32 _4a8; // 0x4a8
	s32 _4ac; // 0x4ac
	s32 _4b0; // 0x4b0
	StateFunction updateFunction; // 0x4b4
	s16 updateStep; // 0x4bc
	u8 _pad_4be[0x2];
	u16 _4c0; // 0x4c0
	u16 _4c2; // 0x4c2
	u8 _pad_4c4[0x1];
	u8 _4c5; // 0x4c5
	u8 _4c6; // 0x4c6
	u8 _pad_4c7[0x1];
	
	static void *create();
	inline Object136() {};
	inline ~Object136() {};

	static bool loadResources();

	virtual bool onHeapCreated();

	bool func_ov050_02147078(u32);
	bool func_ov050_0214729c(u32);
	bool func_ov050_02147618(u32);
	bool func_ov050_02147860(u32);
	bool switchState(StateFunction, u32);
	inline bool isState(StateFunction function) { return this->updateFunction == function; }
	void updateState(u32);

	virtual s32 onRender();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual void _26();
	virtual void _31();
	virtual void _23();
	virtual void _30();
	virtual void onStomped();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	bool func_ov050_0214702c(u32);
};

extern ActorProfile Object136_Profile;

