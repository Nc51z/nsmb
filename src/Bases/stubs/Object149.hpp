#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 149  |  ov026  |  profile @ 0x0213d878
class Object149 : public StageEntity {
public:
	typedef bool (Object149::*StateFunction)();

	ModelAnm modelAnm; // 0x3f4
	Animation animation; // 0x49c
	StateFunction updateFunction; // 0x4bc
	StateFunction prevFunction; // 0x4c4
	Vec3_32 _4cc; // 0x4cc
	u32 smokeEffect; // 0x4dc
	u32 sparkEffect; // 0x4e0
	u32 fuseEffect; // 0x4e4
	s32 distanceLeft; // 0x4e8
	u16 fuseTimer; // 0x4ec
	s16 targetAngle; // 0x4ee
	u8 lit; // 0x4f0
	u8 _4f1; // 0x4f1
	s8 targetPlayer; // 0x4f2
	s8 updateStep; // 0x4f3
	u8 hidden; // 0x4f4
	u8 _pad_4f5[0x3];

	static void *create();
	inline Object149() {};
	inline ~Object149() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual void _23();
	virtual bool onUpdate_defeated();
	static bool loadResources();
	bool func_ov026_0213d1a0();

	virtual bool _01();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual void onStomped();
	virtual void _42(u32, u32, u32, u8);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onHeapCreated();

	bool switchState(StateFunction);
	void updateState();
	inline bool isState(StateFunction function) { return this->updateFunction == function; };
	inline bool wasState(StateFunction function) { return this->prevFunction == function; };
	inline void updateFuse();
	bool func_ov026_0213c5e4(PlayerBase *);
	bool func_ov026_0213ca74();
	bool func_ov026_0213cb64();
	bool func_ov026_0213cc44();
	bool func_ov026_0213cd88();
	bool func_ov026_0213cfe0();
	bool func_ov026_0213d2b4();
	bool func_ov026_0213d500();
};
NTR_SIZE_GUARD(Object149, 0x4f8);

extern ActorProfile Object149_Profile;

