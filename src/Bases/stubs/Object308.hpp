#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../Scenes/MainMenuScene.hpp"
#include "../../player/model.hpp"

// Wraps the player model used by the title screen cutscene
class Object308_Model { // TODO: Is this in a seperate file?
public:
	PlayerModel playerModel; // 0x004
	const s8 *_3c8;	 // 0x3c8
	s32 animationID; // 0x3cc
	u8 _pad1[0x6];	 // 0x3d0
	s8 variant;	 // 0x3d6
	u8 _3d7;	 // 0x3d7

	Object308_Model();
	virtual ~Object308_Model();

	bool create(bool isLuigi, s32 id);
	void update();
	void render(Vec3_32 *scale);
	void setVariant(s32 id);
	void setAnimation(s32 id, bool keepFrame);

	inline u32 getFrame()
	{
		return this->playerModel.getCurrentAnimationFrame();
	}
	inline bool finished()
	{
		return this->playerModel.animationFinished();
	}
};
NTR_SIZE_GUARD(Object308_Model, 0x3d8);

// MainProfileTable slot 308  |  ov009  |  profile @ 0x020daea0
// Mario and Luigi in the title screen cutscene
class Object308 : public Actor {
public:
	enum Settings {
		Luigi = 1,
		StartIdle = 2,
		ShrinkOffscreen = 4,
	};

	Object308_Model model;	       // 0x120
	void (Object308::*state)();    // 0x4f8
	s32 stateID;		       // 0x500
	TitleScreenCutscene *cutscene; // 0x504
	s32 stateTimer;		       // 0x508
	s32 angle;		       // 0x50c
	s32 startX;		       // 0x510
	s32 trailEffect;	       // 0x514

	static void *create();
	static bool loadResources();
	inline Object308() {};
	inline ~Object308() {};

	s32 onCreate();
	s32 onUpdate();
	s32 onRender();
	void pendingDestroy();
	s32 onDestroy();
	bool onHeapCreated();

	void setState(s32 id);
	void playFootstep(u32 lastFrame);
	void func_ov009_020d75ac();

	inline void setRotationY(s16 y)
	{
		this->rotation.x = 0;
		this->rotation.y = y;
		this->rotation.z = 0;
	}
	inline void setLastRotationY(s16 y)
	{
		this->lastRotation.x = 0;
		this->lastRotation.y = y;
		this->lastRotation.z = 0;
	}
	inline void updateEarthPosition()
	{
		this->position.x = _FixedSin((u16)(s16)this->angle) * 0xf6 + 0xbb000;
		this->position.y = -(_FixedCos((u16)(s16)this->angle) * 0xf6 + 0x181000);
	}
	inline void updateDepthPosition()
	{
		this->position.y = -0xa0000 - _FixedSin((u16)(s16)this->angle) * 20;
	}

	void func_ov009_020d5e1c();
	void func_ov009_020d5eb0();
	void func_ov009_020d5f14();
	void func_ov009_020d5fa8();
	void func_ov009_020d6014();
	void func_ov009_020d60a4();
	void func_ov009_020d6128();
	void func_ov009_020d6168();
	void func_ov009_020d61b0();
	void func_ov009_020d61e4();
	void func_ov009_020d6218();
	void func_ov009_020d62d0();
	void func_ov009_020d632c();
	void func_ov009_020d6388();
	void func_ov009_020d63e4();
	void func_ov009_020d6434();
	void func_ov009_020d6470();
	void func_ov009_020d65a0();
	void func_ov009_020d6614();
	void func_ov009_020d66b0();
	void func_ov009_020d6724();
	void func_ov009_020d67a8();
	void func_ov009_020d6808();
	void func_ov009_020d6880();
	void func_ov009_020d6904();
	void func_ov009_020d6998();
	void func_ov009_020d6a04();
	void func_ov009_020d6a80();
	void func_ov009_020d6ae0();
	void func_ov009_020d6b58();
	void func_ov009_020d6bb8();
	void func_ov009_020d6c74();
	void func_ov009_020d6cec();
	void func_ov009_020d6d88();
	void func_ov009_020d6e70();
	void func_ov009_020d6f00();
	void func_ov009_020d6f5c();
	void func_ov009_020d6fd0();
	void func_ov009_020d702c();
	void func_ov009_020d70e8();
	void func_ov009_020d71b8();
	void func_ov009_020d7238();
	void func_ov009_020d7298();
	void func_ov009_020d72f8();
};
NTR_SIZE_GUARD(Object308, 0x518);

extern ActorProfile Object308_Profile;
