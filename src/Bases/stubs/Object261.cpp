#include "Object261.hpp"

bool Object261::_01()
{
	return false;
}

void Object261::pendingDestroy()
{
}

bool Object261::loadResources()
{
	FS::Cache::loadFile(0x5b4, false);
	FS::Cache::loadFile(0x5b3, false);
	FS::Cache::loadFile(0xc50b0528, false);
	FS::Cache::loadFile(0x52b, false);
	FS::Cache::loadFile(0x5b5, false);
	return true;
}

bool Object261::func_ov054_0215ccb4()
{
	if (this->_618 == 0) {
		this->collider._6b = 0;
		this->collider._6b = 0x10;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_605 = 1;
		this->_618++;
	}
	return true;
}

s32 Object261::onDestroy()
{
	this->collider.unlink();
	if (this->_648 == 0 && this->_64c != 0) {
		Base * value = ProcessManager::getObjectByID(this->_64c);
		if (value != 0) {
			value->destroy();
		}
	}
	return 1;
}

void *Object261::create()
{
	return new Object261();
}

// 0x0216e044
ActorProfile Object261_Profile = { Object261::create, 261, 261, Object261::loadResources };
