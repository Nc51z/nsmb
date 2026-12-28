#pragma once
#include "../nsmb_nitro.hpp"
#include "../Vec.hpp"
#include "MGSprite.hpp"

// Placeholder names

// Text sliding on a screen
class MGUnk148
{
      public:
	void (MGUnk148::*update)(); // 0x000
	void (MGUnk148::*render)(); // 0x008
	Vec2_16 position; // 0x010
	Vec2_16 target; // 0x014
	s32 priority; // 0x018
	s32 screen; // 0x01c, -1 for both screens
	s32 type; // 0x020, 47 when unused
	s32 timer; // 0x024
	s32 duration; // 0x028
	s16 spriteCount; // 0x02c
	s16 nameSpriteCounts[4]; // 0x02e
	u8 _pad_036[0x4];
	s16 _3a; // 0x03a
	s16 _3c; // 0x03c
	s16 animation; // 0x03e
	s16 slot; // 0x040, area of the tiles in VRAM
	u8 visible; // 0x042
	u8 arrived; // 0x043
	u8 large; // 0x044
	MGSprite sprites[32]; // 0x048

	inline MGUnk148() { this->type = 0x2f; }
	inline ~MGUnk148() {}

	inline void loadTiles(s32 type, u32 vram, u32 vram2, u32 offset);
	inline void setUpdate(void (MGUnk148::*update)()) { this->update = update; }
	inline void setRender(void (MGUnk148::*render)()) { this->render = render; }

	void func_ov127_0209a66c();
	void func_ov127_0209a6dc();
	void func_ov127_0209a748();
	void func_ov127_0209a798(s32 type, s32 x, s32 y, s32 screen, s32 priority, s16 animation);
	void func_ov127_0209af60();
	void func_ov127_0209b038();
	void func_ov127_0209b06c();
	void func_ov127_0209b0b0();
	void func_ov127_0209b264();
	void func_ov127_0209b2f0();
	void func_ov127_0209b310();
	void func_ov127_0209b32c();
	void func_ov127_0209b3e8();
	void func_ov127_0209b3ec();
	void func_ov127_0209b510();
	void func_ov127_0209b538();
	void func_ov127_0209b57c();
	void func_ov127_0209b5bc();
	void func_ov127_0209b5e0();
	void func_ov127_0209b6a8();
	void func_ov127_0209b6d0();
	void func_ov127_0209b898();
	void func_ov127_0209b9a8();
	void func_ov127_0209b9e4();
	void func_ov127_0209ba00();
	void func_ov127_0209bbd8();
	void func_ov127_0209bdb0();
	void func_ov127_0209bdd8();
	bool func_ov127_0209bdec();
	void func_ov127_0209be38();
	void func_ov127_0209be80();
	void func_ov127_0209bec8();
	void func_ov127_0209bee0();
	void func_ov127_0209bf70();
	void func_ov127_0209bfa0();
	void func_ov127_0209bfc4();
	void func_ov127_0209c210();
	void func_ov127_0209c464();
	void func_ov127_0209c6b0();
	void func_ov127_0209c6d8();
	void func_ov127_0209c8a0();
	void func_ov127_0209c8d0();
	void func_ov127_0209c8dc();
	void func_ov127_0209c90c();
	void func_ov127_0209c918();
	void func_ov127_0209c930();
	void func_ov127_0209c93c();
	void func_ov127_0209c954();
};
NTR_SIZE_GUARD(MGUnk148, 0x148);

// Star left behind by a text
class MGUnk30
{
      public:
	void (*callback)(); // 0x00, called at the end
	Vec2_32 position; // 0x04
	Vec2_32 velocity; // 0x10, or destination
	Vec2_32 acceleration; // 0x1c, or origin
	u8 _pad_28[0x2];
	s16 timer; // 0x2a, 0 when unused
	s16 duration; // 0x2c
	s16 type; // 0x2e

	inline MGUnk30() {}
	inline ~MGUnk30() {}

	void func_ov127_0209c9ec();
	void func_ov127_0209ca40();
	void func_ov127_0209cafc();
	void func_ov127_0209cb3c();
	void func_ov127_0209cc24();
	void func_ov127_0209cc90();
	void func_ov127_0209ccd0(s16 type, s16 time, Vec2_32 *position, Vec2_32 *velocity, Vec2_32 *acceleration, void (*callback)());
};
NTR_SIZE_GUARD(MGUnk30, 0x30);
