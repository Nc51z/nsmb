#include "Object210.hpp"

extern "C" bool func_0201c01c(void *);

bool Object210::loadResources()
{
	FS::Cache::loadFile(0x608, false);
	return true;
}

void Object210::func_ov118_0218e698()
{
	this->_5d0 = 0x5a;
}

void Object210::func_ov118_0218ea2c()
{
	if (this->_5da >= 0) {
		this->_5d0 = 0;
	} else {
		func_0201c01c(&this->rotatingPlatform);
		this->_5d0 = 0xa;
	}
	this->_5d6 = 0x40;
}

void Object210::func_ov118_0218eb98()
{
	this->_5da = 0;
}

s32 Object210::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object210::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x608), 0, 0)) {
		return true;
	}
	return false;
}

void *Object210::create()
{
	return new Object210();
}

void (Object210::*data_ov118_021901bc[4])() = {
    &Object210::func_ov118_0218eb98,
    &Object210::func_ov118_0218ea2c,
    &Object210::func_ov118_0218e698,
    &Object210::func_ov118_0218ea2c,
};
void (Object210::*data_ov118_0219019c[4])() = {
    &Object210::func_ov118_0218ea78,
    &Object210::func_ov118_0218e6a8,
    &Object210::func_ov118_0218e544,
    &Object210::func_ov118_0218e6a8,
};

// 0x0218feec
ActorProfile Object210_Profile = { Object210::create, 210, 256, Object210::loadResources };
