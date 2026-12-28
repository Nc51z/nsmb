#include "Object277.hpp"

extern "C" void func_ov000_020b3124(u32, Unk_ov000_020b2074 *);
extern "C" void func_ov000_020b85fc(u32, s32, u16, u8, u32);
extern s32 data_ov000_020cad9c[2];
extern s32 data_ov000_020cae14[2];
extern s32 data_ov000_020cae70[2][2];
extern u8 data_ov000_020cacac[2];

s32 Object277::onCreate()
{
	u32 player = data_02085a7c;
	u32 settings = this->settings;
	if ((settings & 0xf0000000) != 0) {
		u8 flags = settings & 1;
		if ((settings & 0x10000000) != 0) {
			flags++;
			data_ov000_020cad9c[player] = this->position.x;
		}
		if ((this->settings & 0x20000000) != 0) {
			data_ov000_020cae14[player] = 0x10000 - this->position.y;
			flags = 4;
		}
		data_ov000_020cacac[player] = flags;
	} else if ((settings & 0xff0) != 0) {
		Unk_ov000_020b2074 area;
		area.bottom = -(this->position.y >> 12);
		area.top = area.bottom - (s16)(this->settings & 0xff0);
		s16 limit = -data_ov000_020cae70[player][0] >> 12;
		if (limit > area.top) {
			area.top = limit;
		}
		if ((this->settings & 1) != 0) {
			area.left = this->position.x >> 12;
			area.flags = 0x40;
		} else {
			area.right = this->position.x >> 12;
			area.right += 0x10;
			area.flags = 0x80;
		}
		func_ov000_020b3124(data_ov000_020cad40, &area);
	} else {
		u32 side = settings & 1;
		if (side != 0) {
			func_ov000_020b85fc(data_ov000_020cad40, this->position.x, side, this->_2be, player);
		} else {
			func_ov000_020b85fc(data_ov000_020cad40, this->position.x + 0x10000, side, this->_2be, player);
		}
	}
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}

bool Object277::onUpdate_0()
{
	this->destroyInactive(2);
	return true;
}

void *Object277::create()
{
	return new Object277();
}

// 0x02124ca4
ActorProfile Object277_Profile = { Object277::create, 277, 285, NULL };
