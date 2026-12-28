#include "Object98.hpp"

extern "C" void func_ov023_0213c8f8();

void Object98::pendingDestroy()
{
}

void Object98::_22()
{
	func_ov023_0213c8f8();
}

bool Object98::loadResources()
{
	FS::Cache::loadFile(0x5cc, false);
	FS::Cache::loadFile(0x5cb, false);
	return true;
}

void Object98::_26()
{
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_020200d4(this->linked_player, 0xa);
	this->direction = this->_3ee;
	this->func_ov023_0213d0b8();
}

void *Object98::create()
{
	return new Object98();
}

// 0x0213ebf0
ActorProfile Object98_Profile = { Object98::create, 98, 232, Object98::loadResources };

bool Object98::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->prevFunction = this->updateFunction;
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}
