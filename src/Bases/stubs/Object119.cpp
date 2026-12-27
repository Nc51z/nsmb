#include "Object119.hpp"

extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);

void Object119::func_ov015_021327a0()
{
	this->velocity.x = 0;
	if (this->_6de < 0x1e) {
		this->_678 = 0x1000;
		this->_67c = 0x200;
		this->_688 = 0xa00;
		this->minVelV = -0x800;
		this->accelV = -0x5c;
		this->velocity.y = 0xa00;
		this->_680 = 0x200;
		this->_694 = 0x50;
		this->_690 = 0x80;
		this->_684 = 0x100;
		this->_69c = 0x5a;
	} else if (this->_6de < 0x3c) {
		this->_678 = 0x1400;
		this->_67c = 0x400;
		this->_688 = 0xa00;
		this->minVelV = -0x800;
		this->accelV = -0x3c;
		this->velocity.y = 0xc00;
		this->_680 = 0x400;
		this->_694 = 0x50;
		this->_690 = 0x80;
		this->_684 = 0x180;
		this->_69c = 0x50;
	} else {
		this->_678 = 0x1800;
		this->_67c = 0x600;
		this->_688 = 0xa00;
		this->minVelV = -0x800;
		this->accelV = -0x2c;
		this->velocity.y = 0xe00;
		this->_680 = 0x600;
		this->_694 = 0x50;
		this->_690 = 0x80;
		this->_684 = 0x200;
		this->_69c = 0x46;
	}
	this->_698 = 4;
	this->blendModelAnm.pushAnimation(4, 0xa, 0, this->_688, 0);
	this->blendModelAnm.frameController.currentFrame = 0x17000;
	this->_6e3 = 0;
	this->_6e5 = 0;
}

bool Object119::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4dd);
	if (this->blendModelAnm.create(value, FS::Cache::getFile(0x4dc), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object119::func_ov015_0213056c(u32 arg0, u32 arg1)
{
	func_0201bd60(&this->_598, this, arg0, arg1 + (this->_628.y - this->position.y), -0x1000, 0xe000, -0xe000, 0, 0, 0);
	this->_598.flags = 0x200;
	func_0201c080(&this->_598);
}

void Object119::func_ov015_021305f4(u32 arg0, u32 arg1, u32 arg2)
{
	func_0201bd60(&this->_528, this, arg0, arg1 + (this->_628.y - this->position.y), -0x1000, 0x10000, -0x10000, arg2, 0, 0);
	this->_528.flags = 0x200;
	func_0201c080(&this->_528);
}

void Object119::func_ov015_0213067c(u32 arg0, u32 arg1, u32 arg2)
{
	func_0201bd60(&this->_4b8, this, arg0, arg1 + (this->_628.y - this->position.y), -0x1000, 0x10000, -0x10000, arg2, 0, 0);
	this->_4b8.flags = 0x200;
	func_0201c080(&this->_4b8);
}

s32 Object119::onDestroy()
{
	this->activeCollider.unlink();
	func_0201c01c(&this->_4b8);
	func_0201c01c(&this->_528);
	func_0201c01c(&this->_598);
	return 1;
}

void Object119::pendingDestroy()
{
	this->activeCollider.unlink();
	func_0201c01c(&this->_4b8);
	func_0201c01c(&this->_528);
	func_0201c01c(&this->_598);
}

void *Object119::create()
{
	return new Object119();
}

// 0x02134728
ActorProfile Object119_Profile = { Object119::create, 119, 138, NULL /* TODO: 0x02134380 */ };
