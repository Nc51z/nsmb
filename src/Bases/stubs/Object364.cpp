#include "Object364.hpp"

extern u8 *data_02088854;
extern Object364::StateFunc data_ov129_02119c4c;
extern "C" bool func_ov129_020c0428(s32, s32);

extern s32 data_ov129_02118554;
extern s32 data_ov129_0211855c;
extern s32 data_ov129_02118564;
extern s32 data_ov129_02118568;
extern Object364::StateFunc data_ov129_02119c54;
extern Object364::StateFunc data_ov129_02119c7c;
extern "C" bool func_02046c28();
extern "C" void func_ov127_0209f540(void *);
extern "C" void func_ov127_0209f59c(void *);
extern "C" bool func_ov129_020b91cc(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" void func_ov129_020c0160(void *, s32);
extern "C" bool func_ov129_020c033c(s32);

extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);

void Object364::func_ov129_020df0ac()
{
}

void Object364::func_ov129_020dfbe4(u32 arg0)
{
	if (this->_240c >= 0) {
		func_ov127_020996ac(this->_240c);
	}
	this->_240c = arg0;
	if (this->_240c >= 0) {
		func_ov127_0209987c(this->_240c, 0x80, 0x18, 0, -1, 0x10);
	}
}

void Object364::func_ov129_020df0b0()
{
	this->_23ff = 0;
	func_ov129_020c0160(&this->_d6c, 0x28000);
	this->func_ov129_020dfbe4(-1);
	data_ov129_02118568 = 0x80;
	data_ov129_02118554 = 0x80;
	data_ov129_0211855c = 0x80;
	data_ov129_02118564 = 0x80;
	if (func_ov129_020bfab8(&this->_d6c) == 1) {
		func_ov129_020b91cc(0xc);
	} else {
		func_ov129_020b91cc(func_ov129_020c033c(func_02046c28()) + 0xd);
		if (!func_ov129_020c033c(func_02046c28())) {
			func_ov127_0209f59c(&this->_ed8);
			this->_2418 = 0;
		} else {
			func_ov127_0209f540(&this->_ed8);
			this->_2418 = 4;
		}
	}
	this->_2448 = data_ov129_02119c54;
}

void Object364::func_ov129_020dfaa4()
{
	this->_242e++;
	this->_2448 = data_ov129_02119c7c;
}

void Object364::func_ov129_020df258()
{
	this->_2410 = 0x78;
	this->_2400 = 0;
	this->_23ff = 1;
	this->_2448 = data_ov129_02119c4c;
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0) {
			if (this->_23fc == 1) {
				if (this->_2420 != i) {
					this->_2434[i] = 0;
				} else {
					this->_2434[i] = 1;
					func_ov129_020c0428(i, 1);
				}
			} else if (this->_2420 != i) {
				this->_2434[i] = 1;
			} else {
				this->_2434[i] = 0;
				func_ov129_020c0428(i, -1);
			}
		}
	}
}

void *Object364::create()
{
	return new Object364();
}

// 0x02119c9c
ObjectProfile Object364_Profile = { Object364::create, 364, 364 };

Unk_ov129_020e0a18::~Unk_ov129_020e0a18()
{
}

class Unk_State364;
typedef void (Unk_State364::*Unk_State364Func)();
#define STATE(offset) (*(Unk_State364Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern s32 data_ov130_02139600;
extern Unk_State364Func data_ov129_02119c74;

extern "C" bool func_ov129_020df06c(u8 *self)
{
	u32 limit = 3;
	switch (data_ov130_02139600) {
	case 1:
		limit = 5;
		break;
	case 2:
		limit = 7;
		break;
	}
	return FIELD(s16, 0x242e) < limit;
}

extern "C" void func_ov129_020dfa68(u8 *self)
{
	bool done = FIELD(s32, 0x23cc) < 0;
	if (done) {
		STATE(0x2448) = data_ov129_02119c74;
	}
}
