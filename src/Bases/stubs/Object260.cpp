#include "Object260.hpp"

extern u8 data_ov000_020ca874;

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
	return true;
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
	return true;
}

s32 Object260::onDestroy()
{
	this->collider.unlink();
	if ((((u32)this->settings >> 28) & 0xf) != 0) {
		data_ov000_020ca874 = 0;
	}
	if (this->_5f3 == 0 && this->_600 != 0) {
		Base * value = ProcessManager::getObjectByID(this->_600);
		if (value != 0) {
			value->destroy();
		}
	}
	return 1;
}

void *Object260::create()
{
	return new Object260();
}

// 0x0216dec4
ActorProfile Object260_Profile = { Object260::create, 260, 260, Object260::loadResources };
