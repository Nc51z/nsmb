#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 168  |  ov020  |  profile @ 0x02133090
struct UnkMotion_168 {
	s32 _00; // 0x000
	s16 _04; // 0x004
	s16 _06; // 0x006
	u16 _08; // 0x008
};

struct UnkSpeeds_168 {
	s16 _00; // 0x000
	s16 _02; // 0x002
	u8 _04; // 0x004
	u8 _05; // 0x005
};

class Object168 : public StageEntity {
public:
	typedef bool (Object168::*StateFunction)(u32);

	Texture texture[5]; // 0x3f4
	u8 _pad0[0xa0];
	Collider collider; // 0x4bc
	FxRect _528; // 0x528
	ActiveCollider _538[3]; // 0x538
	RotatingPlatform rotatingPlatform[2]; // 0x748
	Vec2_32 _828; // 0x828
	UnkMotion_168 _834[2]; // 0x834
	Vec2_32 _84c[3]; // 0x84c
	Vec2_32 _870[2]; // 0x870
	StateFunction updateFunction; // 0x888
	UnkMotion_168 *_890; // 0x890
	s32 _894; // 0x894
	s32 _898; // 0x898
	s32 _89c; // 0x89c
	s32 _8a0; // 0x8a0
	s32 _8a4; // 0x8a4
	s32 _8a8; // 0x8a8
	s32 _8ac; // 0x8ac
	u16 _8b0; // 0x8b0
	u16 _8b2; // 0x8b2
	s8 updateStep; // 0x8b4
	u8 _8b5; // 0x8b5
	u8 _8b6; // 0x8b6
	u8 _8b7; // 0x8b7
	u8 _8b8; // 0x8b8
	u8 _pad_8b9[0x3];

	static void *create();
	inline Object168() {};
	inline ~Object168() {};

	static bool loadResources();

	bool func_ov020_02130a38(u32);

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	void func_ov020_02130ee0();
	void func_ov020_02130fc4();

	void func_ov020_021310dc(u32);
	void func_ov020_02131168(u32);

	bool func_ov020_02130974(u32);
	bool func_ov020_0213083c(u32);
	bool func_ov020_021308e0(u32);
	bool func_ov020_0213078c(u32);

	void func_ov020_02130428();
	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual bool _01();
	virtual s32 onRender();
	static void func_ov020_021312c8(ActiveCollider *, ActiveCollider *);
	s32 func_ov020_0212fb10();
	s32 func_ov020_0212fb34();
	void func_ov020_02130e74(u32, u32, u32);
	void func_ov020_02130f1c();
	void func_ov020_02131000();
	void func_ov020_02131044();
	void func_ov020_02131084(u32);
	void func_ov020_02131178(u32);
	void func_ov020_021311e0(u32, u32);
	void func_ov020_0213127c(u32, u32);

	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static void func_ov020_02130a54(Object168 *, PlayerBase *);
	static void func_ov020_02130c64(Object168 *, PlayerBase *);
	static void func_ov020_02130d6c(Object168 *, PlayerBase *);
};
NTR_SIZE_GUARD(Object168, 0x8bc);

extern ActorProfile Object168_Profile;

