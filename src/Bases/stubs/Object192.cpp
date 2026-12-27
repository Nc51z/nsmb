#include "Object192.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);

extern "C" bool func_ov049_021471a0(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov049_021471c4();

s32 Object192::onDestroy()
{
	this->func_ov049_02147ce4();
	return 1;
}

void Object192::func_ov049_02147ea8()
{
}

bool Object192::loadResources()
{
	func_ov049_021471c4();
	return func_ov010_020daecc();
}

bool Object192::func_ov049_021478a0()
{
	if (this->_59a == 0) {
		this->_59a++;
	} else if (this->_59a != -1 && !this->func_ov049_02147a7c()) {
		this->func_ov049_02147bac(this->_590);
	}
	return true;
}

void Object192::damagePlayer(ActiveCollider *, PlayerBase *)
{
	this->_59d = 1;
}

bool Object192::onHeapCreated()
{
	return func_ov049_021471a0(&this->texturePair);
}

void Object192::func_ov049_02147ce4()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
}

void Object192::func_ov049_02147d08()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c080(&platforms[0]);
	func_0201c080(&platforms[1]);
	func_0201c080(&platforms[2]);
}

void *Object192::create()
{
	return new Object192();
}

// 0x02147ff0
ActorProfile Object192_Profile = { Object192::create, 192, 238, Object192::loadResources };
