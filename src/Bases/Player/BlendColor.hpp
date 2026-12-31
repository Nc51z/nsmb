#pragma once
#include "../../nsmb_nitro.hpp"

class BlendColor
{
      public:
	// 0x0: vtable
	s16 r; // 0x4: 8 fractional bits
	s16 g;
	s16 b;
	s16 _a;
	s16 _c;
	s16 _e;

	// Converts a 15-bit color to three 8.8 components
	inline void set(u16 color)
	{
		this->r = (color & 0x1f) << 8;
		this->g = ((color & 0x3e0) >> 5) << 8;
		this->b = ((color & 0x7c00) >> 10) << 8;
		this->_a = -1;
		this->_c = -1;
		this->_e = -1;
	}

	u8 _pad_10[0x8];

	BlendColor();
	virtual ~BlendColor();
};