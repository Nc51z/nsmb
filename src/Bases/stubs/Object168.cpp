#include "Object168.hpp"

extern "C" bool func_ov010_020f9620(void *);

extern "C" void func_ov010_020f966c();

bool Object168::loadResources()
{
	func_ov010_020f966c();
	return true;
}

bool Object168::func_ov020_02130a38()
{
	if (this->_8b4 == 0) {
		this->_8b4++;
	}
	return 1;
}

s32 Object168::onDestroy()
{
	this->collider.unlink();
	this->func_ov020_02130ee0();
	this->func_ov020_02130fc4();
	return 1;
}

bool Object168::onHeapCreated()
{
	return func_ov010_020f9620(&this->texture[0]);
}

void *Object168::create()
{
	return new Object168();
}

// 0x02133090
ActorProfile Object168_Profile = { Object168::create, 168, 207, Object168::loadResources };
