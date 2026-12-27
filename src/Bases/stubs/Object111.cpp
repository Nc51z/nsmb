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

void *Object111::create()
{
	return new Object111();
}

// 0x021446d0
ActorProfile Object111_Profile = { Object111::create, 111, 129, NULL /* TODO: 0x0214425c */ };
