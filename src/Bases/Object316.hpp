#pragma once
#include "Base.hpp"
#include "../AAA.hpp"
#include "UnkTypes.hpp"

class Unk_ov010_02123d10 : public Unk_ov000_020c6eb4 {
public:
	Vec3_32 target; // 0x0cc
	Vec3_32 position; // 0x0dc
	Vec3_32 up; // 0x0ec
	Vec3_16 angle; // 0x0fc

	inline Unk_ov010_02123d10() {};
	inline ~Unk_ov010_02123d10() {};
};
NTR_SIZE_GUARD(Unk_ov010_02123d10, 0x108);

// Camera of the levels: follows the scrolling, or zooms on the player
// MainProfileTable slot 316  |  ov010  |  profile @ 0x02123c80
class StageCamera : public Unk_ov010_02123d10 {
public:
	void (StageCamera::*state)(); // 0x108
	Vec3_32 focus; // 0x110
	u32 stateID; // 0x120
	BOOL stateChanged; // 0x124
	s32 halfHeight; // 0x128
	s32 targetHalfHeight; // 0x12c
	s32 tilt; // 0x130
	u32 _134; // 0x134

	static void *create();
	inline StageCamera() {};
	inline ~StageCamera() {};

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov010_020cddf4(s32 top, s32 bottom, s32 left, s32 right, s32 depth);
	Vec3_32 func_ov010_020cdeb0(s32 x, s32 y, s32 z);
	void func_ov010_020cdf78();
	void func_ov010_020cdfec(u32 stateID);
	void func_ov010_020ce018();
	void func_ov010_020ce238();
	void func_ov010_020ce304();
	void func_ov010_020ce428();
};
NTR_SIZE_GUARD(StageCamera, 0x138);

extern ObjectProfile Object316_Profile;
