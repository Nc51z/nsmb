#include "Object212.hpp"

bool Object212::loadResources()
{
	FS::Cache::loadFile(0x549, false);
	FS::Cache::loadFile(0x54a, false);
	FS::Cache::loadFile(0x54b, false);
	FS::Cache::loadFile(0x54c, false);
	return true;
}

bool Object212::func_ov116_0218dd6c(u32 arg0)
{
	if (this->_6c0 == 0) {
		this->activeCollider.unlink();
		if (arg0 == 0) {
			func_02012398(0xb6, &this->position);
		}
		this->_6c0++;
	}
	return true;
}

void *Object212::create()
{
	return new Object212();
}

// 0x0218f168
ActorProfile Object212_Profile = { Object212::create, 212, 258, Object212::loadResources };
