#pragma once
#include "../../nsmb_nitro.hpp"

class BlendColor
{
      public:
	u32 _0;
	s16 r; // 0x4: 8 fractional bits
	s16 g;
	s16 b;
	s16 _a;
	s16 _c;
	s16 _e;
	u8 _pad_10[0x8];

	BlendColor();
	~BlendColor();
};