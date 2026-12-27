#include "Object310.hpp"

extern s32 data_ov009_020dc164;

s32 Object310::onDestroy()
{
	data_ov009_020dc164 = 0;
	return 1;
}

bool Object310::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x571);
	if (this->modelanm.create(value, FS::Cache::getFile(0x570), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object310::create()
{
	return new Object310();
}

Object310::Object310() {
	this->_1c8 = 0;
}

// 0x020dafd0
ActorProfile Object310_Profile = { Object310::create, 310, 301, NULL /* TODO: 0x020d84e4 */ };
