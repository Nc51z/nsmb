#include "Object371.hpp"

extern s32 data_ov127_020b45ac;
extern u16 data_ov129_021161bc[];
extern s32 data_ov129_021161f4[];
extern s32 data_ov129_0211bc44[];
extern s32 data_ov129_02120bcc;
extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_02099ea8(s32, s32, s32, s32, s32);
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov130_021232a8(s32);

void Object371::func_ov129_021104f4()
{
	if (this->_aa8 != 0) {
		this->_aab++;
		if (this->_aab >= 6) {
			this->_aab = 0;
			this->_aac++;
			if (this->_aac >= 8) {
				this->_aac = 0;
			}
			this->_aaa = data_ov129_021161f4[this->_aac];
		}
	}
}

void Object371::func_ov129_02110550()
{
	this->_aa8 = 1;
	this->_aa9 = 1;
	this->_aa0 = ((((u32)((0x7fff & ((u32)Wifi::random() >> 16)) * 9) >> 15) << 4) + 0x40) << 12;
	this->_aa4 = ((((u32)((0x7fff & ((u32)Wifi::random() >> 16)) * 7) >> 15) << 4) + 0x30) << 12;
}

void Object371::func_ov129_021105bc()
{
	this->_aa8 = 0;
	this->_aa9 = 0;
	this->_aab = 0;
	this->_aac = 0;
	this->_aaa = 0;
}

void Object371::func_ov129_021107f8()
{
	if (this->_a9e != 0) {
		func_ov127_02099ea8(data_ov129_02120bcc, this->_a8c >> 12, this->_a90 >> 12, -1, -1);
	}
}

void Object371::func_ov129_02110b14()
{
	this->_a9c = 0;
	this->_a9e = 0;
	this->_a9d = 0;
}

void Object371::func_ov129_02110b28()
{
	this->_add = 0;
	this->_adc = 0;
}

void Object371::func_ov129_02110b38()
{
	this->_add = 1;
	this->_adc = 1;
}

void Object371::func_ov129_02110b48()
{
	if (this->_adc != 0) {
		func_ov129_020b8c9c(0x80, 0x60, this->_ace, 1, 0, 0x800, 0, 0);
		func_ov127_02099fd0(data_ov129_0211bc44[3], 0x80, 0x48, 0);
	}
}

void Object371::func_ov129_02110bb4()
{
	if (this->_add != 0) {
		this->_ad0++;
		if (this->_ad0 >= 0x3c) {
			this->_ad0 = 0;
			this->_ace--;
			if (this->_ace == 0) {
				this->_add = 0;
				func_ov130_021232a8(0x4a);
			} else if ((s16)this->_ace < 0xb) {
				if ((s16)this->_ace >= 7) {
					func_ov130_021232a8(0x49);
				} else if ((s16)this->_ace >= 4) {
					func_ov130_021232a8(0x48);
				} else {
					func_ov130_021232a8(0x47);
				}
			}
		}
	}
}

void Object371::func_ov129_02110cc8()
{
	if (this->_ad8 < 8) {
		this->_acc++;
		if (this->_acc >= data_ov129_021161bc[this->_ad8]) {
			this->_ad8++;
			this->_acc = 0;
			if ((this->_ad8 & 1) != 0) {
				func_02023b80(0, 0);
			} else {
				func_02023b80(0, 0x100);
			}
		}
		if (this->_ad8 >= 8) {
			func_02023b80(0, 0);
		}
	}
}

void Object371::func_ov129_02110d58()
{
	if (this->_a89 != 0) {
		func_ov127_02099ea8(data_ov127_020b45ac, this->_a80 >> 12, this->_a84 >> 12, -1, -1);
	}
}

void Object371::func_ov129_02110da0()
{
}

void Object371::func_ov129_02110da4()
{
	this->_a80 = 0x50000;
	this->_a84 = 0x40000;
	this->_a88 = 1;
	this->_a89 = 1;
}

void Object371::func_ov129_02110dc4()
{
	this->_a88 = 0;
	this->_a89 = 0;
}

void Object371::func_ov129_02111324()
{
	this->_a60 = 0xa0000;
	this->_a64 = 0x60000;
	this->_a7c = 1;
	this->_a79 = 1;
	this->_a7a = 0;
	this->_a78 = 0;
	this->_a70 = 0;
	this->_a72 = 0;
	this->_a74 = 0;
	this->_a7b = 0;
	this->_a7d = 0;
	this->_a7e = 0;
}

void Object371::func_ov129_0211136c()
{
	this->_a79 = 0;
	this->_a7c = 0;
}

void Object371::func_ov129_0211314c()
{
	this->_ab0 = 1;
}

extern "C" void func_ov129_021132ac()
{
	func_ov127_020996ac(8);
}

void *Object371::create()
{
	return new Object371();
}

// 0x0211b988
ObjectProfile Object371_Profile = { Object371::create, 371, 371 };
