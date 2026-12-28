#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 184  |  ov097  |  profile @ 0x02188a98
struct UnkRenderCommand_184 {
	u8 *command; // 0x000
	Ns3dDrawable *drawable; // 0x004
	u8 _pad_08[0xac];
	u32 *_b4; // 0x0b4
};

struct Object184Rope {
	Texture texture; // 0x00
	u32 parameters[2][2]; // 0x08
	u32 startCoord; // 0x18
	u32 endCoord; // 0x1c
	s16 length; // 0x20

	static void loadResources();
	bool load();
	void setLength(s32);
	void initTexture();
	void init(s32);
	void render(Vec3_32 *, s32);
};

class Object184 : public StageEntity {
public:
	typedef bool (Object184::*StateFunction)(u32);
	Model model; // 0x3f4
	Object184Rope rope; // 0x484
	PolePendulum pendulum; // 0x4a8
	UnkPath path; // 0x504
	Vec3_16 _578; // 0x578
	StateFunction updateFunction; // 0x584
	s32 _58c; // 0x58c
	s16 _590; // 0x590
	s16 _592; // 0x592
	s16 _594; // 0x594
	s16 _596; // 0x596
	s16 _598; // 0x598
	s16 _59a; // 0x59a
	s16 _59c; // 0x59c
	s16 _59e; // 0x59e
	s8 updateStep; // 0x5a0
	u8 _5a1; // 0x5a1
	u8 _5a2; // 0x5a2
	u8 _5a3; // 0x5a3

	static void *create();
	inline Object184() {};
	inline ~Object184() {};

	static bool loadResources();

	s32 func_ov097_021881fc(s32 *, s32 *, s32 *);
	bool func_ov097_02187ef4(u32);
	void func_ov097_021880e4(s32, s32);
	void func_ov097_021881cc();
	void func_ov097_021883b4(Ns3dCmdFunc);
	void func_ov097_02188460(void *);
	static void func_ov097_021883dc(void *);

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
};

extern ActorProfile Object184_Profile;

