#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// Pipe model used by func_ov010_020f64ac, func_ov010_020f6528 and func_ov010_020f6640
struct PipeModel211 {
	u8 _pad_000[0x1e4];
	s32 length; // 0x1e4
	u8 _pad_1e8[0x3];
	u8 _1eb; // 0x1eb
};
NTR_SIZE_GUARD(PipeModel211, 0x1ec);

// Fields packed in settings
struct Settings211 {
	u32 length : 8;
	u32 _8 : 8;
	u32 kind : 6;
	u32 _22 : 2;
	u32 _24 : 4;
	u32 heading : 2;
	u32 _30 : 1;
	u32 player : 1;
};

// MainProfileTable slot 211  |  ov010  |  profile @ 0x0212704c
class Object211 : public StageEntity {
public:
	typedef bool (Object211::*StateFunc)(u32);

	PipeModel211 model; // 0x3f4
	Collider collider; // 0x5e0
	Vec3_32 _64c; // 0x64c
	Vec3_32 _65c; // 0x65c
	s32 _66c; // 0x66c
	s32 _670; // 0x670
	StateFunc state; // 0x674
	s16 step; // 0x67c
	u8 _pad_67e[0x2];
	s32 length; // 0x680
	s32 _684; // 0x684
	u32 _688; // 0x688
	u32 kind; // 0x68c
	s32 heading; // 0x690
	u32 _694; // 0x694
	u32 _698; // 0x698
	s32 _69c; // 0x69c
	s32 _6a0; // 0x6a0
	Vec3_32 _6a4; // 0x6a4
	u8 _pad2[0x4];

	static void *create();
	inline Object211() {};
	inline ~Object211() {};

	bool func_ov010_020f51f0(u32 arg);
	bool func_ov010_020f548c(u32 arg);
	bool func_ov010_020f5574(u32 arg);
	bool func_ov010_020f5738(StateFunc state, u32 arg);
	static void func_ov010_020f5830();
	static void func_ov010_020f5834();
	static void func_ov010_020f5838();

	virtual void onStageComplete(PlayerActor *);
	virtual s32 onCreate();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual bool onHeapCreated();

	virtual s32 onDestroy();

	void func_ov010_020ea1f0();
	void func_ov010_020ea208();
	void func_ov010_020ea220();
	void func_ov010_020ea238();
	void func_ov010_020ea250();
	void func_ov010_020ea268();
	void func_ov010_020ea280();
	void func_ov010_020ea298();
	void func_ov010_020f06fc();
	void func_ov010_020f4588();
	bool func_ov010_020ebc94(u32, u32);
	bool func_ov010_020ecb34(u32, u32);
	bool func_ov010_020ed9dc(u32, u32);
	bool func_ov010_020ee84c(u32, u32);
	bool func_ov010_020f45a4(u32);
};
NTR_SIZE_GUARD(Object211, 0x6b8);

extern ActorProfile Object211_Profile;

