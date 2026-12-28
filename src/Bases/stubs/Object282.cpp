#include "Object282.hpp"

// Slope given to func_ov000_020b8530
struct SlopeArea282 {
	s16 top;
	s16 bottom;
	s16 left;
	s16 right;
	s32 rise;
	s32 slope;
	u8 _10[0x8];
};

extern "C" s32 FixedDiv(s32, s32);
extern "C" void func_ov000_020b8530(u32, SlopeArea282 *, u8);

s32 Object282::onCreate()
{
	SlopeArea282 area;
	u32 settings = this->settings;
	s32 rise = settings & 0xff;
	if ((settings & 0x80) != 0) {
		rise |= ~0xff;
	}
	area.rise = rise << 12;
	area.left = this->position.x >> 12;
	area.right = area.left + (s16)((settings >> 8) & 0xff);
	area.top = -this->position.y >> 12;
	area.bottom = area.top + (s16)((settings >> 16) & 0xff);
	area.slope = FixedDiv(area.rise, (area.right - area.left) << 12);
	func_ov000_020b8530(data_ov000_020cad40, &area, this->_2be);
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}

void *Object282::create()
{
	return new Object282();
}

// 0x02124a64
ActorProfile Object282_Profile = { Object282::create, 282, 286, NULL };
