#include "Object361.hpp"
#include "../../Minigame/MGModel.hpp"

extern Object361::StateTest1 data_ov129_02122480[];
extern Object361::StateFunc1 data_ov129_02122498[];
extern Object361::StateFunc1 data_ov129_021224b0[];
extern Object361::StateTest1 data_ov129_021224d0[];

extern s32 data_ov129_0211e5a0[];
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov127_02099fd0(s32, s32, s32, s32);

extern u8 data_0208b5e8[];
extern "C" bool func_020442b0(void *);

extern "C" bool func_ov129_020b9690();
extern "C" bool func_ov129_020b9cc0();

bool Object361::func_ov129_02105ae0()
{
	if (!func_ov129_020b9cc0()) {
		return false;
	}
	this->func_ov129_02103550();
	return true;
}

extern "C" bool func_ov129_02105b08()
{
	if (func_ov129_020b9690()) {
		return true;
	}
	return false;
}

void Object361::func_ov129_02105b84()
{
	this->func_ov129_0210411c();
}

s32 Object361::func_ov129_02104f04(u32 arg0)
{
	return this->_1004[arg0];
}

void Object361::func_ov129_02107b3c(u32 arg0)
{
	this->_be44[arg0]._0c = 0;
	this->_be44[arg0]._10 = (((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 4) >> 15) << 4) + 0x300;
	this->_be44[arg0]._1d = 1;
	this->_be44[arg0]._18 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
}

void Object361::func_ov129_02108098(u32 arg0)
{
	this->_be44[arg0]._00 = this->_be44[arg0]._00 + this->_be44[arg0]._08;
	this->_be44[arg0]._04 = this->_be44[arg0]._04 + this->_be44[arg0]._0c;
	if (this->_be44[arg0]._08 > 0) {
		this->_be44[arg0]._08 -= 0x20;
		if ((s16)this->_be44[arg0]._08 < 0) {
			this->_be44[arg0]._08 = 0;
		}
	} else if (this->_be44[arg0]._08 < 0) {
		this->_be44[arg0]._08 += 0x20;
		if (this->_be44[arg0]._08 > 0) {
			this->_be44[arg0]._08 = 0;
		}
	} else {
		this->_be44[arg0]._1c = 0;
	}
}

void Object361::func_ov129_02107930()
{
	for (s32 i = 0; i < 0x32; i++) {
		if (this->_be44[i]._1e != 0) {
			s32 value = this->_be44[i]._00 >> 12;
			s32 value2 = (this->_be44[i]._04 - this->_f3c[data_020887f0].y) >> 12;
			func_ov127_02099e54(data_ov129_0211e5a0[this->_be44[i]._1f], value, value2, 0);
			func_ov127_02099fd0(data_ov129_0211e5a0[this->_be44[i]._20], value, value2, 0);
		}
	}
}

void Object361::func_ov129_021079dc(u32 arg0)
{
	if (this->_be44[arg0]._18 != 0) {
		this->_be44[arg0]._18--;
		s32 value = (s16)this->_be44[arg0]._18;
		if ((s16)this->_be44[arg0]._18 < 0) {
			this->_be44[arg0]._18 = 0;
			value = 0;
		}
	} else if (this->_be44[arg0]._0c > 0x100) {
		this->_be44[arg0]._0c -= 0x10;
		s32 value = (s16)this->_be44[arg0]._0c;
		if ((s16)this->_be44[arg0]._0c < 0x100) {
			this->_be44[arg0]._0c = 0x100;
			value = 0x100;
		}
	} else {
		this->_be44[arg0]._1d = 0;
	}
}

