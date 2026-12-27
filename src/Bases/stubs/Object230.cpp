#include "Object230.hpp"

extern "C" void func_ov010_020db1e0(s32);

void Object230::func_ov088_0217df78()
{
}

void Object230::func_ov088_0217df7c()
{
	if (this->func_ov088_0217dcd8(0)) {
		this->func_ov088_0217de68(4);
	}
	this->func_ov088_0217dd7c();
}

void Object230::func_ov088_0217e0bc()
{
}

void Object230::func_ov088_0217e0c0()
{
	if (!this->func_ov088_0217dcd8(1)) {
		this->func_ov088_0217de68(1);
	}
}

void Object230::pendingDestroy()
{
}

s32 Object230::onDestroy()
{
	return 1;
}

void Object230::func_ov088_0217df3c()
{
	this->rotation.z -= this->_55c;
	if (this->rotation.z <= 0) {
		this->func_ov088_0217de68(5);
	}
	this->func_ov088_0217dd7c();
}

void Object230::func_ov088_0217e07c()
{
	this->rotation.z += this->_55c;
	if (this->rotation.z >= this->_564) {
		this->func_ov088_0217de68(2);
	}
	this->func_ov088_0217dd7c();
}

bool Object230::loadResources()
{
	func_ov010_020db1e0(0x4ee);
	return true;
}

void *Object230::create()
{
	return new Object230();
}

void (Object230::*data_ov088_021826a0[6])() = {
    &Object230::func_ov088_0217e0e8,
    &Object230::func_ov088_0217e0bc,
    &Object230::func_ov088_0217e054,
    &Object230::func_ov088_0217dfac,
    &Object230::func_ov088_0217df78,
    &Object230::func_ov088_0217df14,
};
void (Object230::*data_ov088_021826d0[6])() = {
    &Object230::func_ov088_0217e0c0,
    &Object230::func_ov088_0217e07c,
    &Object230::func_ov088_0217dfd4,
    &Object230::func_ov088_0217df7c,
    &Object230::func_ov088_0217df3c,
    &Object230::func_ov088_0217de94,
};

// 0x02181f00
ActorProfile Object230_Profile = { Object230::create, 230, 193, Object230::loadResources };
