#include "Object209.hpp"

extern "C" bool func_ov088_02180ce4(void *);

extern "C" void func_ov088_02180d14();

bool Object209::loadResources()
{
	FS::Cache::loadFile(0x5fd, false);
	func_ov088_02180d14();
	return true;
}

s32 Object209::onDestroy()
{
	this->_4b0.unlink();
	this->_51c.unlink();
	this->_588.unlink();
	return 1;
}

bool Object209::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5fd), 0, 0)) {
		return false;
	}
	return func_ov088_02180ce4(&this->texture);
}

void *Object209::create()
{
	return new Object209();
}

// 0x02182578
ActorProfile Object209_Profile = { Object209::create, 209, 275, Object209::loadResources };