void Object361::func_ov129_02107a70(u32 arg0)
{
	if (this->_be44[arg0]._10 > this->_be44[arg0]._0c) {
		this->_be44[arg0]._0c += 0x10;
		if (this->_be44[arg0]._10 > this->_be44[arg0]._0c) {
			this->_be44[arg0]._0c = this->_be44[arg0]._10;
		}
	}
	if (this->_be44[arg0]._18 != 0) {
		this->_be44[arg0]._18--;
		s32 value = (s16)this->_be44[arg0]._18;
		if ((s16)this->_be44[arg0]._18 < 0) {
			this->_be44[arg0]._18 = 0;
			value = 0;
		}
	} else {
		this->_be44[arg0]._1d = 2;
		this->_be44[arg0]._18 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
	}
}

void Object361::func_ov129_02107bd0(u32 arg0)
{
	this->_be44[arg0]._00 += this->_be44[arg0]._08;
	this->_be44[arg0]._04 += this->_be44[arg0]._0c;
	if (this->_be44[arg0]._14 != 0) {
		this->_be44[arg0]._16--;
		s32 value = (s16)this->_be44[arg0]._16;
		if ((s16)this->_be44[arg0]._16 < 0) {
			this->_be44[arg0]._16 = 0;
			value = 0;
		}
	} else if (this->_be44[arg0]._08 > 0) {
		this->_be44[arg0]._08 -= 8;
		s32 value = (s16)this->_be44[arg0]._08;
		if ((s16)this->_be44[arg0]._08 < 0) {
			this->_be44[arg0]._08 = 0;
			value = 0;
		}
	} else if (this->_be44[arg0]._08 < 0) {
		this->_be44[arg0]._08 += 8;
		s32 value = this->_be44[arg0]._08;
		if (this->_be44[arg0]._08 > 0) {
			this->_be44[arg0]._08 = 0;
			value = 0;
		}
	} else {
		this->_be44[arg0]._1c = 0;
	}
}

