#include "Object69.hpp"

extern void (Object69::*data_ov054_0217189c)();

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

void Object69::func_ov054_0215e1f0()
{
	if (this->_54c == NULL) {
		this->func_ov054_0215e238(&data_ov054_0217189c);
	}
	(this->**_54c)();
}

bool Object69::func_ov054_0215e238(void (Object69::**arg0)())
{
	if (this->_54c != arg0) {
		if (this->_54c != NULL) {
			this->_5bd = -1;
			(this->**_54c)();
		}
		this->_54c = arg0;
		this->_5bd = 0;
		(this->**_54c)();
	}
	return true;
}

void *Object69::create()
{
	return new Object69();
}

void (Object69::*data_ov054_0217189c)() = &Object69::func_ov054_0215d7f0;

// 0x0216e16c
ActorProfile Object69_Profile = { Object69::create, 69, 81, NULL /* TODO: 0x0215e2c4 */ };
