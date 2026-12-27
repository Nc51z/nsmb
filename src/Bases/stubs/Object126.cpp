#include "Object126.hpp"

bool Object126::loadResources()
{
	FS::Cache::loadFile(0x60b, false);
	FS::Cache::loadFile(0x60c, false);
	FS::Cache::loadFile(0x559, false);
	return true;
}

s32 Object126::onDestroy()
{
	this->activeCollider.unlink();
	this->_1298.unlink();
	return 1;
}

void Object126::pendingDestroy()
{
	this->activeCollider.unlink();
	this->_1298.unlink();
}

void *Object126::create()
{
	return new Object126();
}

void (Object126::*data_ov077_0217c818)() = &Object126::func_ov077_0217be28;
void (Object126::*data_ov077_0217c808)() = &Object126::func_ov077_0217bcdc;
void (Object126::*data_ov077_0217c7e0)() = &Object126::func_ov077_0217b7c8;
void (Object126::*data_ov077_0217c7e8)() = &Object126::func_ov077_0217b5f4;
void (Object126::*data_ov077_0217c7f8)() = &Object126::func_ov077_0217b464;
void (Object126::*data_ov077_0217c810)() = &Object126::func_ov077_0217b078;
void (Object126::*data_ov077_0217c7f0)() = &Object126::func_ov077_0217a3d8;
void (Object126::*data_ov077_0217c800)() = &Object126::func_ov077_0217a26c;

// 0x0217c684
ActorProfile Object126_Profile = { Object126::create, 126, 145, Object126::loadResources };
