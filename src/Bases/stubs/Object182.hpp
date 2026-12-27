#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 182  |  ov012  |  profile @ 0x02132364
class Object182 : public Unk_ov010_021257d0 {
public:
	typedef bool (Object182::*StateFunction)(u32);
	u8 _pad_424[0xa];
	u8 _42e; // 0x42e
	u8 _pad_42f[0x1];
	RotatingPlatform rotatingPlatform; // 0x430
	UnkPath _4a0; // 0x4a0
	u8 _pad_508[0xc];
	StateFunction updateFunction; // 0x514
	Vec3_32 _51c; // 0x51c
	s32 _52c; // 0x52c
	s8 updateStep; // 0x530
	u8 _pad_531[0x3];

	static void *create();
	inline Object182() {};
	inline ~Object182() {};

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov012_021313fc(u32);
	bool func_ov012_021314d0(u32);
	bool func_ov012_0213158c(u32);
	void func_ov012_02131660();
	bool func_ov012_02131734();
};
NTR_SIZE_GUARD(Object182, 0x534);

extern ActorProfile Object182_Profile;

