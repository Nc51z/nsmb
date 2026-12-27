#include "Object186.hpp"

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov010_020db1e0(s32);

extern "C" bool func_ov010_020db1b4(void *, s32);

s32 Object186::onDestroy()
{
	this->func_ov088_0217f0b0();
	return 1;
}

void Object186::func_ov088_0217f300()
{
}

bool Object186::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x4a9), 0, 0)) {
		return false;
	}
	return func_ov010_020db1b4(&this->textureVec3, 0x613);
}

bool Object186::loadResources()
{
	FS::Cache::loadFile(0x4a9, false);
	func_ov010_020db1e0(0x613);
	return func_ov010_020daecc();
}

void *Object186::create()
{
	return new Object186();
}

// 0x021821a0
ActorProfile Object186_Profile = { Object186::create, 186, 231, Object186::loadResources };

bool Object186::switchState(StateFunction function, u32 arg)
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

void Object186::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
