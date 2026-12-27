#include "Object129.hpp"

extern "C" bool func_02022824(s32, s32, void *, s32, s32, s32, s32);

extern "C" bool func_02022020(s32);

void Object129::_22()
{
}

void Object129::_24()
{
}

void Object129::_25()
{
}

void Object129::_26()
{
}

void Object129::_27()
{
}

void Object129::entityCollision()
{
}

void Object129::func_ov017_02131ff0()
{
	func_02022020(this->_520);
	func_02022020(this->_524);
}

void Object129::func_ov017_02132068()
{
	func_02022020(this->_518);
	func_02022020(this->_51c);
}

void Object129::func_ov017_02132f30(u32 arg0)
{
	this->_4bc = arg0;
}

bool Object129::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5e5);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5e4), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object129::_23()
{
	if (this->_55e == 0) {
		this->_530 = this->modelAnm.animID;
		this->_572 = 1;
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		func_02012398(0x1ae, &this->position);
		this->_548 += 0xa;
		if (this->func_ov017_02132e04()) {
			func_02012398(0x70, &this->position);
		}
		this->_55e = 5;
		this->_55a = 1;
	}
}

void Object129::func_ov017_0213200c()
{
	this->_520 = func_02022824(this->_520, 0xd, &this->position, 0, 0, 0, 0);
	this->_524 = func_02022824(this->_524, 0xe, &this->position, 0, 0, 0, 0);
}

void Object129::func_ov017_02132084()
{
	this->_518 = func_02022824(this->_518, 0xb, &this->position, 0, 0, 0, 0);
	this->_51c = func_02022824(this->_51c, 0xc, &this->position, 0, 0, 0, 0);
}

void Object129::func_ov017_021320e0()
{
	this->_514 = func_02022824(this->_514, 0xf, &this->position, 0, 0, 0, 0);
}

void *Object129::create()
{
	return new Object129();
}

void (Object129::*data_ov017_02133e40)() = &Object129::func_ov017_021319b0;
void (Object129::*data_ov017_02133e50)() = &Object129::func_ov017_021317dc;
void (Object129::*data_ov017_02133e48)() = &Object129::func_ov017_021315c0;
void (Object129::*data_ov017_02133e68)() = &Object129::func_ov017_021314dc;
void (Object129::*data_ov017_02133e60)() = &Object129::func_ov017_021311e4;
void (Object129::*data_ov017_02133ea8)() = &Object129::func_ov017_02131124;
void (Object129::*data_ov017_02133ea0)() = &Object129::func_ov017_02131008;
void (Object129::*data_ov017_02133e98)() = &Object129::func_ov017_02130de0;
void (Object129::*data_ov017_02133e90)() = &Object129::func_ov017_0213093c;
void (Object129::*data_ov017_02133e88)() = &Object129::func_ov017_0213087c;
void (Object129::*data_ov017_02133e58)() = &Object129::func_ov017_021306b4;
void (Object129::*data_ov017_02133e80)() = &Object129::func_ov017_0213040c;
void (Object129::*data_ov017_02133e78)() = &Object129::func_ov017_0213027c;
void (Object129::*data_ov017_02133e70)() = &Object129::func_ov017_0212fd14;

// 0x02133bd0
ActorProfile Object129_Profile = { Object129::create, 129, 147, NULL /* TODO: 0x02132fc4 */ };
