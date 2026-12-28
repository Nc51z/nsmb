#pragma once
#include "Object189.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 195  |  ov090  |  profile @ 0x02184db8
class Object195 : public Object189 {
public:
	u8 _pad_700[0x4];
	UnkPath _704; // 0x704
	u8 _pad_778[0x20];

	static void *create();
	inline Object195() {};
	inline ~Object195() {};
};
NTR_SIZE_GUARD(Object195, 0x798);

extern ActorProfile Object195_Profile;

