#include "ov010_020e27d4.hpp"

extern s16 data_ov010_0212a41c;
extern s32 data_ov010_0212a420;
extern s32 data_ov010_0212a680;
extern "C" bool func_ov010_020e64f0(s32);
extern "C" bool func_ov010_020e65cc(s32, s32);
extern "C" bool func_ov010_020e6af8(s32, void *);
extern "C" bool func_ov010_020e6c10(s32);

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


extern "C" bool func_ov010_020e4008()
{
	return true;
}

extern "C" void func_ov010_020e4510()
{
	data_ov010_0212a41c--;
	if (data_ov010_0212a41c < 0) {
		data_ov010_0212a41c = 0;
	}
}

extern "C" void func_ov010_020e4538()
{
	data_ov010_0212a41c++;
}

void Unk_ov010_020e415c::func_ov010_020e4a6c()
{
	if (this->_0ad == 0) {
		this->_0ad++;
	} else if (this->_0ad != -1) {
		this->_0ae--;
		if (this->_0ae == 0) {
			func_ov010_020e64f0(this->_0aa);
		}
		this->_0a0++;
		this->_0a0 &= 7;
		for (s32 i = 0; i < 4; i++) {
			this->_030 = this->_0b4[i]._08;
			this->_034 = this->_0b4[i]._0c;
			this->_038 = this->_0b4[i]._10;
			this->_040 = this->_0b4[i]._18;
			this->_044 = this->_0b4[i]._1c;
			this->_048 = this->_0b4[i]._20;
			this->func_ov010_020e58fc();
			this->func_ov010_020e5940();
			this->_0b4[i]._18 = this->_040;
			this->_0b4[i]._1c = this->_044;
			this->_0b4[i]._20 = this->_048;
			this->_0b4[i]._08 = this->_030;
			this->_0b4[i]._0c = this->_034;
			this->_0b4[i]._10 = this->_038;
			s32 value2 = this->_0a0;
			if (this->_0a0 == 0) {
				s32 value = this->_0b4[i]._01 ^ 1;
				this->_0b4[i]._01 = value;
				value2 = value;
			}
		}
	}
}

void Unk_ov010_020e415c::func_ov010_020e4dcc()
{
	this->_0a0 = 0;
	this->_0a2 = 4;
	this->_0ae = 2;
}

void Unk_ov010_020e415c::func_ov010_020e4eb8()
{
	this->_0a0 = 0;
	this->_0a2 = 5;
	this->_0ae = 2;
}

extern "C" void func_ov010_020e5424()
{
}

void Unk_ov010_020e415c::func_ov010_020e553c()
{
	this->_0a0 = 0;
	this->_0a2 = 0;
	this->_0a4 = this->_0ac - 0xa;
	this->_0a6 = 0;
}

extern "C" void func_ov010_020e57c0()
{
}

void Unk_ov010_020e415c::func_ov010_020e58fc()
{
	this->_044 += this->_078;
	if (this->_044 < this->_054) {
		this->_044 = this->_054;
	}
}

void Unk_ov010_020e415c::func_ov010_020e59ec()
{
	this->_0ab = 0;
}

extern "C" bool func_ov010_020e64f0(s32 arg0)
{
	return func_ov010_020e65cc(data_ov010_0212a420, arg0);
}

extern "C" bool func_ov010_020e6834()
{
	return true;
}

void Unk_ov010_020e69f4::func_ov010_020e69f4()
{
	func_ov010_020e6af8(data_ov010_0212a680, this);
}

extern "C" void func_ov010_020e6a28()
{
	func_ov010_020e6c10(data_ov010_0212a680);
}

extern "C" void func_ov010_020e6eb0()
{
}

extern "C" bool func_ov010_020e6eb4()
{
	return true;
}

void Unk_ov010_020e69f4::func_ov010_020e6f30()
{
	if (this->_044 < this->_070) {
		s32 value = this->_070;
		if ((this->_044 - this->_074) <= this->_070) {
			value = this->_044 - this->_074;
		}
		this->_044 = value;
	} else if (this->_044 > this->_070) {
		s32 value = this->_070;
		if ((this->_044 + this->_074) >= this->_070) {
			value = this->_044 + this->_074;
		}
		this->_044 = value;
	}
}

bool Unk_ov010_020e69f4::func_ov010_020e7864()
{
	this->func_ov010_020e69f4();
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e7ccc()
{
	this->func_ov010_020e69f4();
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e8100()
{
	if (this->_0b1 == 0) {
		this->_0b1++;
	} else {
		this->func_ov010_020e69f4();
	}
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e8904()
{
	if (this->_0b1 == 0) {
		this->_0b1++;
	} else {
		this->func_ov010_020e69f4();
	}
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e8dc8()
{
	if (this->_0b1 == 0) {
		this->_0b1++;
	} else {
		this->func_ov010_020e69f4();
	}
	return true;
}
