#pragma once
#include "../Base.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 324  |  ov008  |  profile @ 0x020e9bf0
class Object324 : public Unk_ov008_020e5940 {
public:
	u8 _pad0[0x8];
	Vec3_32 _110; // 0x110
	u8 _pad1[0x18];

	static void *create();
	inline Object324() {};
	inline ~Object324() {};

	void func_ov008_020de348();
	void func_ov008_020de404();
};
NTR_SIZE_GUARD(Object324, 0x138);

extern ActorProfile Object324_Profile;

