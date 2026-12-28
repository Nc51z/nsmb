#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// Handle on a spawned rope platform, seen through the func_ov010_020e9f.. helpers
struct PlatformHandle_172 {
	u32 id;
};

// MainProfileTable slot 172  |  ov106  |  profile @ 0x0218ad60
struct Object172Rope {
	Texture texture; // 0x0
	u32 parameters[2]; // 0x8

	static void loadResources();
	bool load();
	void render(Vec3_32 *, s32, s32);
};

class Object172 : public Unk_ov010_021256bc {
public:
	typedef bool (Object172::*StateFunction)(u32);
	typedef void (Object172::*RenderFunction)();

	Model model; // 0x3f4
	Object172Rope rope; // 0x484
	RenderFunction renderFunction; // 0x494
	StateFunction updateFunction; // 0x49c
	PlatformHandle_172 platforms[2]; // 0x4a4
	Vec3_32 _4ac; // 0x4ac
	s32 length; // 0x4bc
	s32 width; // 0x4c0
	s32 totalLength; // 0x4c4
	s32 leftLength; // 0x4c8
	s32 speed; // 0x4cc
	u32 waiting; // 0x4d0
	s16 angle; // 0x4d4
	s8 updateStep; // 0x4d6
	u8 timer; // 0x4d7
	s8 playerId; // 0x4d8
	u8 _pad_4d9[0x3];

	static void *create();
	inline Object172() {};
	inline ~Object172() {};

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static bool loadResources();

	bool func_ov106_02189e60(u32);
	bool func_ov106_02189eec(u32);
	bool func_ov106_02189fe4(u32);
	bool func_ov106_0218a2c4(u32);
	bool func_ov106_0218a3c0(u32);
	bool func_ov106_0218a4e4(u32);
	u32 func_ov106_0218a590();
	void func_ov106_0218a5d4();
	void func_ov106_0218a614();
	void func_ov106_0218a654();
	void func_ov106_0218a6a8();
	void func_ov106_0218a6e8();
	void func_ov106_0218a7d0();
	void func_ov106_0218a92c();
	void func_ov106_0218aad4();
	void func_ov106_0218aad8();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object172, 0x4dc);

extern ActorProfile Object172_Profile;

