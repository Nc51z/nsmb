#pragma once
#include "../nsmb_nitro.hpp"

// One OAM entry; a layout is a list of these
struct MGSprite {
	u32 y : 8;
	u32 _attr0 : 8;
	u32 x : 9;
	u32 _attr1 : 7;
	union {
		struct {
			u32 tile : 10;
			u32 _attr2 : 22;
		};
		struct {
			u16 _attr2Word;
			u16 next; // 0xffff for the last entry of the layout
		};
	};

	inline void setTile(u32 tile) { this->tile = tile & 0x3ff; }
};
NTR_SIZE_GUARD(MGSprite, 0x8);

struct ScaleRotation {
	s32 m00, m01;
	s32 m10, m11;
};

struct Vec2_16 {
	s16 x;
	s16 y;

	inline Vec2_16() {}
	inline Vec2_16(s16 x, s16 y)
	{
		this->x = x;
		this->y = y;
	}
	inline Vec2_16(const Vec2_16 &other)
	{
		this->x = other.x;
		this->y = other.y;
	}
	inline ~Vec2_16() {}
};
