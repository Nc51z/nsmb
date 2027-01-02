#include "Object347.hpp"

extern Object347::StateTest1 data_ov128_0210651c[];
extern Object347::StateFunc1 data_ov128_02106534[];
extern Object347::StateFunc1 data_ov128_0210654c[];
extern Object347::StateTest1 data_ov128_0210656c[];

extern u8 data_0208b5e8[];
extern s32 data_ov128_02104178[];
extern "C" bool func_020442b0(void *);
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov127_02099fd0(s32, s32, s32, s32);

extern "C" void func_ov128_020b949c(s32);

void Object347::func_ov128_020f1ecc(u32 arg0)
{
	func_ov128_020b949c(0);
	this->func_ov128_020f075c();
	if (arg0 == 0x13) {
		this->func_ov128_020efe70();
		this->func_ov128_020efa74();
	}
}

void Object347::func_ov128_020f239c()
{
	for (s32 i = 0; i < 0x32; i++) {
		if (this->_74b0[i]._1e != 0) {
			s32 value = this->_74b0[i]._00 >> 12;
			s32 value2 = (this->_74b0[i]._04 - this->_5c28) >> 12;
			func_ov127_02099e54(data_ov128_02104178[this->_74b0[i]._1f], value, value2, 0);
			func_ov127_02099fd0(data_ov128_02104178[this->_74b0[i]._20], value, value2, 0);
		}
	}
}

void Object347::func_ov128_020f2594(u32 arg0)
{
	this->_74b0[arg0]._0c = 0;
	this->_74b0[arg0]._10 = (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 4) >> 15) << 4) + 0x300;
	this->_74b0[arg0]._1d = 1;
	this->_74b0[arg0]._18 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
}

void Object347::func_ov128_020f2af0(u32 arg0)
{
	this->_74b0[arg0]._00 = this->_74b0[arg0]._00 + this->_74b0[arg0]._08;
	this->_74b0[arg0]._04 = this->_74b0[arg0]._04 + this->_74b0[arg0]._0c;
	if (this->_74b0[arg0]._08 > 0) {
		this->_74b0[arg0]._08 -= 0x20;
		if ((s16)this->_74b0[arg0]._08 < 0) {
			this->_74b0[arg0]._08 = 0;
		}
	} else if (this->_74b0[arg0]._08 < 0) {
		this->_74b0[arg0]._08 += 0x20;
		if (this->_74b0[arg0]._08 > 0) {
			this->_74b0[arg0]._08 = 0;
		}
	} else {
		this->_74b0[arg0]._1c = 0;
	}
}

s32 Object347::func_ov128_020f1e58()
{
	return Unk_ov128_020bb3b4::isRunning() ? 1 : 0;
}

s32 Object347::func_ov128_020f1e78()
{
	return Unk_ov128_020bb3b4::virt_5c() ? 1 : 0;
}

void Object347::func_ov128_020f2434(u32 arg0)
{
	if (this->_74b0[arg0]._18 != 0) {
		this->_74b0[arg0]._18--;
		s32 value = (s16)this->_74b0[arg0]._18;
		if ((s16)this->_74b0[arg0]._18 < 0) {
			this->_74b0[arg0]._18 = 0;
			value = 0;
		}
	} else if (this->_74b0[arg0]._0c > 0x100) {
		this->_74b0[arg0]._0c -= 0x10;
		s32 value = (s16)this->_74b0[arg0]._0c;
		if ((s16)this->_74b0[arg0]._0c < 0x100) {
			this->_74b0[arg0]._0c = 0x100;
			value = 0x100;
		}
	} else {
		this->_74b0[arg0]._1d = 0;
	}
}

void Object347::func_ov128_020f24c8(u32 arg0)
{
	if (this->_74b0[arg0]._10 > this->_74b0[arg0]._0c) {
		this->_74b0[arg0]._0c += 0x10;
		if (this->_74b0[arg0]._10 > this->_74b0[arg0]._0c) {
			this->_74b0[arg0]._0c = this->_74b0[arg0]._10;
		}
	}
	if (this->_74b0[arg0]._18 != 0) {
		this->_74b0[arg0]._18--;
		s32 value = (s16)this->_74b0[arg0]._18;
		if ((s16)this->_74b0[arg0]._18 < 0) {
			this->_74b0[arg0]._18 = 0;
			value = 0;
		}
	} else {
		this->_74b0[arg0]._1d = 2;
		this->_74b0[arg0]._18 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
	}
}

