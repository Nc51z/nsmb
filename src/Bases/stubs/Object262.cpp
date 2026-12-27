#include "Object262.hpp"

void Object262::pendingDestroy()
{
}

bool Object262::_01()
{
	if (this->_3e4 != 0) {
		return false;
	}
	return StageEntity::_01();
}

s32 Object262::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object262::create()
{
	return new Object262();
}

// 0x02152238
ActorProfile Object262_Profile = { Object262::create, 262, 35, NULL /* TODO: 0x0214bbf8 */ };
