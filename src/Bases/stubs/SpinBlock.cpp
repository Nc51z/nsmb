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
