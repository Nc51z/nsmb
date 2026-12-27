#include "Object215.hpp"

extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *);
extern "C" bool func_0201c080(void *);

extern "C" bool func_0201c01c(void *);

bool Object215::loadResources()
{
	FS::Cache::loadFile(0x5d3, false);
	return true;
}

s32 Object215::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object215::func_ov118_0218d3b0()
{
	if (this->_4fc == 0) {
		this->velocity.y = 0;
		this->func_ov118_0218da5c();
		this->_4fc++;
	} else if (this->_4fc != -1) {
		this->func_ov118_0218da5c();
	}
	return true;
}

bool Object215::func_ov118_0218d400(u32 arg0)
{
	if (this->_4fc == 0) {
		this->velocity.y = 0;
		this->_50a = arg0;
		this->_4fc++;
	} else if (this->_4fc != -1) {
		this->_50a--;
		if (this->_50a < 0) {
			this->func_ov118_0218dbc8();
		}
	}
	return true;
}

bool Object215::func_ov118_0218d950()
{
	if (this->_4fc == 0) {
		this->velocity.y = -0x800;
		this->_504 = -(this->velocity.y >> 4);
		this->_500 = this->position.y;
		this->_4fc++;
	} else if (this->_4fc != -1) {
		s32 value = this->velocity.y;
		this->velocity.y = value + this->_504;
		if (((this->velocity.y ^ value) & 0x80000000) != 0) {
			this->velocity.y = 0;
			this->_504 = -this->_504;
		}
		if (this->position.y >= this->_500) {
			this->func_ov118_0218dbc8();
		}
	}
	return true;
}

bool Object215::func_ov118_0218d9f8()
{
	if (this->_4fc == 0) {
		this->velocity.y = 0;
		this->_4fc++;
	} else if (this->_4fc != -1 && this->func_ov118_0218da5c()) {
		func_02012398(0x5f, &this->position);
		this->func_ov118_0218dbc8();
	}
	return true;
}

bool Object215::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5d3), 0, 0)) {
		return true;
	}
	return false;
}

void Object215::func_ov118_0218d178()
{
	func_0201bd60(&this->rotatingPlatform, this, 0, 0x8000, 0, 0x40000, -0x40000, 0, 0, &this->scale);
	this->rotatingPlatform.unk51 = 1;
	this->rotatingPlatform.flags &= ~0x40;
	this->rotatingPlatform.flags |= 4;
	this->rotatingPlatform.flags |= 0x2000;
	func_0201c080(&this->rotatingPlatform);
}

void *Object215::create()
{
	return new Object215();
}

// 0x0218fd88
ActorProfile Object215_Profile = { Object215::create, 215, 263, Object215::loadResources };
