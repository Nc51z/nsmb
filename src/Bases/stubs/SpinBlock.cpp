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
