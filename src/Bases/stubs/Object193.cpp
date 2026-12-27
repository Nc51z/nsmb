#include "Object193.hpp"

extern "C" bool func_ov090_0217e854(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e878();
extern "C" void func_ov090_02182cac();

void Object193::func_ov090_02182c94()
{
	func_ov090_02182cac();
	this->func_ov090_021830a4();
}

bool Object193::loadResources()
{
	func_ov090_0217e878();
	return func_ov010_020daecc();
}

bool Object193::onHeapCreated()
{
	return func_ov090_0217e854(&this->_544);
}

void *Object193::create()
{
	return new Object193();
}

// 0x02185230
ActorProfile Object193_Profile = { Object193::create, 193, 239, Object193::loadResources };
