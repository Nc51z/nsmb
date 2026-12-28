#pragma once
#include "../Base.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 324  |  ov008  |  profile @ 0x020e9bf0
class Object324 : public Unk_ov008_020e5940 {
public:
	void (Object324::*state)(); // 0x108
	Vec3_32 _110;		    // 0x110
	s32 stateID;		    // 0x120
	BOOL stateChanged;	    // 0x124
	u8 _pad1[0x10];

	static void *create();
	inline Object324() {};
	inline ~Object324() {};

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov008_020de1dc(s32, s32, s32, s32);
	Vec3_32 func_ov008_020de288(s32, s32, s32);
	void func_ov008_020de2a8();
	void func_ov008_020de31c(s32);
	void func_ov008_020de348();
	void func_ov008_020de404();
};
NTR_SIZE_GUARD(Object324, 0x138);

extern ActorProfile Object324_Profile;

