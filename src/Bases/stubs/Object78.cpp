#include "Object78.hpp"

bool Object78::_01()
{
	return false;
}

s32 Object78::onDestroy()
{
	return 1;
}

void Object78::pendingDestroy()
{
}

void Object78::func_ov013_02139004()
{
	this->rotation.z = 0;
}

void Object78::func_ov013_02139010()
{
	this->rotation.z = 0;
}

void Object78::func_ov013_02138f28()
{
	this->_4ee = (u32)this->settings >> 4;
	this->rotation.z = this->_4ee + 0x8000;
}

void Object78::func_ov013_0213901c()
{
	this->_4c4 = 0x17;
	this->_4c8 = 0x18;
}

void Object78::func_ov013_02139030()
{
	this->_4c4 = 0x19;
	this->_4c8 = 0x1a;
}

void Object78::func_ov013_02139044()
{
	this->_4c4 = 0x19;
	this->_4c8 = 0x1a;
}

void *Object78::create()
{
	return new Object78();
}

// 0x0213bbec
ActorProfile Object78_Profile = { Object78::create, 78, 90, NULL };
