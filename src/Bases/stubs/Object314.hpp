#pragma once
#include "../Actor.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/animationctrl.hpp"
#include "../../graphics/3d/blendmodelanm.hpp"
#include "../../graphics/3d/modelanm.hpp"

// Animated model driven by a 4-state machine; fades the scene out when it leaves the screen.
class Unk_ov008_020e0a7c {
public:
	/* 0x000 */ BlendModelAnm model;
	/* 0x0c4 */ Vec3_32 position;
	/* 0x0d4 */ u8 fadeStarted;
	/* 0x0d5 */ u8 fadedFrames;
	/* 0x0d6 */ u8 finished;
	/* 0x0d8 */ s32 state;
	/* 0x0dc */ Fader fader;

	inline Unk_ov008_020e0a7c() {};
	inline ~Unk_ov008_020e0a7c() {};

	void func_ov008_020e0a7c();
	bool func_ov008_020e0c74();
	void func_ov008_020e0cb0();
	bool func_ov008_020e0ce8();
	void func_ov008_020e0d24();
	bool func_ov008_020e0d80();
	void func_ov008_020e0dbc();
	bool func_ov008_020e0dec();
	void func_ov008_020e0df4();
	bool func_ov008_020e0ec0(s32 state);
	bool func_ov008_020e0f98();
	bool func_ov008_020e0fa0();
	bool func_ov008_020e1058();
	bool func_ov008_020e1070();
	bool func_ov008_020e10cc();
};
NTR_SIZE_GUARD(Unk_ov008_020e0a7c, 0x6a4);

// Second animated model, whose position is copied to data_ov008_020f14f0 for the first one to follow.
class Unk_ov008_020e0768 {
public:
	/* 0x00 */ BlendModelAnm model;
	/* 0xc4 */ Animation _c4;
	/* 0xe4 */ Vec3_32 position;
	/* 0xf4 */ u32 _f4;
	/* 0xf8 */ s32 state;

	inline Unk_ov008_020e0768() {};
	inline ~Unk_ov008_020e0768() {};

	void func_ov008_020e0558();
	bool func_ov008_020e0564();
	void func_ov008_020e0590();
	bool func_ov008_020e05ec();
	void func_ov008_020e0634();
	bool func_ov008_020e06f4();
	void func_ov008_020e0730();
	bool func_ov008_020e0760();
	void func_ov008_020e0768();
	bool func_ov008_020e0834(s32 state);
	bool func_ov008_020e090c();
	bool func_ov008_020e0914();
	bool func_ov008_020e09ac();
	bool func_ov008_020e09c8();
	bool func_ov008_020e0a24();
};
NTR_SIZE_GUARD(Unk_ov008_020e0768, 0xfc);

// Book whose pages show the picture of each completed level.
class Unk_ov008_020e1560 {
public:
	/* 0x000 */ ModelAnm model;
	/* 0x0a8 */ ModelAnm _a8;
	/* 0x150 */ AnimationCtrl _150;
	/* 0x17c */ u16 pageTimer;
	/* 0x17e */ s16 level;
	/* 0x180 */ u16 _180;
	/* 0x182 */ u8 _182;
	/* 0x183 */ u8 textureLoaded;
	/* 0x184 */ u8 _184;
	/* 0x185 */ u8 _185;
	/* 0x186 */ u8 _186;
	/* 0x188 */ u8 *picture;
	/* 0x18c */ u8 *_18c;
	/* 0x190 */ u16 _190;
	/* 0x192 */ u16 _192;
	/* 0x194 */ u8 page;
	/* 0x198 */ s32 state;

	inline Unk_ov008_020e1560() {};
	inline ~Unk_ov008_020e1560() {};

	void func_ov008_020e1120();
	bool func_ov008_020e1124();
	void func_ov008_020e112c();
	bool func_ov008_020e1378();
	void func_ov008_020e1488();
	bool func_ov008_020e14ac();
	void func_ov008_020e1560();
	bool func_ov008_020e1614(s32 state);
	void func_ov008_020e16d4();
	void func_ov008_020e1768();
	void func_ov008_020e178c();
	u8 *func_ov008_020e17b4();
	void func_ov008_020e17c4();
	void func_ov008_020e17e8(u32 fileID);
	bool func_ov008_020e180c();
	bool func_ov008_020e1830();
	bool func_ov008_020e1a4c();
	bool func_ov008_020e1a64();
	bool func_ov008_020e1a8c();
};
NTR_SIZE_GUARD(Unk_ov008_020e1560, 0x19c);

// MainProfileTable slot 314  |  ov008  |  profile @ 0x020ee2c8
class Object314 : public Actor {
public:
	/* 0x120 */ Unk_ov008_020e0a7c _120;
	/* 0x7c4 */ Unk_ov008_020e0768 _7c4;
	/* 0x8c0 */ Unk_ov008_020e1560 _8c0;

	static void *create();
	inline Object314() {};

	virtual s32 onCreate() override;
	virtual s32 onDestroy() override;
	virtual s32 onUpdate() override;
	virtual s32 onRender() override;
	virtual bool onHeapCreated() override;
	virtual inline ~Object314() {};
};
NTR_SIZE_GUARD(Object314, 0xa5c);

extern ActorProfile Object314_Profile;
