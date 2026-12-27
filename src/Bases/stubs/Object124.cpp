#include "Object124.hpp"

bool Object124::onUpdate_0()
{
	this->func_ov110_0218a5a4();
	this->destroyInactive(0);
	return true;
}

void Object124::func_ov110_0218a39c()
{
}

void Object124::func_ov110_0218a3a0()
{
}

void Object124::func_ov110_0218a3a4()
{
}

void Object124::func_ov110_0218a3a8()
{
}

bool Object124::loadResources()
{
	FS::Cache::loadFile(0x5f4, false);
	return true;
}

void Object124::func_ov110_0218a2ac()
{
	if (this->_4d3 >= 0) {
		this->func_ov110_0218a2ec(0);
	}
	if (this->_4d4 >= 0) {
		this->func_ov110_0218a2ec(1);
	}
}

bool Object124::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5f4), 0, 0)) {
		return true;
	}
	return false;
}

void *Object124::create()
{
	return new Object124();
}

void (Object124::*data_ov110_0218a940)() = &Object124::func_ov110_02189f90;
void (Object124::*data_ov110_0218a958)() = &Object124::func_ov110_02189efc;
void (Object124::*data_ov110_0218a950)() = &Object124::func_ov110_02189e78;
void (Object124::*data_ov110_0218a948)() = &Object124::func_ov110_02189de0;

// 0x0218a800
ActorProfile Object124_Profile = { Object124::create, 124, 143, Object124::loadResources };
