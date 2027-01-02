#include "../common.hpp"
#include "../Bases/Goomba.hpp"

s32 Goomba::onDestroy()
{
	return 1;
}

void Goomba::pendingDestroy()
{
}

extern u32 _ZTV6Goomba[];
extern u32 _ZTV11StageEntity[];
extern u32 _ZTV7Vec2_32[];
extern u32 _ZTV7Vec3_32[];

extern "C" void _ZN10StageActorD2Ev(void *);
extern "C" void _ZN4BasedlEPv(void *);

extern "C" void *_ZN6GoombaD0Ev(void *self)
{
	u8 *bytes = (u8 *)self;
	*(u32 **)bytes = _ZTV6Goomba + 2;
	*(u32 **)bytes = _ZTV11StageEntity + 2;
	*(u32 **)(bytes + 0x39c) = _ZTV7Vec2_32 + 2;
	*(u32 **)(bytes + 0x390) = _ZTV7Vec2_32 + 2;
	*(u32 **)(bytes + 0x384) = _ZTV7Vec2_32 + 2;
	*(u32 **)(bytes + 0x378) = _ZTV7Vec2_32 + 2;
	*(u32 **)(bytes + 0x36c) = _ZTV7Vec2_32 + 2;
	*(u32 **)(bytes + 0x35c) = _ZTV7Vec3_32 + 2;
	*(u32 **)(bytes + 0x31c) = _ZTV7Vec3_32 + 2;
	*(u32 **)(bytes + 0x30c) = _ZTV7Vec3_32 + 2;
	_ZN10StageActorD2Ev(self);
	_ZN4BasedlEPv(self);
	return self;
}
