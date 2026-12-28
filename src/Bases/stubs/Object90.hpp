#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 90  |  ov027  |  profile @ 0x0213cd18
class Object90 : public StageEntity {
public:
	ModelAnm modelAnm[2]; // 0x3f4
	bool (Object90::*_544)(); // 0x544
	s16 _54c; // 0x54c
	u8 _54e; // 0x54e
	s8 _54f; // 0x54f
	s8 _550; // 0x550
	u8 _pad_551[0x3];

	static void *create();
	inline Object90() {};
	inline ~Object90() {};

	static bool loadResources();
	bool func_ov027_0213cb38(bool (Object90::*)());
	bool func_ov027_0213cafc();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual void onStomped();
	bool func_ov027_0213bff8(PlayerBase *);
	bool func_ov027_0213c73c();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	bool func_ov027_0213c4fc();
	virtual s32 onCreate();
	virtual s32 onRender();
	bool func_ov027_0213c5a0();
	inline bool isState(bool (Object90::*state)()) { return this->_544 == state; }

	bool func_ov027_0213c814();
};
NTR_SIZE_GUARD(Object90, 0x554);

extern ActorProfile Object90_Profile;

