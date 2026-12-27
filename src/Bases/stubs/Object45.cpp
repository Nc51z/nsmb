#include "Object45.hpp"

extern "C" bool func_ov010_020cdb80(s32, s32, s32);
extern "C" bool func_ov010_020cdc4c(s32, s32);

extern "C" void func_ov057_02173a74();

bool Object45::loadResources()
{
	FS::Cache::loadFile(0x60e, false);
	FS::Cache::loadFile(0x60d, false);
	func_ov057_02173a74();
	return true;
}

void Object45::func_ov057_02175128()
{
	func_ov010_020cdb80(this->_874.x, this->_874.y, (u16)(func_ov010_020cdc4c(this->_874.x, this->_874.y) | 0x10));
}

bool Object45::func_ov057_0217522c(s32 arg0)
{
	return (this->*_7c4)(arg0);
}

bool Object45::func_ov057_02175268(bool (Object45::*arg0)(s32), s32 arg1)
{
	if (this->_7c4 != arg0) {
		if (this->_7c4 != NULL) {
			this->_8a0 = -1;
			(this->*_7c4)(arg1);
		}
		this->_7c4 = arg0;
		this->_8a0 = 0;
		(this->*_7c4)(arg1);
	}
	return true;
}

void *Object45::create()
{
	return new Object45();
}

// 0x02175750
ActorProfile Object45_Profile = { Object45::create, 45, 59, Object45::loadResources };
