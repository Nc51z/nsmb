#include "Object323.hpp"

void *Object323::create()
{
	return new Object323();
}

// 0x020daadc
ActorProfile Object323_Profile = { Object323::create, 323, 3, NULL };

extern "C" s32 func_ov009_020d3a50(Unk_ov009_020dab3c *self)
{
	Nitro::func_01ff9010();
	const Vec3_32 *base = &self->_0cc;
	Vec3_32 offset(0, 0, 0x400000);
	Vec3_32 sum(base->x + offset.x, base->y + offset.y, base->z + offset.z);
	self->_0dc.x = sum.x;
	self->_0dc.y = sum.y;
	self->_0dc.z = sum.z;
	return 1;
}
