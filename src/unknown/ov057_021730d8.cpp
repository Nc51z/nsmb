#include "../common.hpp"
#include "../Vec.hpp"

class Model;
struct Unk_02173a34 {
	u8 _pad_000[0x3b0];
	s32 _3b0; // 0x3b0
};

class Model {
public:
	s32 create(void *, u32, u32);
};


extern "C" void func_ov057_021731fc();
extern "C" void func_ov057_0217359c();
extern "C" void func_ov057_0217368c(s32, s32);
extern "C" void func_ov057_02173954(void *, void *, s32);
extern "C" void func_ov057_021739b0(void *, void *);
extern "C" bool func_ov057_02173a34(void *);

extern "C" void func_ov057_021731fc()
{
}

extern "C" void func_ov057_0217359c()
{
}

extern "C" void func_ov057_0217368c(s32 a0, s32 a1)
{
	func_ov057_021739b0((void *)a0, (void *)a1);
	func_ov057_02173954((void *)a0, (void *)a1, 0x8000);
}

extern "C" bool func_ov057_02173a34(void *a0)
{
	Unk_02173a34 *p = (Unk_02173a34 *)a0;
	p->_3b0 = ((Model *)((u8 *)a0 + 0x320))->create((void *)FS::Cache::getFile(0x60f), 0, 0);
	return p->_3b0 != 0;
}

struct ChainLink {
	typedef void (ChainLink::*Func)();

	Func state; // 0x000
	u8 _008[0x4];
	s32 x; // 0x00c
	s32 y; // 0x010
	s32 z; // 0x014
	u8 _018[0x4];
	s32 lastX; // 0x01c
	s32 lastY; // 0x020
	s32 lastZ; // 0x024
	u8 _028[0x4];
	s32 speedX; // 0x02c
	s32 speedY; // 0x030
	s32 _034; // 0x034
};

struct ChainPoint {
	u32 _000; // 0x000
	s32 x; // 0x004
	s32 y; // 0x008
};

struct Chain {
	typedef void (Chain::*Func)(s32);

	Func state; // 0x000
	u8 _008[0x10];
	ChainLink links[7]; // 0x018
	ChainPoint points[1]; // 0x1a0
	u8 _1ac[0x21c];
	s32 _3c8; // 0x3c8
	u16 _3cc; // 0x3cc
};

extern ChainLink::Func data_ov057_02175680;
extern Chain::Func data_ov057_02175690;
extern Chain::Func data_ov057_021756a8;

extern "C" void func_ov057_021730d8(ChainLink *);

extern "C" void func_ov057_02173140(ChainLink *self)
{
	(self->*(self->state))();
	self->lastX = self->x;
	self->lastY = self->y;
	self->lastZ = self->z;
	self->lastY += self->_034;
}

extern "C" void func_ov057_02173194(ChainLink *self)
{
	self->_034 = 0;
	self->speedX = 0;
	self->speedY = 0;
	self->state = data_ov057_02175680;
}

extern "C" void func_ov057_021731c0(ChainLink *self)
{
	s32 speed = self->speedY - 0x300;
	if (speed < -0x8000) {
		speed = -0x8000;
	}
	self->speedY = speed;
	self->x += self->speedX;
	self->y += speed;
}

extern "C" void func_ov057_02173200(Chain *self)
{
	ChainLink *link = self->links;
	for (ChainLink *end = link + 7; link < end; link++) {
		func_ov057_021730d8(link);
	}
	self->state = data_ov057_021756a8;
}

extern "C" void func_ov057_021733c0(Chain *self)
{
	self->_3c8 = 0x8000;
	self->_3cc = 0;
	self->state = data_ov057_02175690;
}

extern "C" void func_ov057_02173490(Chain *self, s32 arg)
{
	(self->*(self->state))(arg);
	ChainLink *link = self->links;
	for (ChainLink *end = link + 7; link < end; link++) {
		func_ov057_02173140(link);
	}
}

extern "C" Vec3_32 func_ov057_02173654(Chain *self, s32 index)
{
	ChainPoint *points = self->points;
	return Vec3_32(points[index].x, points[index].y, -0x40000);
}

extern "C" void func_ov057_02173954(void *a0, void *a1, s32 a2)
{
	Chain *self = (Chain *)a0;
	Vec3_32 *position = (Vec3_32 *)a1;
	s32 min = position->x - (a2 >> 1);
	s32 max = position->x + (a2 >> 1);
	ChainLink *link = self->links;
	for (ChainLink *end = link + 7; link < end; link++) {
		s32 *px = &link->x;
		s32 x = *px;
		if (x < min) {
			x = min;
			*px = min;
		} else if (x > max) {
			x = max;
			*px = max;
		}
		min = x - a2;
		max = x + a2;
	}
}
