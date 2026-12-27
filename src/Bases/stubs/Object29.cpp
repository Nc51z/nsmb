#include "Object29.hpp"

extern void (Object29::*data_ov067_021768a4)();

s32 Object29::onDestroy()
{
	return 1;
}

void Object29::_24()
{
	StageEntity::_24();
	this->minVelocity.y = -0x1000;
	this->velocity.y = 0x1800;
	this->accelV = -0x100;
}

void Object29::pendingDestroy()
{
	this->func_ov000_020988ac(this->_4c8);
}

bool Object29::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4bf);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4be), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object29::func_ov067_0217651c()
{
	if (this->_4bc == NULL) {
		this->func_ov067_02176564(&data_ov067_021768a4);
	}
	(this->**_4bc)();
}

bool Object29::func_ov067_02176564(void (Object29::**arg0)())
{
	if (this->_4bc != arg0) {
		if (this->_4bc != NULL) {
			this->_4d1 = -1;
			(this->**_4bc)();
		}
		this->_4bc = arg0;
		this->_4d1 = 0;
		(this->**_4bc)();
	}
	return true;
}

void *Object29::create()
{
	return new Object29();
}

void (Object29::*data_ov067_021768a4)() = &Object29::func_ov067_02176150;
void (Object29::*data_ov067_021768ac)() = &Object29::func_ov067_02175cfc;

// 0x02176770
ActorProfile Object29_Profile = { Object29::create, 29, 41, NULL /* TODO: 0x021765f0 */ };
