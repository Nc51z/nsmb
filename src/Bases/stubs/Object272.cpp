#include "Object272.hpp"

extern "C" void func_ov000_020b2074(u32, Unk_ov000_020b2074 *, u8, u32, u8);

s32 Object272::onCreate()
{
	Unk_ov000_020b2074 area;
	u32 settings = this->settings;
	UnkView_0201f184 *view = func_0201f184(this->_2be, NULL);
	area.viewTop = view->y;
	area.viewBottom = view->y + view->h;
	area.viewLeft = view->x;
	area.viewRight = view->x + view->w;
	area._8 = view->y;
	if ((settings & 0xf0000000) != 0) {
		area.top = -this->position.y >> 12;
		area.top -= (s16)(settings & 0xff);
		area._a = area.top + 0xc0;
		area.bottom = area._a;
		if ((settings & 0xff) == 0) {
			area.top -= 0x10;
		}
		area.top -= 0x10;
	} else {
		area._a = -this->position.y >> 12;
		area.bottom = area._a;
		area.bottom += (s16)(settings & 0xff);
		area.top = area.bottom - 0xc0;
		if ((settings & 0xff) == 0) {
			area.top -= 0x10;
		}
	}
	area.flags = 0x330;
	area.flags |= 0x800;
	if (this->object_id == 272) {
		area.left = this->position.x >> 12;
		area.right = 0;
		func_ov000_020b2074(data_ov000_020cad40, &area, this->_2be, 1, (settings >> 8) & 0xf);
	}
	if (this->object_id == 273) {
		area.left = 0;
		area.right = this->position.x >> 12;
		area.right += (s16)((settings & 0xf00) >> 4);
		func_ov000_020b2074(data_ov000_020cad40, &area, this->_2be, 2, (settings >> 8) & 0xf);
	}
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}

void *Object272::create()
{
	return new Object272();
}

void *Object272::create2()
{
	return new Object272();
}

// 0x021247f4
ActorProfile Object273_Profile = { Object272::create2, 273, 281, NULL };

// 0x02124800
ActorProfile Object272_Profile = { Object272::create, 272, 280, NULL };
