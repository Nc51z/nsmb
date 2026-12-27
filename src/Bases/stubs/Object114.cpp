#include "Object114.hpp"

s32 Object114::onDestroy()
{
	return 1;
}

void Object114::pendingDestroy()
{
}

void Object114::func_ov040_021421b0()
{
}

bool Object114::onUpdate_0()
{
	this->func_ov040_021439a4();
	return true;
}

void Object114::_23()
{
}

void *Object114::create()
{
	return new Object114();
}

void (Object114::*data_ov040_02146c00)() = &Object114::func_ov040_02143634;
void (Object114::*data_ov040_02146c08)() = &Object114::func_ov040_02143550;
void (Object114::*data_ov040_02146c38)() = &Object114::func_ov040_02143488;
void (Object114::*data_ov040_02146c30)() = &Object114::func_ov040_021433c8;
void (Object114::*data_ov040_02146c28)() = &Object114::func_ov040_02143190;
void (Object114::*data_ov040_02146c20)() = &Object114::func_ov040_02142f74;
void (Object114::*data_ov040_02146c18)() = &Object114::func_ov040_02142620;
void (Object114::*data_ov040_02146c10)() = &Object114::func_ov040_021421cc;

// 0x02146720
ActorProfile Object114_Profile = { Object114::create, 114, 132, NULL /* TODO: 0x02143b04 */ };
