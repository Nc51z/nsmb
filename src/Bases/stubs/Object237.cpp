#include "Object237.hpp"

bool Object237::onUpdate_5()
{
	StageEntity::onUpdate_5();
	this->rotation.y = 0;
	return true;
}

void Object237::func_ov054_02155058()
{
}

void Object237::_12()
{
	this->updateBottomSensors();
	this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
	this->updateSideSensors();
}

void Object237::_15()
{
}

void Object237::_37()
{
}

void Object237::_36()
{
}

void Object237::_21()
{
	this->velocity.y = 0x2000;
}

bool Object237::loadResources()
{
	FS::Cache::loadFile(0x563, false);
	return true;
}

void *Object237::create()
{
	return new Object237();
}

void (Object237::*data_ov054_02171750)() = &Object237::func_ov054_021556c4;
void (Object237::*data_ov054_02171758)() = &Object237::func_ov054_02155520;

// 0x0216d154
ActorProfile Object237_Profile = { Object237::create, 237, 50, Object237::loadResources };
