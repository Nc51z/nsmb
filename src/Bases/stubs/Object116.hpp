#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 116  |  ov043  |  profile @ 0x02148b08
class Object116 : public StageEntity {
public:
	typedef bool (Object116::*StateFunction)(u32);

	ModelAnm _3f4; // 0x3f4
	ModelAnm _49c; // 0x49c
	ModelAnm _544; // 0x544
	Model model[5]; // 0x5ec
	Animation animation; // 0x8bc
	Unk_ov043_02147060 _8dc; // 0x8dc
	Vec3_32 _994; // 0x994
	s32 effect; // 0x9a4
	s32 leftEffect; // 0x9a8
	s32 rightEffect; // 0x9ac
	u16 effectTimer; // 0x9b0
	u8 _pad_9b2[0x2];
	Vec3_32 _9b4; // 0x9b4
	Vec3_16 _9c4; // 0x9c4
	Vec3_32 _9d0; // 0x9d0
	s32 animationFrame; // 0x9e0
	Vec3_32 _9e4[7]; // 0x9e4
	Vec3_16 _a54[7]; // 0xa54
	Vec3_32 _aa8; // 0xaa8
	StateFunction updateFunction; // 0xab8
	s16 updateStep; // 0xac0
	s16 phase; // 0xac2
	s16 counter; // 0xac4
	s16 timer; // 0xac6
	u8 bone; // 0xac8
	u8 lastBone; // 0xac9
	u8 shakeTimer; // 0xaca
	u8 shakeCount; // 0xacb
	u8 hidden; // 0xacc
	u8 _acd; // 0xacd
	u8 bonesVisible; // 0xace
	u8 _pad_acf[0x1];

	static void *create();
	inline Object116() {};
	inline ~Object116() {};

	bool switchState(StateFunction, u32);
	void updateState(u32);
	void updateEffects();

	static bool loadResources();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();

	void func_ov043_02147344();
	bool func_ov043_02147598(u32);
	bool func_ov043_02147684(u32);
	bool func_ov043_021477a8(u32);
	bool func_ov043_02147864(u32);
	bool func_ov043_0214790c(u32);
	bool func_ov043_02147cec(u32);
	bool func_ov043_02147ddc(u32);
	bool func_ov043_021480a0(u32);
	bool func_ov043_021481bc(u32);
};
NTR_SIZE_GUARD(Object116, 0xad0);

extern ActorProfile Object116_Profile;

