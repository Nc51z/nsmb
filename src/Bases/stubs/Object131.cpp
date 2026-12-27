#include "Object131.hpp"

extern "C" void func_02022134(s32, void *);
extern "C" bool func_ov010_020f982c(s32, s32);

bool Object131::_01()
{
	return false;
}

void Object131::pendingDestroy()
{
}

void Object131::func_ov013_021328bc()
{
	func_02022134(0x22, &this->position);
	this->func_ov013_02137328(3, 0xd7);
}

void Object131::func_ov013_021328e4()
{
	func_02022134(0xf, &this->position);
	this->func_ov013_02137328(0, 0xd9);
}

void Object131::func_ov013_0213290c()
{
	func_02022134(0xe, &this->position);
	this->func_ov013_02137328(3, 0xd7);
}

void Object131::func_ov013_02137298()
{
	func_ov010_020f982c(8, this->_2be);
}

void Object131::func_ov013_021372ac()
{
	func_ov010_020f982c(7, this->_2be);
}

void *Object131::create()
{
	return new Object131();
}

void *Object132::create()
{
	return new Object131();
}

void *Object133::create()
{
	return new Object131();
}

// 0x0213ba78
ActorProfile Object131_Profile = { Object131::create, 131, 149, NULL /* TODO: 0x021387f4 */ };

// 0x0213ba84
ActorProfile Object132_Profile = { Object132::create, 132, 150, NULL /* TODO: 0x0213875c */ };

// 0x0213ba90
ActorProfile Object133_Profile = { Object133::create, 133, 151, NULL /* TODO: 0x02138724 */ };
