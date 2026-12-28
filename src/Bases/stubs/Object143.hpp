#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 143  |  ov025  |  profile @ 0x02141bb8
class Object143 : public StageEntity {
public:
	typedef bool (Object143::*StateFunction)(u32);

	ModelAnm modelAnm[5]; // 0x3f4
	StateFunction updateFunction; // 0x73c
	AcConfig colliderConfig; // 0x744
	ActiveCollider colliders[5]; // 0x760
	Vec3_32 splitPosition; // 0xad0
	Vec3_32 positions[48]; // 0xae0
	s32 frames[48]; // 0xde0
	u32 animations[48]; // 0xea0
	s16 rotations[48]; // 0xf60
	Vec3_32 partPositions[5]; // 0xfc0
	s32 partFrames[5]; // 0x1010
	u32 partAnimations[5]; // 0x1024
	u8 positionIndex[5]; // 0x1038
	u8 animationIndex[5]; // 0x103d
	u8 rotationIndex[5]; // 0x1042
	s32 spawnScale; // 0x1048
	u8 splitTimer; // 0x104c
	s8 updateStep; // 0x104d
	u8 partCount; // 0x104e
	u8 waitTimer; // 0x104f
	u32 blocked; // 0x1050
	u8 blockedTimer; // 0x1054
	u8 jumpCount; // 0x1055
	u8 splitDelay; // 0x1056
	u8 poppedParts; // 0x1057
	u8 hitPart; // 0x1058
	u8 escapedParts; // 0x1059
	u8 escapeCount; // 0x105a

	static void *create();
	static bool loadResources();
	inline Object143() {};
	inline ~Object143() {};

	inline void setColliderConfig(const AcConfig &config)
	{
		this->colliderConfig.rect.x = config.rect.x;
		this->colliderConfig.rect.y = config.rect.y;
		this->colliderConfig.rect.halfWidth = config.rect.halfWidth;
		this->colliderConfig.rect.halfHeight = config.rect.halfHeight;
		this->colliderConfig.group = config.group;
		this->colliderConfig.attack = config.attack;
		this->colliderConfig.detectGroups = config.detectGroups;
		this->colliderConfig.detectAttacks = config.detectAttacks;
		this->colliderConfig.options = config.options;
		this->colliderConfig.callback = config.callback;
	}

	inline void popPart()
	{
		this->colliders[this->hitPart].unlink();
		this->poppedParts |= (u8)(1 << this->hitPart);
		func_02022220(&this->partPositions[this->hitPart]);
		func_02012398(112, &this->partPositions[this->hitPart]);
	}

	static void func_ov025_0213f5fc(ActiveCollider *, ActiveCollider *);
	void updateParts();
	void func_ov025_0213fcd0();
	void func_ov025_0213fe40();
	void func_ov025_02140004();
	void linkColliders();
	bool func_ov025_021402fc(u32);
	bool func_ov025_021404c0(u32);
	bool func_ov025_02140728(u32);
	void updateState(u32);
	bool switchState(StateFunction, u32);

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual bool onUpdate_defeated();
	virtual void _21();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _26();
	virtual void _27();
	virtual void _42(u32, u32, u32, u8);
	virtual void _43(u32, u32, u32);
	virtual void updateFallVelocity();
};
NTR_SIZE_GUARD(Object143, 0x105c);

extern ActorProfile Object143_Profile;

// MainProfileTable slot 144  |  ov025  |  profile @ 0x02141ba0
class Object144 : public StageEntity {
public:
	static void *create();
	inline Object144() {};
	inline ~Object144() {};
};

extern ActorProfile Object144_Profile;

// MainProfileTable slot 145  |  ov025  |  profile @ 0x02141bac
class Object145 : public StageEntity {
public:
	static void *create();
	inline Object145() {};
	inline ~Object145() {};
};

extern ActorProfile Object145_Profile;
