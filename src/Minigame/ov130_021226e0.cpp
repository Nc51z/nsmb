#include "ov130_021226e0.hpp"

extern "C" bool func_ov130_02122f84(s32, s32);
extern "C" bool func_ov130_02123384(void *, s32, s32, s32, s32);

extern s32 data_0203996c;
extern u8 data_ov130_02137f63[];
extern s8 data_ov130_0213859c;
extern s32 data_ov130_02139648;
extern s32 data_ov130_0213964c;
extern u8 data_ov130_02139658[];
extern u8 data_ov130_0213965c[];
extern s32 data_ov130_02139664;
extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" bool func_ov130_02122f30(void *, s32, s32);
extern "C" bool func_ov130_02122f74(s32);
extern "C" bool func_ov130_02123200(s32);
extern "C" bool func_ov130_02123314(s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov130_02123364(s32, s32);
extern "C" bool func_ov130_02123920(void *, s32, s32);


extern "C" s32 func_ov130_02122740(s32 arg0)
{
	return data_ov130_02137f63[arg0 * 0x2c];
}

extern "C" void func_ov130_02122770()
{
	func_ov130_02122f74(5);
}

extern "C" void func_ov130_02122d28()
{
	data_ov130_02139664 = 0;
	func_ov130_021234fc(0x1e, 0x555);
}

extern "C" bool func_ov130_02122d50()
{
	data_ov130_02139664 = 1;
	return func_ov130_021234fc(0x1e, 0x6777);
}

extern "C" void func_ov130_02123230(s32 arg0, s32 arg1, s32 arg2)
{
	func_ov130_02123314(1, arg0, 5, arg2, 0, func_ov130_02123200(arg1));
}

extern "C" bool func_ov130_02123270(s32 arg0, s32 arg1)
{
	return func_ov130_02123314(1, arg0, 4, 0, 0, func_ov130_02123200(arg1));
}

extern "C" bool func_ov130_021232a8(s32 arg0)
{
	return func_ov130_02123364(1, arg0);
}

extern "C" bool func_ov130_02123364(s32 arg0, s32 arg1)
{
	return func_ov130_02122f30(data_ov130_0213965c, arg0, arg1);
}

extern "C" void func_ov130_02123534()
{
	func_02043464(&data_ov130_02139648, data_ov130_0213859c << 12, data_ov130_0213964c);
	func_ov130_02123920(data_ov130_02139658, data_ov130_02139648 >> 12, 0);
}

void Unk_ov130_021240c8::func_ov130_021248ec()
{
	if (this->_00c > 0) {
		this->_00c -= data_0203996c;
		if (this->_00c <= 0) {
			if (this->_010 != 0) {
				this->_010 = 0;
			} else {
				this->_010 = 1;
			}
		}
	}
}

extern "C" bool func_ov130_02124a40()
{
	return true;
}

void Unk_ov130_02124ca8::func_ov130_02125504()
{
	this->func_ov130_02125590();
}

extern "C" void func_ov130_021255a0()
{
}

void Unk_ov130_02125750::func_ov130_02125750()
{
	this->func_ov130_02125760(0);
}

void Unk_ov130_02125750::func_ov130_021259e8()
{
	if (this->_031 != 0) {
		this->_024 += data_0203996c;
		if (this->_024 >= this->_020) {
			this->_024 = 0;
			if (!this->func_ov130_02125760(this->_01c + 1)) {
				if (this->_030 == 0) {
					this->func_ov130_02125750();
				} else if (this->_030 <= 1) {
					this->_031 = 0;
				} else {
					this->_030--;
					this->func_ov130_02125750();
				}
			}
		}
	}
}


extern "C" bool func_ov130_02122f74(s32 arg0)
{
	return func_ov130_02122f84(arg0, 1);
}

extern "C" bool func_ov130_021231c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
	return func_ov130_02123314(1, arg0, arg1, arg2, arg3, arg4);
}

extern "C" bool func_ov130_02123314(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
	func_ov130_02122f30(data_ov130_0213965c, arg0, arg1);
	return func_ov130_02123384(data_ov130_0213965c, arg2, arg3, arg4, arg5);
}
