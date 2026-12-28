#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 215  |  ov118  |  profile @ 0x0218fd88
class Object215 : public StageEntity {
public:
	typedef bool (Object215::*StateFunc)(u32);

	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	StateFunc state; // 0x4f4
	s16 step; // 0x4fc
	s16 _4fe; // 0x4fe
	s32 _500; // 0x500
	s32 _504; // 0x504
	u8 _508; // 0x508
	u8 _pad_509[0x1];
	s16 _50a; // 0x50a
	u8 _pad_50c[0x4];
	s32 _510; // 0x510
	s32 _514; // 0x514
	s32 _518; // 0x518
	s32 _51c; // 0x51c
	s32 _520; // 0x520
	u8 _pad_524[0x4];

	static void *create();
	inline Object215() {};
	inline ~Object215() {};

	static bool loadResources();

	virtual s32 onDestroy();
	bool func_ov118_0218d3b0();
	bool func_ov118_0218d400(u32);
	bool func_ov118_0218d950();
	bool func_ov118_0218d9f8();
	bool func_ov118_0218da5c();
	void func_ov118_0218dbc8();

	virtual bool onHeapCreated();

	void func_ov118_0218d178();
	void func_ov118_0218d140(u32 flags);
	void func_ov118_0218d158(u32 flags);
	void func_ov118_0218d16c(s16 angle);
	void func_ov118_0218d310();
	bool func_ov118_0218d470(u32 arg);
	bool func_ov118_0218d61c(s32 arg);
	bool func_ov118_0218d70c();
	void func_ov118_0218dab0(StateFunc state, u32 arg);
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object215, 0x528);

extern ActorProfile Object215_Profile;

