#include "../common.hpp"

class Object318 {
public:
	static void func_ov008_020ccd74();
	static void func_ov008_020ccd78();
};



void Object318::func_ov008_020ccd74()
{
}

void Object318::func_ov008_020ccd78()
{
}

extern u32 _ZTV9Object318[];
extern u32 _ZTV18Unk_ov008_020e5940[];
extern u32 _ZTV18Unk_ov000_020c6eb4[];
extern u32 _ZTV6Object[];
extern u32 _ZTV7Vec3_32[];
extern u32 _ZTV7Vec3_16[];

extern "C" void _ZN4BaseD2Ev(void *);
extern "C" void _ZN4BasedlEPv(void *);

extern "C" void *_ZN9Object318D0Ev(void *self)
{
	u8 *bytes = (u8 *)self;
	*(u32 **)bytes = _ZTV9Object318 + 2;
	*(u32 **)bytes = _ZTV18Unk_ov008_020e5940 + 2;
	*(u32 **)(bytes + 0xfc) = _ZTV7Vec3_16 + 2;
	*(u32 **)(bytes + 0xec) = _ZTV7Vec3_32 + 2;
	*(u32 **)(bytes + 0xdc) = _ZTV7Vec3_32 + 2;
	*(u32 **)(bytes + 0xcc) = _ZTV7Vec3_32 + 2;
	*(u32 **)bytes = _ZTV18Unk_ov000_020c6eb4 + 2;
	*(u32 **)bytes = _ZTV6Object + 2;
	_ZN4BaseD2Ev(self);
	_ZN4BasedlEPv(self);
	return self;
}

struct Unk_020ccd48 {
	typedef void (Unk_020ccd48::*Func)();

	u8 _000[0x108];
	Func state; // 0x108
	s32 index; // 0x110
	s32 pending; // 0x114
};

extern Unk_020ccd48::Func data_ov008_020ee344[];
extern Unk_020ccd48::Func data_ov008_020ee34c[];

extern "C" void func_ov008_020ccd48(Unk_020ccd48 *self, s32 index)
{
	self->index = index;
	self->state = data_ov008_020ee344[index];
	self->pending = 1;
}

extern "C" void func_ov008_020cccd4(Unk_020ccd48 *self)
{
	if (self->pending != 0) {
		(self->*data_ov008_020ee34c[self->index])();
		self->pending = 0;
	}
	(self->*(self->state))();
}
