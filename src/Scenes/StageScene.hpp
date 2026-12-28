#pragma once
#include "Scene.hpp"
#include "../Vec.hpp"
#include "../Bases/UnkTypes.hpp"
#include "../graphics/3d/model.hpp"

// Placeholder names: components of the stage scene, named after their constructor
class Unk_ov000_020bdcc8
{
      public:
	u8 _0[0xfc];
	Unk_ov000_020bdcc8();
	~Unk_ov000_020bdcc8();

	void func_ov000_020bd8b0();
	void func_ov000_020bd6b4();
};
class Unk_ov010_020e2978
{
      public:
	u32 _0;
	Unk_ov010_020e2978();
	~Unk_ov010_020e2978();
};
class Unk_ov010_020e40a0
{
      public:
	u8 _0[0x8c4];
	Unk_ov010_020e40a0();
	~Unk_ov010_020e40a0();
};
class Unk_ov010_020e68cc
{
      public:
	u8 _0[0x3aa8];
	Unk_ov010_020e68cc();
	~Unk_ov010_020e68cc();
};
class Unk_ov010_020e6e34
{
      public:
	u8 _0[0x169c];
	Unk_ov010_020e6e34();
	~Unk_ov010_020e6e34();
};

class StageScene : public Scene
{
      public:
	Unk_ov000_020bdcc8 _64;	  // 0x64
	Unk_02023180 _160;	  // 0x160
	Unk_ov010_020e2978 _954;  // 0x954
	Unk_ov010_020e40a0 _958;  // 0x958
	Unk_ov010_020e68cc _121c; // 0x121c
	Unk_ov010_020e6e34 _4cc4; // 0x4cc4
	Model _6360;		  // 0x6360
	Vec2_32 _63f0;		  // 0x63f0: scale of the pulsing touch prompt
	u32 state;		  // 0x63fc: index in the update/render state tables
	s32 _6400;		  // 0x6400: step inside the current state
	u8 _6404[0x8];		  // 0x6404
	s32 createStep;		  // 0x640c
	u32 _6410;		  // 0x6410: bottomScreenTheme before the stage
	s32 _6414;		  // 0x6414: vertical offset of the HUD
	s32 displayedTime;	  // 0x6418
	s32 _641c;		  // 0x641c
	s32 pauseScale;		  // 0x6420
	u16 pulseAngle;		  // 0x6424
	u8 _6426;		  // 0x6426
	u8 pauseActive;		  // 0x6427
	u8 pauseConsole;	  // 0x6428: console which opened the pause menu
	bool pauseRequested;	  // 0x6429
	bool pauseClosed[2];	  // 0x642a
	bool leaving;		  // 0x642c
	bool pauseDone;		  // 0x642d

	StageScene();
	~StageScene();
	static void *create();

	s32 onCreate();
	s32 onDestroy();
	s32 onUpdate();
	s32 onRender();
	void pendingDestroy();
	bool onHeapCreated();

	static void func_ov000_020a140c();
	static void func_ov000_020a1470(u32 id, bool yesNo);
	void func_ov000_020a151c(u32 kind, u32 selection);
	static void func_ov000_020a1580();
	static u8 *func_ov000_020a163c(u32 messageID, BOOL yesNo, void *bmg);
	static void func_ov000_020a16a8(u8 area);
	static void func_ov000_020a16f0();
	static void func_ov000_020a1730();
	static void func_ov000_020a1758();
	void func_ov000_020a1a1c();
	void func_ov000_020a1d3c();
	void func_ov000_020a25ac();
	void func_ov000_020a2c24();
	void func_ov000_020a2ce8();
	void func_ov000_020a2e48();
	void func_ov000_020a2eec();
	void func_ov000_020a3114();
	void func_ov000_020a3168();
	void func_ov000_020a3568();
	void func_ov000_020a3710();
};
NTR_SIZE_GUARD(StageScene, 0x6430);
