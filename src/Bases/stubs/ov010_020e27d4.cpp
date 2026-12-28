#include "ov010_020e27d4.hpp"

extern s32 data_ov010_02129484;
extern "C" bool func_ov010_020e3e8c(s32, s32, s32, s32, s32);


void Unk_ov010_020e2a10::func_ov010_020e2a10()
{
	if (this->_081 <= 1) {
		this->func_ov010_020e39dc();
	} else {
		this->func_ov010_020e3488();
	}
}

void Unk_ov010_020e2a10::func_ov010_020e3b98(Vec2_32 *arg0)
{
	s32 value;
	if ((func_ov000_020a6d18(arg0->x, arg0->y) & 0x3000) != 0) {
		this->_084 = 0x10;
		value = 0x10;
	} else {
		this->_084 = 0;
		value = 0;
	}
}

void Unk_ov010_020e2a10::func_ov010_020e3bc4()
{
	if (this->_034 < this->_074) {
		s32 value = this->_074;
		if ((this->_034 - this->_070) <= this->_074) {
			value = this->_034 - this->_070;
		}
		this->_034 = value;
	} else if (this->_034 > this->_074) {
		s32 value = this->_074;
		if ((this->_034 + this->_070) >= this->_074) {
			value = this->_034 + this->_070;
		}
		this->_034 = value;
	}
}

extern "C" void func_ov010_020e3dec(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
	func_ov010_020e3e8c(data_ov010_02129484, arg0, arg1, arg2, arg3);
}