void Object361::func_ov129_02107cc8(u32 arg0)
{
	this->_be44[arg0]._00 += this->_be44[arg0]._08;
	this->_be44[arg0]._04 += this->_be44[arg0]._0c;
	if (this->_be44[arg0]._14 != 0) {
		this->_be44[arg0]._14--;
		s32 value = (s16)this->_be44[arg0]._14;
		if ((s16)this->_be44[arg0]._14 < 0) {
			this->_be44[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_be44[arg0]._08 > (-0x300)) {
			this->_be44[arg0]._08 -= 8;
			if (this->_be44[arg0]._08 <= (-0x300)) {
				this->_be44[arg0]._08 = 0x300;
			}
		}
		if (this->_be44[arg0]._16 != 0) {
			this->_be44[arg0]._16--;
			s32 value = (s16)this->_be44[arg0]._16;
			if ((s16)this->_be44[arg0]._16 < 0) {
				this->_be44[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_be44[arg0]._1c = 3;
			this->_be44[arg0]._16 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
		}
	}
}

void Object361::func_ov129_02107dfc(u32 arg0)
{
	this->_be44[arg0]._00 += this->_be44[arg0]._08;
	this->_be44[arg0]._04 += this->_be44[arg0]._0c;
	if (this->_be44[arg0]._14 != 0) {
		this->_be44[arg0]._14--;
		s32 value = (s16)this->_be44[arg0]._14;
		if ((s16)this->_be44[arg0]._14 < 0) {
			this->_be44[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_be44[arg0]._08 < 0x300) {
			this->_be44[arg0]._08 += 8;
			if (this->_be44[arg0]._08 >= 0x300) {
				this->_be44[arg0]._08 = 0x300;
			}
		}
		if (this->_be44[arg0]._16 != 0) {
			this->_be44[arg0]._16--;
			s32 value = (s16)this->_be44[arg0]._16;
			if ((s16)this->_be44[arg0]._16 < 0) {
				this->_be44[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_be44[arg0]._1c = 3;
			this->_be44[arg0]._16 = (u8)(((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) + 0x20);
		}
	}
}

void Object361::func_ov129_02108150(u32 arg0)
{
	this->_be44[arg0]._00 += this->_be44[arg0]._08;
	this->_be44[arg0]._04 += this->_be44[arg0]._0c;
	if (this->_be44[arg0]._14 != 0) {
		this->_be44[arg0]._14--;
		s32 value = (s16)this->_be44[arg0]._14;
		if ((s16)this->_be44[arg0]._14 < 0) {
			this->_be44[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_be44[arg0]._08 > (-0x400)) {
			this->_be44[arg0]._08 -= 0x20;
			if (this->_be44[arg0]._08 <= (-0x400)) {
				this->_be44[arg0]._08 = 0x400;
			}
		}
		if (this->_be44[arg0]._16 != 0) {
			this->_be44[arg0]._16--;
			s32 value = (s16)this->_be44[arg0]._16;
			if ((s16)this->_be44[arg0]._16 < 0) {
				this->_be44[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_be44[arg0]._1c = 3;
		}
	}
}

void Object361::func_ov129_02108258(u32 arg0)
{
	this->_be44[arg0]._00 += this->_be44[arg0]._08;
	this->_be44[arg0]._04 += this->_be44[arg0]._0c;
	if (this->_be44[arg0]._14 != 0) {
		this->_be44[arg0]._14--;
		s32 value = (s16)this->_be44[arg0]._14;
		if ((s16)this->_be44[arg0]._14 < 0) {
			this->_be44[arg0]._14 = 0;
			value = 0;
		}
	} else {
		if (this->_be44[arg0]._08 < 0x400) {
			this->_be44[arg0]._08 += 0x20;
			if (this->_be44[arg0]._08 >= 0x400) {
				this->_be44[arg0]._08 = 0x400;
			}
		}
		if (this->_be44[arg0]._16 != 0) {
			this->_be44[arg0]._16--;
			s32 value = (s16)this->_be44[arg0]._16;
			if ((s16)this->_be44[arg0]._16 < 0) {
				this->_be44[arg0]._16 = 0;
				value = 0;
			}
		} else {
			this->_be44[arg0]._1c = 3;
		}
	}
}

void Unk_ov129_021065fc::func_ov129_02107674()
{
	this->_070 = this->_064;
	this->_072 = this->_066;
	this->_074 = this->_068;
	this->_020 = this->_014;
	this->_024 = this->_018;
}

void Object361::func_ov129_02108008(u32 arg0, u32)
{
	(this->*data_ov129_021224b0[this->_be44[arg0]._1c])(arg0);
	(this->*data_ov129_02122480[this->_be44[arg0]._1d])(arg0);
}

void Object361::func_ov129_02108468(u32 arg0)
{
	(this->*data_ov129_021224d0[this->_be44[arg0]._1c])(arg0);
}

void Object361::func_ov129_0210851c(u32, u32)
{
	for (s32 i = 0; i < 0x32; i++) {
		if (this->_be44[i]._1a != 0) {
			(this->*data_ov129_02122498[this->_be44[i]._1b])(i);
			if (((this->_be44[i]._04 - this->_f3c[data_020887f0].y) >> 12) >= 0xc8) {
				this->_be44[i]._00 = ((u32)((0x7fff & ((u32)func_020442b0(data_0208b5e8) >> 16)) << 5) >> 15) << 15;
				this->_be44[i]._04 = this->_f3c[data_020887f0].y - 0x8000;
				this->_be44[i]._1c = 0;
				this->_be44[i]._1b = 0;
				this->_be44[i]._1d = 0;
			}
		}
	}
}

void *Object361::create()
{
	return new Object361();
}

// 0x0211b510
ObjectProfile Object361_Profile = { Object361::create, 361, 361 };

Object361::Object361()
{
}

Object361::~Object361()
{
}

Unk_ov129_02102f54::Unk_ov129_02102f54()
{
}

class Unk_State361;
typedef void (Unk_State361::*Unk_State361Func)();
#define STATE(offset) (*(Unk_State361Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

struct Unk_ov129_021076a0_Model {
	virtual void virt_00();
	virtual void virt_04();
	virtual void virt_08();
	virtual void setScale(s32 *scale);
};

extern u8 *data_02088854;
extern u8 data_ov129_0212246c[];
extern "C" void *func_ov130_02124a00(void *);

extern "C" s32 func_ov129_02104f14(u8 *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (((Object361 *)self)->_1004[i] > 0) {
				return 0;
			}
		}
	}
	return 1;
}

extern "C" void func_ov129_021076a0(u8 *self)
{
	s32 size = FIELD(s32, 0x78);
	s32 value = size / 2 + size * 4;
	s32 scale[3];
	scale[0] = value;
	scale[1] = value;
	scale[2] = value;
	if (FIELD(s32, 0x78) > 0) {
		((Unk_ov129_021076a0_Model *)(self + 0x88))->setScale(scale);
	}
}

extern "C" void func_ov129_021077c4(u8 *self)
{
	void *file = func_ov130_02124a00(data_ov129_0212246c);
	((Unk_ov130_02125664 *)(self + 0x88))->create(file, 0, 0);
}

struct Unk_0204430c {
	void func_0204430c();
};

Unk_ov129_021078c0::Unk_ov129_021078c0(u32 arg0, u32 arg1)
{
	this->_004 = arg0;
	this->_008 = arg1;
	this->_17b = 1;
}

Unk_ov129_021078c0::~Unk_ov129_021078c0()
{
	((Unk_0204430c *)data_ov129_0212246c)->func_0204430c();
}

struct Unk_ov129_021065fc_View {
	u8 _00[0x14];
	s32 _14; // 0x14
	s32 _18; // 0x18
	u8 _1c[0x2c];
	Vec2_32 speed; // 0x48
};

struct Unk_ov129_02105b28_Object {
	virtual ~Unk_ov129_02105b28_Object();
};

struct Object361_View_1014 {
	u8 _0000[0x1014];
	Unk_ov129_02105b28_Object *objects[4]; // 0x1014
};

extern s32 data_ov129_02115fb8[];
extern "C" bool func_02045cd0(Vec2_32 *);
extern "C" s32 func_02045e10(Vec2_32 *);
extern "C" void func_02045f14(Vec2_32 *, s32);

extern "C" bool func_ov129_02105b28(Object361_View_1014 *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (self->objects[i] != NULL) {
			delete self->objects[i];
			self->objects[i] = NULL;
		}
	}
	return true;
}

extern "C" void func_ov129_021065fc(Unk_ov129_021065fc_View *self)
{
	if (self->speed.x == 0 && self->speed.y == 0) {
		return;
	}
	s32 length = func_02045e10(&self->speed) + 0x100;
	if (length >= 0x8000) {
		length = 0x8000;
	}
	if (func_02045cd0(&self->speed)) {
		func_02045f14(&self->speed, length);
	}
}

extern "C" void func_ov129_02106660(Unk_ov129_021065fc_View *self)
{
	if (self->speed.x == 0 && self->speed.y == 0) {
		return;
	}
	s32 length = func_02045e10(&self->speed);
	if (self->_18 < 0xc0000) {
		length -= 0x80;
	}
	if (length < 0) {
		self->speed.x = 0;
		self->speed.y = 0;
		return;
	}
	if (func_02045cd0(&self->speed)) {
		func_02045f14(&self->speed, length);
	}
}

extern "C" void func_ov129_021084b4(Object361 *self, s32 index)
{
	u32 value = ((u32 (*)(void *))func_020442b0)(data_0208b5e8);
	s32 type = 0;
	if ((((0x7fff & (value >> 16)) << 3) >> 15) == 5) {
		type = 1;
	}
	self->_be44[index]._1b = data_ov129_02115fb8[type];
	self->_be44[index]._1c = 0;
}

void Object361::func_ov129_02103550()
{
	Nitro::func_02066e7c((u8 *)this + 0x9e44, Nitro::func_020621b8(), 0x1000);
}
