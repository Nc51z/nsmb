#include "Object274.hpp"

extern "C" void func_ov000_020b2074(u32, Unk_ov000_020b2074 *, u8, u32, u8);

s32 Object274::onCreate()
{
	Unk_ov000_020b2074 area;
	u32 settings = this->settings;
	UnkView_0201f184 *view = func_0201f184(this->_2be, NULL);
	area.viewTop = view->y;
	area.viewBottom = view->y + view->h;
	area.viewLeft = view->x;
	area.viewRight = view->x + view->w;
	area._a = -this->position.y >> 12;
	if ((settings & 0xf0000000) != 0) {
		area._8 = area._a;
		area._8 -= 0x10;
		area.top = area._8;
		area.top -= (s16)(settings & 0xff);
		area._a = view->y + view->h;
		area.bottom = area._a;
		area.flags = 0x10;
		if ((settings & 0xff) == 0) {
			area.top -= 0x10;
		}
		if ((area.top & 0xf) == 0 && (settings & 0xff) != 0) {
			area.top -= 0x10;
		}
		if ((settings & 0x1000) == 0) {
			area.flags |= 0x100;
		}
	} else {
		area._8 = view->y;
		area.top = area._8;
		if (this->object_id == 274 || this->object_id == 275) {
			area.bottom = area._a + (s16)(settings & 0xff);
		} else {
			area.bottom = area._a;
			area.bottom += (s16)(settings & 0xff);
		}
		area.flags = 0x20;
		if ((settings & 0x1000) == 0) {
			area.flags |= 0x200;
		}
	}
	if (this->object_id == 274 || this->object_id == 283) {
		if (this->object_id == 283) {
			area.flags |= 8;
		}
		area.left = this->position.x >> 12;
		area.right = 0;
		func_ov000_020b2074(data_ov000_020cad40, &area, this->_2be, 1, (settings >> 8) & 0xf);
	}
	if (this->object_id == 275 || this->object_id == 284) {
		if (this->object_id == 284) {
			area.flags |= 8;
		}
		area.left = 0;
		area.right = this->position.x >> 12;
		func_ov000_020b2074(data_ov000_020cad40, &area, this->_2be, 2, (settings >> 8) & 0xf);
	}
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}

void *Object274::create()
{
	return new Object274();
}

void *Object274::create2()
{
	return new Object274();
}

void *Object274::create3()
{
	return new Object274();
}

void *Object274::create4()
{
	return new Object274();
}

// 0x02124920
ActorProfile Object284_Profile = { Object274::create4, 284, 288, NULL };

// 0x0212492c
ActorProfile Object283_Profile = { Object274::create3, 283, 287, NULL };

// 0x02124938
ActorProfile Object275_Profile = { Object274::create2, 275, 283, NULL };

// 0x02124944
ActorProfile Object274_Profile = { Object274::create, 274, 282, NULL };
