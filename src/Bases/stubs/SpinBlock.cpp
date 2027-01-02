#include "SpinBlock.hpp"

bool SpinBlock::func_ov010_020d9fe4()
{
	this->collider.unlink();
	return true;
}

s32 SpinBlock::func_ov010_020da300()
{
	return this->model.create(FS::Cache::getFile(0xc70d05d6), 0, 0) ? 1 : 0;
}

extern "C" void func_ov010_020da338(SpinBlock *self, void (*callback)(void *))
{
	self->model.setCommandCallback(callback, NULL, 6, 2);
}

struct SpinBlockTrans {
	s32 x;
	s32 y;
	s32 z;
};

struct SpinBlockJoint {
	u32 flag; // 0x000
	u8 _pad_004[0x48];
	SpinBlockTrans trans; // 0x04c
};

struct SpinBlockUser {
	u8 _pad_000[0x53c];
	SpinBlockTrans trans; // 0x53c
};

struct SpinBlockRenderObj {
	u8 _pad_000[0x2c];
	struct SpinBlockUser *user; // 0x02c
};

struct SpinBlockRenderState {
	u8 _pad_000[0x4];
	SpinBlockRenderObj *renderObj; // 0x004
	u32 flag;                      // 0x008
	u8 _pad_00c[0xa2];
	u8 node; // 0x0ae
	u8 _pad_0af[0x5];
	SpinBlockJoint *joint; // 0x0b4
};

static inline s32 getCurrentNode(SpinBlockRenderState *rs)
{
	return (rs->flag & 0x10) ? rs->node : -1;
}

extern "C" void func_ov010_020da360(SpinBlockRenderState *rs)
{
	s32 node = getCurrentNode(rs);
	SpinBlockJoint *joint = rs->joint;
	SpinBlockUser *self = rs->renderObj->user;
	if (self == NULL) {
		return;
	}
	if (node == 1) {
		SpinBlockTrans *src = &self->trans;
		joint->flag &= ~4;
		joint->trans = *src;
	}
}

extern "C" bool func_ov010_020da6a0(void *, s16 *value, s16 target, s16 step)
{
	if ((s16)(*value - target) > 0) {
		*value += step;
		return false;
	}
	*value += step;
	if (step * (s16)(*value - target) >= 0) {
		*value = target;
		return true;
	}
	return false;
}

typedef void (SpinBlock::*SpinBlockState)();

struct SpinBlockHolder {
	u8 _pad_000[0x528];
	SpinBlockState *state; // 0x528
};

extern SpinBlockState data_ov010_0212942c;
extern "C" void func_ov010_020da91c(SpinBlock *, SpinBlockState *);

extern "C" void func_ov010_020da8d4(SpinBlock *self)
{
	SpinBlockHolder *holder = (SpinBlockHolder *)self;
	if (holder->state == NULL) {
		func_ov010_020da91c(self, &data_ov010_0212942c);
	}
	(self->*(*holder->state))();
}

struct SpinBlockRider {
	u8 _pad_000[0x11c];
	u8 type; // 0x11c
	u8 _pad_11d[0x1];
	s8 player; // 0x11e
};

struct SpinBlockRiders {
	u8 _pad_000[0x555];
	s8 _555[2]; // 0x555
	u8 _557[2]; // 0x557
};

static inline BOOL isPlayer(SpinBlockRider *actor)
{
	return actor->type == 1;
}

extern "C" void func_ov010_020da9d0(SpinBlockRiders *self, SpinBlockRider *actor)
{
	if (isPlayer(actor)) {
		s8 player = actor->player;
		self->_557[player] = 8;
		self->_555[player] = player;
	}
}

extern "C" bool func_ov010_020da9a8()
{
	FS::Cache::loadFile(0xc70d05d6, false);
	return true;
}

void SpinBlock::func_ov010_020da9cc()
{
}

void *SpinBlock::create()
{
	return new SpinBlock();
}

void *Object255::create()
{
	return new Object255();
}

void *Object256::create()
{
	return new Object256();
}

// 0x02125348
ActorProfile Object254_Profile = { SpinBlock::create, 254, 91, NULL /* TODO: 0x020da9a8 */ };

// 0x0212533c
ActorProfile Object255_Profile = { Object255::create, 255, 92, NULL };

// 0x02125354
ActorProfile Object256_Profile = { Object256::create, 256, 93, NULL };

struct Unk_020da3c0 {
	u8 _pad_000[0x424];
	s32 _424; // 0x424
};

extern "C" void func_ov010_020da3c0(void *, s32);

extern "C" void func_ov010_020da3c0(void *a0, s32 a1)
{
	Unk_020da3c0 *p = (Unk_020da3c0 *)a0;
	p->_424 = a1;
}

struct Unk_5dff4c78 {
	u8 _pad_000[0x559];
	s8 _559; // 0x559
};

class Unk_ov010_021237e8 {
public:
	s32 func_ov010_020da3c8();
};

extern "C" void func_ov010_020da410(void *);
extern "C" void func_ov010_020da554(void *);
extern "C" void func_ov010_020da6ec(void *);

s32 Unk_ov010_021237e8::func_ov010_020da3c8()
{
	Unk_5dff4c78 *p = (Unk_5dff4c78 *)this;
	if (p->_559 == 0) {
		p->_559++;
	} else if (p->_559 != -1) {
		func_ov010_020da6ec(this);
		func_ov010_020da554(this);
		func_ov010_020da410(this);
	}
	return 1;
}
