#include "ov010_020f8e78.hpp"

extern s32 data_ov000_020cae24;
extern u8 data_ov010_0212ae3c[];
extern s32 data_ov010_0212ae58;
extern s32 data_ov010_0212ae5c[];
extern s32 data_ov010_0212ae7c[];
extern s32 data_ov010_0212ae84[];
extern s32 data_ov010_0212ae8c[];
extern s32 data_ov010_0212ae9c[];
extern "C" bool func_ov000_020b05ac(s32);
extern "C" void func_ov010_020f8f70(void *, u32, u32, u32);
extern "C" bool func_ov010_020f99f4();

extern "C" void func_ov010_020f8f70(void *object, u32 arg0, u32 arg1, u32 arg2)
{
	Unk_ov010_020f8e78 *self = (Unk_ov010_020f8e78 *)object;
	self->_0c4 = arg0;
	self->_0c5 = arg1;
	self->_0c6 = arg2;
	self->func_ov010_020f9588(arg0, arg1);
	self->func_ov010_020f9508(arg0, arg1);
	self->func_ov010_020f95ac();
}

extern "C" void func_ov010_020f98f4()
{
	func_ov010_020f99f4();
}

extern "C" void func_ov010_020f9a38()
{
	func_ov010_020f99f4();
}

void Unk_ov010_020f9fdc::func_ov010_020fa2c0()
{
	if (this->_02e != 0) {
		this->_024--;
		if (this->_024 < 0) {
			if ((this->_02a & 2) != 0) {
				this->_024 = this->_020 - 1;
			} else {
				this->_024 = 1;
			}
		}
	} else {
		this->_024++;
		if (this->_024 >= this->_020) {
			if ((this->_02a & 2) != 0) {
				this->_024 = 0;
			} else {
				this->_024 = this->_020 - 2;
			}
		}
	}
}

extern "C" s32 func_ov010_020fa838(s32 arg0)
{
	data_ov000_020cae24 = 0x1800;
	for (s32 i = 0; i < 2; i++) {
		if (data_ov010_0212ae9c[i] == 0) {
			data_ov010_0212ae9c[i] = arg0;
			data_ov010_0212ae58 = 1;
			return arg0;
		}
	}
	return arg0;
}

extern "C" void func_ov010_020fac88(s32 arg0, s32 arg1)
{
	if (arg0 != 0) {
		bool value = func_ov000_020b05ac(arg0);
		data_ov010_0212ae7c[arg1] = value;
		data_ov010_0212ae8c[arg1] = value;
		data_ov010_0212ae5c[arg1] = 1;
		data_ov010_0212ae84[arg1] = 0;
		data_ov010_0212ae3c[arg1] = 1;
		data_ov000_020cadb4[arg1] = value;
		data_ov010_0212ae6c[arg1] = value;
	}
}

extern u8 data_ov010_0212ad58;
extern s32 data_ov010_0212ad60;
extern "C" void func_ov010_020f9d64();

extern "C" void func_ov010_020f9d64()
{
	data_ov010_0212ad60 = 0;
	data_ov010_0212ad58 = 0;
}

struct Data_ov010_0212ad68 {
	s32 _000; // 0x000
	s32 _004; // 0x004
};

struct Data_ov010_0212adbc {
	s32 _000; // 0x000
	s32 _004; // 0x004
};

extern u8 data_ov010_0212ad58;
extern s32 data_ov010_0212ad5c;
extern s32 data_ov010_0212ad60;
extern s32 data_ov010_0212ad64;
extern Data_ov010_0212ad68 data_ov010_0212ad68;
extern s32 data_ov010_0212ad70[];
extern Data_ov010_0212adbc data_ov010_0212adbc[];
extern "C" void func_ov010_020f9f50();

extern "C" void func_ov010_020f9f50()
{
	data_ov010_0212ad5c = 0;
	data_ov010_0212ad68._000 = -1;
	data_ov010_0212ad68._004 = -1;
	for (s32 i = 0; i < 0x10; i++) {
		data_ov010_0212adbc[i]._000 = 0;
		data_ov010_0212adbc[i]._004 = 0;
	}
	for (s32 i = 0; i < 0x13; i++) {
		data_ov010_0212ad70[i] = 0;
	}
	data_ov010_0212ad64 = 0;
	data_ov010_0212ad60 = 0;
	data_ov010_0212ad58 = 0;
}
