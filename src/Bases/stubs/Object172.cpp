#include "Object172.hpp"

extern "C" bool func_ov106_02189ae0(void *);

s32 Object172::onDestroy()
{
	this->func_ov106_0218a6a8();
	return 1;
}

void Object172::func_ov106_0218aad4()
{
}

bool Object172::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5ca), 0, 0)) {
		return false;
	}
	return func_ov106_02189ae0(&this->texture);
}

void *Object172::create()
{
	return new Object172();
}

// 0x0218ad60
ActorProfile Object172_Profile = { Object172::create, 172, 211, NULL /* TODO: 0x0218ac38 */ };

bool Object172::switchState(StateFunction function, u32 arg)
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

void Object172::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}
