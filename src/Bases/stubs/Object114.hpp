#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 114  |  ov040  |  profile @ 0x02146720
class Object114 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object114::*StateFunction)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	Animation animation; // 0x4bc
	StageActor *peach; // 0x4dc
	u32 peachID; // 0x4e0
	u8 _pad_4e4[0x10];
	StateFunction *updateFunction; // 0x4f4
	Vec3_32 tilePosition; // 0x4f8
	u8 _pad_508[0xc];
	s32 viewX; // 0x514
	u32 animationFrame; // 0x518
	s32 startY; // 0x51c
	u32 zoneID; // 0x520
	u32 mode; // 0x524
	u32 variant; // 0x528
	u16 timer; // 0x52c
	u16 tileCount; // 0x52e
	u8 _pad_530[0x2];
	u16 phase; // 0x532
	u16 _534; // 0x534
	u16 soundTimer; // 0x536
	u16 skipped; // 0x538
	s8 updateStep; // 0x53a
	s8 subStep; // 0x53b
	u8 _53c; // 0x53c
	u8 started; // 0x53d
	u8 _pad_53e[0x2];

	static void *create();
	inline Object114() {};
	inline ~Object114() {};

	bool func_ov040_021421cc();
	bool func_ov040_02142620();
	bool func_ov040_02142f74();
	bool func_ov040_02143190();
	bool func_ov040_021433c8();
	bool func_ov040_02143488();
	bool func_ov040_02143550();
	bool func_ov040_02143634();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	virtual void _23();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	static bool loadResources();
	void func_ov040_02142b2c();
	void func_ov040_02142bd0(u32);
	void func_ov040_02142cb0(u32, Vec3_32, u32);
	void func_ov040_02142e28(u32, u32);
	void func_ov040_02142f14();
	bool switchState(StateFunction *);
	void func_ov040_021421b0();
	void func_ov040_021439a4();
};
NTR_SIZE_GUARD(Object114, 0x540);

extern ActorProfile Object114_Profile;

