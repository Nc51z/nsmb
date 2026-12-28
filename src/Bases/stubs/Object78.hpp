#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 78  |  ov013  |  profile @ 0x0213bbec
class Object78 : public StageEntity {
public:
	Model model; // 0x3f4
	AnimationCtrl animationCtrl; // 0x484
	bool (Object78::*_4b0)(s32); // 0x4b0
	s8 _4b8; // 0x4b8
	u8 _pad_4b9[0x3];
	s32 _4bc; // 0x4bc
	s32 _4c0; // 0x4c0
	s32 _4c4; // 0x4c4
	s32 _4c8; // 0x4c8
	Vec2_32 _4cc; // 0x4cc
	Vec2_32 _4d8; // 0x4d8
	s32 _4e4; // 0x4e4
	s16 _4e8; // 0x4e8
	s16 _4ea; // 0x4ea
	s16 _4ec; // 0x4ec
	s16 _4ee; // 0x4ee
	s16 _4f0; // 0x4f0
	s8 _4f2; // 0x4f2
	u8 _pad_4f3[0x1];

	static void *create();
	inline Object78() {};
	inline ~Object78() {};

	virtual bool _01();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	void func_ov013_02139004();
	void func_ov013_02139010();

	void func_ov013_02138f28();
	void func_ov013_0213901c();
	void func_ov013_02139030();
	void func_ov013_02139044();
	bool func_ov013_02138d74();
	bool func_ov013_02139df8(s32);
	virtual bool onHeapCreated();
	void func_ov013_02139058();
	virtual void onStageComplete(PlayerActor *);
	virtual s32 onRender();
	void func_ov013_02139088();
	virtual s32 onCreate();
	s32 func_ov013_02139c88();
	bool func_ov013_02139ea4(bool (Object78::*)(s32), s32);
	bool func_ov013_02139974(s32);
	bool func_ov013_02139b6c(s32);
	bool func_ov013_02139658(s32);
	bool func_ov013_02139290(s32);
	s32 func_ov013_02139248(Vec2_32 *);
	virtual bool onUpdate_0();
	void func_ov013_02138f48();
};
NTR_SIZE_GUARD(Object78, 0x4f4);

extern ActorProfile Object78_Profile;