void Object347::func_ov128_020f2628(u32 arg0)
{
	this->_74b0[arg0]._00 += this->_74b0[arg0]._08;
	this->_74b0[arg0]._04 += this->_74b0[arg0]._0c;
	if (this->_74b0[arg0]._14 != 0) {
		this->_74b0[arg0]._16--;
		s32 value = (s16)this->_74b0[arg0]._16;
		if ((s16)this->_74b0[arg0]._16 < 0) {
			this->_74b0[arg0]._16 = 0;
			value = 0;
		}
	} else if (this->_74b0[arg0]._08 > 0) {
		this->_74b0[arg0]._08 -= 8;
		s32 value = (s16)this->_74b0[arg0]._08;
		if ((s16)this->_74b0[arg0]._08 < 0) {
			this->_74b0[arg0]._08 = 0;
			value = 0;
		}
	} else if (this->_74b0[arg0]._08 < 0) {
		this->_74b0[arg0]._08 += 8;
		s32 value = this->_74b0[arg0]._08;
		if (this->_74b0[arg0]._08 > 0) {
			this->_74b0[arg0]._08 = 0;
			value = 0;
		}
	} else {
		this->_74b0[arg0]._1c = 0;
	}
}

void Object347::func_ov128_020f2720(u32 arg0)
{
	this->_74b0[arg0]._00 += this->_74b0[arg0]._08;
	this->_74b0[arg0]._04 += this->_74b0[arg0]._0c;
	if (this->_74b0[arg0]._14 != 0) {
		this->_74b0[arg0]._14--;
		s32 value = (s16)this->_74b0[arg0]._14;
		if ((s16)this->_74b0[arg0]._14 < 0) {
			this->_74b0[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_74b0[arg0]._08 > (-0x300)) {
			this->_74b0[arg0]._08 -= 8;
			if (this->_74b0[arg0]._08 <= (-0x300)) {
				this->_74b0[arg0]._08 = 0x300;
			}
		}
		if (this->_74b0[arg0]._16 != 0) {
			this->_74b0[arg0]._16--;
			s32 value = (s16)this->_74b0[arg0]._16;
			if ((s16)this->_74b0[arg0]._16 < 0) {
				this->_74b0[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_74b0[arg0]._1c = 3;
			this->_74b0[arg0]._16 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
		}
	}
}

void Object347::func_ov128_020f2854(u32 arg0)
{
	this->_74b0[arg0]._00 += this->_74b0[arg0]._08;
	this->_74b0[arg0]._04 += this->_74b0[arg0]._0c;
	if (this->_74b0[arg0]._14 != 0) {
		this->_74b0[arg0]._14--;
		s32 value = (s16)this->_74b0[arg0]._14;
		if ((s16)this->_74b0[arg0]._14 < 0) {
			this->_74b0[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_74b0[arg0]._08 < 0x300) {
			this->_74b0[arg0]._08 += 8;
			if (this->_74b0[arg0]._08 >= 0x300) {
				this->_74b0[arg0]._08 = 0x300;
			}
		}
		if (this->_74b0[arg0]._16 != 0) {
			this->_74b0[arg0]._16--;
			s32 value = (s16)this->_74b0[arg0]._16;
			if ((s16)this->_74b0[arg0]._16 < 0) {
				this->_74b0[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_74b0[arg0]._1c = 3;
			this->_74b0[arg0]._16 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
		}
	}
}

void Object347::func_ov128_020f2ba8(u32 arg0)
{
	this->_74b0[arg0]._00 += this->_74b0[arg0]._08;
	this->_74b0[arg0]._04 += this->_74b0[arg0]._0c;
	if (this->_74b0[arg0]._14 != 0) {
		this->_74b0[arg0]._14--;
		s32 value = (s16)this->_74b0[arg0]._14;
		if ((s16)this->_74b0[arg0]._14 < 0) {
			this->_74b0[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_74b0[arg0]._08 > (-0x400)) {
			this->_74b0[arg0]._08 -= 0x20;
			if (this->_74b0[arg0]._08 <= (-0x400)) {
				this->_74b0[arg0]._08 = 0x400;
			}
		}
		if (this->_74b0[arg0]._16 != 0) {
			this->_74b0[arg0]._16--;
			s32 value = (s16)this->_74b0[arg0]._16;
			if ((s16)this->_74b0[arg0]._16 < 0) {
				this->_74b0[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_74b0[arg0]._1c = 3;
		}
	}
}

void Object347::func_ov128_020f2cb0(u32 arg0)
{
	this->_74b0[arg0]._00 += this->_74b0[arg0]._08;
	this->_74b0[arg0]._04 += this->_74b0[arg0]._0c;
	if (this->_74b0[arg0]._14 != 0) {
		this->_74b0[arg0]._14--;
		s32 value = (s16)this->_74b0[arg0]._14;
		if ((s16)this->_74b0[arg0]._14 < 0) {
			this->_74b0[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_74b0[arg0]._08 < 0x400) {
			this->_74b0[arg0]._08 += 0x20;
			if (this->_74b0[arg0]._08 >= 0x400) {
				this->_74b0[arg0]._08 = 0x400;
			}
		}
		if (this->_74b0[arg0]._16 != 0) {
			this->_74b0[arg0]._16--;
			s32 value = (s16)this->_74b0[arg0]._16;
			if ((s16)this->_74b0[arg0]._16 < 0) {
				this->_74b0[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_74b0[arg0]._1c = 3;
		}
	}
}

void Object347::func_ov128_020f2a60(u32 arg0, u32)
{
	(this->*data_ov128_0210654c[this->_74b0[arg0]._1c])(arg0);
	(this->*data_ov128_0210651c[this->_74b0[arg0]._1d])(arg0);
}

void Object347::func_ov128_020f2ec0(u32 arg0)
{
	(this->*data_ov128_0210656c[this->_74b0[arg0]._1c])(arg0);
}

void Object347::func_ov128_020f2f74(u32, u32)
{
	for (s32 i = 0; i < 0x32; i++) {
		if (this->_74b0[i]._1a != 0) {
			(this->*data_ov128_02106534[this->_74b0[i]._1b])(i);
			if (((this->_74b0[i]._04 - this->_5c28) >> 12) >= 0xc8) {
				this->_74b0[i]._00 = ((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) << 15;
				this->_74b0[i]._04 = this->_5c28 - 0x8000;
				this->_74b0[i]._1c = 0;
				this->_74b0[i]._1b = 0;
				this->_74b0[i]._1d = 0;
			}
		}
	}
}

void *Object347::create()
{
	return new Object347();
}

// 0x02100828
ObjectProfile Object347_Profile = { Object347::create, 347, 347 };

Unk_ov128_020ee598::Unk_ov128_020ee598()
{
}

class Unk_State347;
typedef void (Unk_State347::*Unk_State347Func)();
#define STATE(offset) (*(Unk_State347Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

class Unk_0204430c {
public:
	void func_0204430c();
};

extern "C" void func_ov128_020ee95c(u8 *self)
{
	for (s32 i = 0; i < 32; i++, self += 44) {
		FIELD(s32, 0x6f34) = 0;
		FIELD(s32, 0x6f38) = 0;
		FIELD(s32, 0x6f3c) = 0;
		FIELD(s32, 0x6f44) = 0;
		FIELD(s32, 0x6f48) = 0;
		FIELD(s32, 0x6f4c) = 0;
		FIELD(s32, 0x6f50) = 0;
		FIELD(u8, 0x6f58) = 0;
		FIELD(s32, 0x6f54) = 0;
	}
}

extern "C" bool func_ov128_020f1e98(u8 *self)
{
	if (FIELD(s32, 0x5d0c) != 0) {
		((Unk_0204430c *)(self + 0x5c74))->func_0204430c();
	}
	return true;
}

Unk_ov128_020ee7d0::~Unk_ov128_020ee7d0()
{
}

Unk_ov128_020f2388::Unk_ov128_020f2388()
{
}

extern s32 data_ov128_020fbc20[];

extern "C" void func_ov128_020f2f0c(u8 *self, s32 index)
{
	u32 random = func_020442b0(data_0208b5e8);
	s32 value = ((0x7fff & (random >> 16)) << 3) >> 15;
	s32 kind = 0;
	if (value == 5) {
		kind = 1;
	}
	u8 *entry = self + index * 36;
	entry[0x74cb] = data_ov128_020fbc20[kind];
	entry[0x74cc] = 0;
}
