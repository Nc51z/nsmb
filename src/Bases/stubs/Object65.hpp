#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 65  |  ov024  |  profile @ 0x0213f928
class Object65 : public StageEntity {
public:
	Model model; // 0x3f4
	AnimationCtrl animationCtrl; // 0x484
	bool (Object65::**_4b0)(); // 0x4b0
	ActiveCollider _4b4[32]; // 0x4b4
	Vec3_32 _1ab4[32]; // 0x1ab4
	u8 _pad_1cb4[0x4];
	s16 _1cb8; // 0x1cb8
	u16 _1cba; // 0x1cba
	u16 _1cbc; // 0x1cbc
	u16 _1cbe; // 0x1cbe
	u16 _1cc0; // 0x1cc0
	s8 _1cc2; // 0x1cc2
	u8 _pad_1cc3[0x1];

	static void *create();
	inline Object65() {};
	inline ~Object65() {};

	bool func_ov024_0213ecc0();

	virtual void pendingDestroy();
	virtual void _31();
	static bool loadResources();
	bool func_ov024_0213ef68(bool (Object65::**)());
	void func_ov024_0213ef20();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual bool onHeapCreated();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object65, 0x1cc4);

extern ActorProfile Object65_Profile;

