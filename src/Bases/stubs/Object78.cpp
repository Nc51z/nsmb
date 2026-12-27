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

void *Object78::create()
{
	return new Object78();
}

// 0x0213bbec
ActorProfile Object78_Profile = { Object78::create, 78, 90, NULL };
