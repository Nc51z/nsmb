#include "Object280.hpp"
#include "Object278.hpp"

extern "C" void func_ov054_0216621c(void *, s32, s32);
extern u8 data_ov054_0217199c[];

void func_ov054_021646e0(s32 a, s32 b)
{
	func_ov054_0216621c(data_ov054_0217199c, a, b);
}

bool Object278::func_ov054_02164728()
{
	this->func_ov054_02164744();
	this->func_ov054_02165e68();
	return true;
}

void Object278::func_ov054_02164990()
{
	(this->*this->states[1])();
}

Object278::Object278()
{
	this->_478 = -1;
}

void Object278::func_ov054_02165e68()
{
	(this->*this->state)();
}

bool Object278::func_ov054_02165e9c(StateFunc state)
{
	this->state = state;
	return true;
}

bool Object280::func_ov054_02164700()
{
	if (this->destroyInactive(2) == 1) {
		return false;
	}
	return StageEntity::preUpdate();
}

bool Object281::loadResources()
{
	FS::Cache::loadFile(0x6fa, false);
	FS::Cache::loadFile(0x4ef, false);
	return true;
}

bool Object280::loadResources()
{
	FS::Cache::loadFile(0x725, false);
	FS::Cache::loadFile(0x5d8, false);
	return true;
}

extern "C" bool func_ov054_02165b88()
{
	FS::Cache::loadFile(0x724, false);
	FS::Cache::loadFile(0x617, false);
	return true;
}

extern "C" bool func_ov054_02165bbc()
{
	FS::Cache::loadFile(0x706, false);
	FS::Cache::loadFile(0x5d8, false);
	return true;
}

void *Object280::create()
{
	return new Object278();
}

void *Object281::create()
{
	return new Object278();
}

// 0x02170290
ActorProfile Object280_Profile = { Object280::create, 280, 308, Object280::loadResources };

// 0x0217029c
ActorProfile Object281_Profile = { Object281::create, 281, 311, Object281::loadResources };

struct Unk_c087a24c {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	u8 _pad_00c[0x474];
	u16 _480; // 0x480
	u16 _482; // 0x482
};

class Unk_ov054_0216c90c {
public:
	void func_ov054_02164e24();
};

void Unk_ov054_0216c90c::func_ov054_02164e24()
{
	Unk_c087a24c *p = (Unk_c087a24c *)this;
	p->_480 = ((u32)p->_008 >> 28) & 0xf;
	p->_480 *= 0x3c;
	p->_482 = ((u32)p->_008 >> 24) & 0xf;
	p->_482 *= 0x3c;
}
