#include "Object69.hpp"

void Object69::_21()
{
	StageEntity::_21();
	this->func_ov054_0215de14();
}

void Object69::_31()
{
	StageEntity::_31();
	this->func_ov054_0215de14();
}

void Object69::_22()
{
	StageEntity::_22();
	this->func_ov054_0215de14();
}

void Object69::_24()
{
	StageEntity::_24();
	this->func_ov054_0215de14();
}

void Object69::_25()
{
	StageEntity::_25();
	this->func_ov054_0215de14();
}

void Object69::_30()
{
	StageEntity::_30();
	this->func_ov054_0215de14();
}

void Object69::_26()
{
	StageEntity::_26();
	this->func_ov054_0215de14();
}

void Object69::onStomped()
{
	this->func_ov054_0215de14();
	this->activeCollider.unlink();
}

void Object69::entityCollision()
{
}

void *Object69::create()
{
	return new Object69();
}

void (Object69::*data_ov054_0217189c)() = &Object69::func_ov054_0215d7f0;

// 0x0216e16c
ActorProfile Object69_Profile = { Object69::create, 69, 81, NULL /* TODO: 0x0215e2c4 */ };
