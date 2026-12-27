#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 168  |  ov020  |  profile @ 0x02133090
class Object168 : public StageEntity {
public:
	typedef bool (Object168::*StateFunction)(u32);

	Texture texture[5]; // 0x3f4
	u8 _pad0[0xa0];
	Collider collider; // 0x4bc
	u8 _pad1[0x10];
	ActiveCollider _538[3]; // 0x538
	RotatingPlatform rotatingPlatform[2]; // 0x748
	Vec2_32 _828; // 0x828
	u8 _pad2[0x18];
	Vec2_32 _84c[3]; // 0x84c
	Vec2_32 _870[2]; // 0x870
	StateFunction updateFunction; // 0x888
	u8 _pad_890[0x4];
	s32 _894; // 0x894
	u8 _pad_898[0x1c];
	s8 updateStep; // 0x8b4
	u8 _pad_8b5[0x7];

	static void *create();
	inline Object168() {};
	inline ~Object168() {};

	static bool loadResources();

	bool func_ov020_02130a38();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	void func_ov020_02130ee0();
	void func_ov020_02130fc4();

	void func_ov020_021310dc(u32);
	void func_ov020_02131168(u32);

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object168, 0x8bc);

extern ActorProfile Object168_Profile;

