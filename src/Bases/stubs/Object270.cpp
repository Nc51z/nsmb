#include "Object270.hpp"

extern "C" void func_ov000_020b2074(u32, Unk_ov000_020b2074 *, u8, u32, u8);

void *Object270::create2()
{
	return new Object270();
}

void *Object270::create()
{
	return new Object270();
}

s32 Object270::onCreate()
{
	Unk_ov000_020b2074 area;
	u32 settings = this->settings;
	UnkView_0201f184 *view = func_0201f184(this->_2be, NULL);
	area.viewTop = view->y;
	area.viewBottom = view->y + view->h;
	area.viewLeft = view->x;
	area.viewRight = view->x + view->w;
	area.left = this->position.x >> 12;
	area.right = area.left;
	area.right += (s16)((settings & 0xf00) >> 4);
	area._a = -this->position.y >> 12;
	s16 height = settings & 0xff;
	if ((settings & 0xf0000000) != 0) {
		height *= -1;
	}
	area.flags = 0x330;
	area.bottom = area._a + height;
	area.top = area.bottom - 0xc0;
	area._8 = area._a - (s16)((settings & 0xf000) >> 8);
	area.flags |= 0x800;
	if (this->object_id == 270) {
		area.flags |= 8;
	}
	func_ov000_020b2074(data_ov000_020cad40, &area, this->_2be, 0, 0);
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}


// 0x021246d4
ActorProfile Object271_Profile = { Object270::create2, 271, 279, NULL };

// 0x021246c8
ActorProfile Object270_Profile = { Object270::create, 270, 278, NULL };