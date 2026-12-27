#include "Object239.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);

void Object239::_30()
{
}

void Object239::_25()
{
}

void Object239::_22()
{
}

void Object239::_27()
{
}

void Object239::onStomped()
{
}

void Object239::func_ov014_021321a4()
{
	this->_79c = 0;
	this->activeCollider.unlink();
	this->_4e8.unlink();
	func_0201c01c(&this->_5b8);
	func_0201c01c(&this->_628);
	func_0201c01c(&this->_698);
}

void Object239::func_ov014_02132204()
{
	this->_79c = 1;
	this->activeCollider.link();
	this->_4e8.link();
	func_0201c080(&this->_5b8);
	func_0201c080(&this->_628);
	func_0201c080(&this->_698);
}

void *Object239::create()
{
	return new Object239();
}

// 0x021330e8
ActorProfile Object239_Profile = { Object239::create, 239, 30, NULL /* TODO: 0x02132e4c */ };
