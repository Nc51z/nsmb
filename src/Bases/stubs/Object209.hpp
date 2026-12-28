#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 209  |  ov088  |  profile @ 0x02182578
class Object209 : public StageEntity {
public:
	typedef bool (Object209::*StateFunc)(u32);

	Model model; // 0x3f4
	Texture texture; // 0x484
	u8 _pad0[0x24];
	Collider _4b0; // 0x4b0
	Collider _51c; // 0x51c
	Collider _588; // 0x588
	UnkPath path; // 0x5f4
	u8 _pad_65c[0x7];
	u8 pathFlags; // 0x663
	u8 isPathPaused; // 0x664
	u8 _pad_665[0x3];
	Vec3_32 previousPosition; // 0x668
	u8 isRiding[2]; // 0x678
	u8 _pad_67a[0x2];
	StateFunc state; // 0x67c
	s16 angularVelocity; // 0x684
	s16 angle; // 0x686
	s8 step; // 0x688
	u8 isActivated; // 0x689
	u8 turnTimer; // 0x68a
	u8 _pad_68b[0x1];

	static void *create();
	inline Object209() {};
	inline ~Object209() {};
	void clearRiders();
	s32 getCenterX(Collider *collider);

	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	void func_ov088_021810a8(Ns3dCmdFunc callback);
	void func_ov088_02181140(void *owner);
	bool func_ov088_02181628(u32 arg);
	bool func_ov088_02181710(u32 arg);
	void func_ov088_02181770();
	static void func_ov088_021817c4(Object209 *self, StageActor *actor);
	static void func_ov088_021817fc(Object209 *self, StageActor *actor);
	static void func_ov088_02181834(Object209 *self, StageActor *actor);
	void func_ov088_02181864(StageActor *actor, Collider *collider);
	static void func_ov088_02181938(Object209 *self, StageActor *actor);
	static void func_ov088_0218199c(Object209 *self, StageActor *actor);
	void func_ov088_02181a00(StageActor *actor);
	void func_ov088_02181a40(u32 playerID);
	bool func_ov088_02181a54(u32 arg);
	bool func_ov088_02181a90(StateFunc state, u32 arg);
	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object209, 0x68c);

extern ActorProfile Object209_Profile;

