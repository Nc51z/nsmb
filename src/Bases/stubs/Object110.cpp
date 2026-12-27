#include "Object110.hpp"

s32 Object110::onDestroy()
{
	return 1;
}

void Object110::pendingDestroy()
{
}

bool Object110::onUpdate_0()
{
	this->func_ov068_02178d5c(0);
	this->destroyInactive(0);
	return true;
}

bool Object110::loadResources()
{
	FS::Cache::loadFile(0x4c1, false);
	FS::Cache::loadFile(0x4f9, false);
	FS::Cache::loadFile(0x4c0, false);
	FS::Cache::loadFile(0x4fb, false);
	FS::Cache::loadFile(0x4fa, false);
	return true;
}

bool Object110::func_ov068_02178c78()
{
	if (this->updateStep == 0) {
		this->_3f4.init(0, 0, 0x800, 0);
		this->_52c.init(0, 0, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->func_ov068_02178d24();
		this->_3f4.frameController.update();
		this->_52c.update();
		this->_558.animation->frame = this->_52c.frameController.currentFrame;
	}
	return true;
}

void *Object110::create()
{
	return new Object110();
}

// 0x02179420
ActorProfile Object110_Profile = { Object110::create, 110, 128, Object110::loadResources };

bool Object110::switchState(StateFunction function, u32 arg)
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
