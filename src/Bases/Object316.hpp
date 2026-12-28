#pragma once
#include "UnkTypes.hpp"

class Unk_ov010_02123d08 : public Unk_ov000_020c6eb4 {
public:
	Vec3_32 target;	  // 0x0cc
	Vec3_32 position; // 0x0dc
	Vec3_32 up;	  // 0x0ec
	Vec3_16 rotation; // 0x0fc

	inline Unk_ov010_02123d08() {};
	inline ~Unk_ov010_02123d08() {};
};
NTR_SIZE_GUARD(Unk_ov010_02123d08, 0x108);

// Camera of the 3D view in stages
class Object316 : public Unk_ov010_02123d08 {
public:
	void (Object316::*state)(); // 0x108
	Vec3_32 _110;		    // 0x110, point looked at
	u32 stateID;		    // 0x120
	BOOL startState;	    // 0x124
	s32 _128;		    // 0x128, half height of the view
	s32 _12c;		    // 0x12c, its target
	s32 _130;		    // 0x130, tilt
	u32 _134;		    // 0x134

	static void *create();
	inline Object316() {}
	virtual inline ~Object316() {}

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov010_020ce428();
	void func_ov010_020ce304();
	void func_ov010_020ce238();
	void func_ov010_020ce018();
	void func_ov010_020cdfec(u32 id);
	void func_ov010_020cdf78();
	Vec3_32 func_ov010_020cdeb0(s32 x, s32 y, s32 z);
	void func_ov010_020cddf4(s32 top, s32 bottom, s32 left, s32 right, s32 scale);
};
NTR_SIZE_GUARD(Object316, 0x138);
