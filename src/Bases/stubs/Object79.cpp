#include "Object79.hpp"

bool Object79::loadResources()
{
	FS::Cache::loadFile(0x4f5, false);
	FS::Cache::loadFile(0x4f4, false);
	return true;
}

void Object79::pendingDestroy()
{
}

void *Object79::create()
{
	return new Object79();
}

void (Object79::*data_ov047_02148400[4])() = {
    &Object79::func_ov047_0214793c,
    &Object79::func_ov047_021478a0,
    &Object79::func_ov047_02147840,
    &Object79::func_ov047_02147488,
};

// 0x02148284
ActorProfile Object79_Profile = { Object79::create, 79, 94, Object79::loadResources };
