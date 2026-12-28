#include "Object276.hpp"

extern "C" void func_ov000_020b5d7c(u32, u32, u8);
extern u8 data_ov000_020cacd4;

s32 Object276::onCreate()
{
	u32 settings = this->settings;
	if ((settings & 0x800000) != 0) {
		if (data_ov000_020cacd4 == 0) {
			func_ov000_020b5d7c(data_ov000_020cad40, settings, this->_2be);
		}
		return 1;
	}
	if (data_02085a1c != 0) {
		if ((settings & 0xff000000) != 0) {
			func_ov000_020b5d7c(data_ov000_020cad40, settings, this->_2be);
		}
	} else if ((settings & 0xff000000) == 0) {
		func_ov000_020b5d7c(data_ov000_020cad40, settings, this->_2be);
	}
	if (data_ov000_020ca2ac != NULL) {
		*data_ov000_020ca2ac |= 1;
	}
	return 0;
}

s32 Object276::onUpdate()
{
	return 1;
}

void *Object276::create()
{
	return new Object276();
}

// 0x02124b84
ActorProfile Object276_Profile = { Object276::create, 276, 284, NULL };
