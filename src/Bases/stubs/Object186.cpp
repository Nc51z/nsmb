#include "Object186.hpp"

s32 Object186::onDestroy()
{
	this->func_ov088_0217f0b0();
	return 1;
}

void Object186::func_ov088_0217f300()
{
}

void *Object186::create()
{
	return new Object186();
}

// 0x021821a0
ActorProfile Object186_Profile = { Object186::create, 186, 231, NULL /* TODO: 0x0217f354 */ };
