#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 196  |  ov107  |  profile @ 0x0218a870
struct Object196Settings {
	u32 size : 4;
	u32 amplitude : 4;
	u32 phase : 4;
	u32 : 12;
	u32 manual : 4;
	u32 : 4;
};

class UnkRope_196 {
public:
	Texture texture; // 0x000
	u8 _pad_08[0x14];
	Vec2_32 _1c[9]; // 0x01c
	u8 _pad_88[0x20];
	UnkVec2Entry _a8[25]; // 0x0a8
	Vec2_32 _238[4]; // 0x238
	Vec2_32 _268[5]; // 0x268
	s32 _2a4[7]; // 0x2a4

	inline UnkRope_196() {};
	inline ~UnkRope_196() {};
};
NTR_SIZE_GUARD(UnkRope_196, 0x2c0);

class Object196 : public StageEntity {
public:
	UnkRope_196 rope; // 0x3f4
	ChainedPendulum _6b4; // 0x6b4
	s32 _70c[5]; // 0x70c
	s32 _720; // 0x720
	s32 _724; // 0x724
	s32 _728; // 0x728
	s32 _72c; // 0x72c
	s32 _730; // 0x730
	s16 _734; // 0x734
	s16 _736; // 0x736
	s16 _738; // 0x738
	s16 _73a; // 0x73a
	s16 _73c; // 0x73c
	s16 _73e; // 0x73e
	s16 _740[32]; // 0x740
	u8 _780; // 0x780
	u8 _781; // 0x781
	u8 _782; // 0x782
	u8 _783; // 0x783

	static void *create();
	inline Object196() {};
	inline ~Object196() {};

	s32 func_ov107_02189d84();
	s32 func_ov107_02189fe4();

	virtual void pendingDestroy();

	void func_ov107_02189ea0();
	virtual void func_ov107_0218a6f8();
	virtual void func_ov107_0218a6dc(Vec2_32 *, u32);
	virtual void func_ov107_0218a6d0(s32, u32);
	virtual void func_ov107_0218a6c0(Vec3_32 *, s32);
	static bool loadResources();

	virtual bool onHeapCreated();
	virtual s32 onRender();
	virtual s32 onDestroy();
	void func_ov107_02189c28(s32);
	void func_ov107_02189cc8(s32);
	void func_ov107_02189d54();

	virtual s32 onCreate();
	virtual bool onUpdate_0();
};
NTR_SIZE_GUARD(Object196, 0x784);

extern ActorProfile Object196_Profile;

