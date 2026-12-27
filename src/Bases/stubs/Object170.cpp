#include "Object170.hpp"

extern "C" bool func_0201c01c(void *);

bool Object170::loadResources()
{
	FS::Cache::loadFile(0x4b2, false);
	return true;
}

bool Object170::func_ov048_021478e0()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x2000;
		this->minVelocity.z = 0;
		this->accelV = -0x300;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
	}
	return true;
}

bool Object170::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x4b2), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object170::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object170::create()
{
	return new Object170();
}

// 0x02148920
ActorProfile Object170_Profile = { Object170::create, 170, 209, Object170::loadResources };

bool Object170::switchState(StateFunction function, u32 arg)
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

void Object170::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
