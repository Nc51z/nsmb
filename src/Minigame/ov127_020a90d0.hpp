#pragma once
#include "../nsmb_nitro.hpp"
#include "../Vec.hpp"

// Number that jumps out of a target and swings while it slows down
class MGUnk28 {
public:
	Vec2_32 position; // 0x00
	Vec2_32 speed; // 0x0c
	s32 amplitude; // 0x18
	s32 damping; // 0x1c
	s16 visible; // 0x20
	s16 icon; // 0x22
	s16 angle; // 0x24
	s16 timer; // 0x26

	inline MGUnk28() {}
	inline ~MGUnk28() {}

	void render();
	void update();
	void hide();
};
NTR_SIZE_GUARD(MGUnk28, 0x28);
