#include "Object29.hpp"

s32 Object29::onDestroy()
{
	return 1;
}

void Object29::_24()
{
	StageEntity::_24();
	this->minVelocity.y = -0x1000;
	this->velocity.y = 0x1800;
	this->accelV = -0x100;
}

void Object29::pendingDestroy()
{
	this->func_ov000_020988ac(this->_4c8);
}

void *Object29::create()
{
	return new Object29();
}

void (Object29::*data_ov067_021768a4)() = &Object29::func_ov067_02176150;
void (Object29::*data_ov067_021768ac)() = &Object29::func_ov067_02175cfc;

// 0x02176770
ActorProfile Object29_Profile = { Object29::create, 29, 41, NULL /* TODO: 0x021765f0 */ };
