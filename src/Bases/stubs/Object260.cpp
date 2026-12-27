#include "Object260.hpp"

bool Object260::playerCollision(ActiveCollider *, ActiveCollider *)
{
	return true;
}

void Object260::damagePlayer(ActiveCollider *, PlayerBase *)
{
}

void Object260::pendingDestroy()
{
}

bool Object260::loadResources()
{
	FS::Cache::loadFile(0x5b4, false);
	FS::Cache::loadFile(0x5b3, false);
	FS::Cache::loadFile(0xc50b0528, false);
	FS::Cache::loadFile(0x529, false);
	return true;
}

bool Object260::func_ov054_0215b270(u32 arg0)
{
	if (this->_5c8 == 0) {
		this->collider._6b = 0;
		this->collider._6b = 0x10;
		this->_5f5 = 1;
		this->_5f8 = 0;
		this->_5fc = arg0;
		this->_5bc = 1;
		this->_5f4 = 1;
		this->_5c8++;
	} else if (this->_5c8 != -1) {
		if (this->_5f5 != 0) {
			this->_5f8++;
			this->_5f8 &= 0x1f;
			if (this->_5f8 == 0) {
				this->_5f5 = 0;
			}
		}
		this->_5f4 = 2;
	}
	return 1;
}

bool Object260::func_ov054_0215b308()
{
	if (this->_5c8 == 0) {
		this->collider._6b = 0;
		this->collider._6b = 0x10;
		this->_5f4 = 1;
		this->_5c8++;
	} else if (this->_5c8 != -1) {
		this->_5f4 = 2;
	}
	return 1;
}

void *Object260::create()
{
	return new Object260();
}

// 0x0216dec4
ActorProfile Object260_Profile = { Object260::create, 260, 260, Object260::loadResources };
