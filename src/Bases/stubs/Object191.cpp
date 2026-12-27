#include "Object191.hpp"

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);

extern "C" bool func_ov090_0217ef50(void *, s32);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217ef74();

s32 Object191::onDestroy()
{
	this->func_ov090_02181ce4();
	return 1;
}

void Object191::func_ov090_02181ea8()
{
}

bool Object191::loadResources()
{
	func_ov090_0217ef74();
	return func_ov010_020daecc();
}

void Object191::damagePlayer(ActiveCollider *, PlayerBase *)
{
	this->_59e = 1;
}

bool Object191::onHeapCreated()
{
	return func_ov090_0217ef50(&this->texturePair, this->_59f);
}

void Object191::func_ov090_02181ce4()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
}

void Object191::func_ov090_02181d08()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c080(&platforms[0]);
	func_0201c080(&platforms[1]);
	func_0201c080(&platforms[2]);
}

void *Object191::create()
{
	return new Object191();
}

// 0x02185088
ActorProfile Object191_Profile = { Object191::create, 191, 237, Object191::loadResources };

bool Object191::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object191::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
