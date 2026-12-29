#pragma once
#include "../../nsmb_nitro.hpp"

class BlendColor
{
      public:
	u32 _0;
	s16 r; // 0x4: 8 fractional bits
	s16 g;
	s16 b;
	u8 _pad_a[0xe];

	BlendColor();
	~BlendColor();
};