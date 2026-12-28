#include "Object285.hpp"

// Area given to func_ov000_020b0f8c and func_ov000_020b1040
struct Area285 {
	s32 top;
	s32 bottom;
	s32 left;
	s32 right;
};

extern "C" void func_ov000_020b0f8c(u32, Area285 *, s32, u8, u32, u8);
extern "C" void func_ov000_020b1040(u32, Area285 *, u8, u8);

s32 Object285::onCreate()
{
	Area285 area;
	u32 settings = this->settings;
	if (this->object_id == 285) {
		area.bottom = -this->position.y;
		area.top = area.bottom - ((settings & 0xff000) << 4);
		u32 leftward;
		if ((settings & 0x800) == 0) {
			area.left = this->position.x;
			area.right = area.left + ((settings & 0xff0) << 12);
			leftward = 0;
		} else {
			s32 width = ((settings & 0xff0) | 0xfffff000) * -1;
			area.right = this->position.x;
			width <<= 12;
			area.left = area.right - width;
			leftward = 1;
		}
		func_ov000_020b0f8c(data_ov000_020cad40, &area, this->position.x, this->_2be, leftward, settings & 0xf);
	} else {
		area.bottom = -this->position.y;
		area.top = area.bottom - ((settings & 0xf0) << 12);
		area.left = this->position.x;
		area.right = area.left + 0x10000;
		func_ov000_020b1040(data_ov000_020cad40, &area, this->_2be, settings & 0xf);
	}
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}

void Object285::func_ov054_02166868()
{
}

void Unk_ov054_02166794::func_ov054_02166794(u32, u32)
{
	(this->*this->_100)();
}

void *Object285::create()
{
	return new Object285();
}

void *Object285::create2()
{
	return new Object285();
}

// 0x021703f4
ActorProfile Object286_Profile = { Object285::create2, 286, 290, NULL };

// 0x02170400
ActorProfile Object285_Profile = { Object285::create, 285, 289, NULL };
