#include "Object111.hpp"

void Object111::pendingDestroy()
{
}

bool Object111::onUpdate_3()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive(0);
	return true;
}

bool Object111::onUpdate_defeated()
{
	this->rotation.y += 0x600;
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive(0);
	return true;
}

bool Object111::_01()
{
	if (this->_340 == 0) {
		return StageEntity::_01();
	}
	return this->_403 == 0x1f;
}

void Object111::_11()
{
	this->modelAnm[0].frameController.update();
	this->func_ov033_02142e20();
}

void *Object111::create()
{
	return new Object111();
}

// 0x021446d0
ActorProfile Object111_Profile = { Object111::create, 111, 129, NULL /* TODO: 0x0214425c */ };

bool Object111::switchState(StateFunction function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->*updateFunction)();
	}
	this->updateFunction = function;
	this->updateStep = 0;
	(this->*updateFunction)();
	return true;
}

void Object111::updateState()
{
	(this->*updateFunction)();
}
