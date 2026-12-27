#include "Object174.hpp"

extern "C" bool func_0201c01c(void *);

void Object174::func_ov088_021807cc()
{
}

s32 Object174::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object174::create()
{
	return new Object174();
}

// 0x02182440
ActorProfile Object174_Profile = { Object174::create, 174, 213, NULL /* TODO: 0x020db4c0 */ };
