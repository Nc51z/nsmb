#pragma once
#include "../../Vec.hpp"

class SpinClass
{
      public:
	Vec3_32 pos;
	s32 _14; // 0x14
	s32 radius; // 0x18
	s16 angle; // 0x1c
	u16 timer; // 0x1e
	s8 active; // 0x20
	u8 _21; // 0x21
	u8 _22; // 0x22
	u8 _pad_23[0x1];
	SpinClass();
	virtual ~SpinClass();
};
