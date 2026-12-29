#include "ov127_0209ce28.hpp"

extern "C" void func_ov127_0209dc5c(void *);

extern u8 data_ov127_020b8754;
extern "C" bool func_ov127_0209d094(void *);
extern "C" bool func_ov130_02124a70(s32, s32, s32, s32, s32, s32);


extern "C" void func_ov127_0209d7c4(s32 arg0)
{
	func_ov130_02124a70(arg0 + 0xec, arg0 + 0x80, 0x3c000, 0x14000, 0x3c000, 0xc);
}

extern "C" void func_ov127_0209e818()
{
}

extern "C" void func_ov127_0209f53c()
{
}

extern "C" void func_ov127_0209f598()
{
}

extern "C" void func_ov127_0209f778()
{
}

void Unk_ov127_0209f7d4::func_ov127_0209f7d4()
{
	this->_0a0 = 0x1b000;
	this->_0a4 = 0x17600;
	this->_0a8 = -0x22f00;
	this->_0ac = 0x38000;
	this->_0b0 = 0x22500;
	this->_0b4 = -0x51200;
	this->_0c4 = 0xb30;
	func_ov127_0209d094(this);
}

extern "C" bool func_ov127_0209fd20()
{
	return false;
}

extern "C" void func_ov127_020a0bf0()
{
}

extern "C" void func_ov127_020a35e8()
{
	data_ov127_020b8754 = 0;
}

extern "C" void func_ov127_020a35fc()
{
	data_ov127_020b8754 = 1;
}

extern "C" s32 func_ov127_020a396c(s32 arg0)
{
	return arg0 + 0x28;
}

extern "C" s32 func_ov127_020a3974(s32 arg0)
{
	return arg0 + 0x18;
}

void Unk_ov127_020a38cc::func_ov127_020a432c()
{
	if (this->_020 < (-0x120000)) {
		this->_030 = 0;
		this->func_ov127_020a47f4();
	}
}

void Unk_ov127_020a38cc::func_ov127_020a47e8()
{
	this->_020 = 0;
}


extern "C" void func_ov127_0209dc5c(void *object)
{
	Unk_ov127_0209d094 *self = (Unk_ov127_0209d094 *)object;
	self->_0a0 = 0x200;
	self->_0a4 = 0x9600;
	self->_0a8 = -0x22f00;
	self->_0ac = -0x100;
	self->_0b0 = 0x10500;
	self->_0b4 = 0x1ee00;
	self->_0c4 = 0xbb0;
	func_ov127_0209d094(self);
}

#include "../graphics/util/framectrl.hpp"

class Unk_ov127_State {
public:
	typedef void (Unk_ov127_State::*Func)();
};

struct Unk_ov127_Owner {
	u8 _pad_000[0x2c];
	void *_02c; // 0x02c
};

struct Unk_ov127_Child {
	u8 _pad_000[0x4];
	Unk_ov127_Owner *owner; // 0x004
};

struct Unk_ov127_Target {
	u8 _pad_000[0x8];
	u32 flags; // 0x008
	u8 _pad_00c[0xa0];
	u8 player; // 0x0ac
	u8 _pad_0ad[0xb];
	s32 *output; // 0x0b8
};

struct Unk_ov127_Virt {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3(void *arg);
};

struct Unk_ov127_Scale {
	s32 x;
	s32 y;
	s32 z;
};

#define UNK_OV127_STATE(self, offset) (*(Unk_ov127_State::Func *)((u8 *)(self) + (offset)))

extern Unk_ov127_State::Func data_ov127_020b1a24;
extern Unk_ov127_State::Func data_ov127_020b1b34;
extern Unk_ov127_State::Func data_ov127_020b1b6c;
extern Unk_ov127_State::Func data_ov127_020b1b84;
extern Unk_ov127_State::Func data_ov127_020b1b8c;
extern Unk_ov127_State::Func data_ov127_020b1bcc;
extern Unk_ov127_State::Func data_ov127_020b1bd4;
extern Unk_ov127_State::Func data_ov127_020b1bdc;
extern Unk_ov127_State::Func data_ov127_020b1be4;
extern Unk_ov127_State::Func data_ov127_020b1c54;
extern Unk_ov127_State::Func data_ov127_020b1c6c;
extern Unk_ov127_State::Func data_ov127_020b1c74;
extern Unk_ov127_State::Func data_ov127_020b1c84;

extern "C" void func_ov127_0209d760(void *);
extern "C" void func_ov127_0209da94(void *, void *);
extern "C" void func_ov127_0209f188(void *);
extern "C" void func_ov127_0209f77c(void *);
extern "C" void func_ov127_020a0adc(void *);

Unk_ov127_0209d2b8::Unk_ov127_0209d2b8()
{
	this->_b8 = 0;
	this->_bc = 0x1000;
	this->_c0 = 0;
}

extern "C" void func_ov127_0209db08(Unk_ov127_Child *self)
{
	func_ov127_0209da94(self->owner->_02c, self);
}

extern "C" void func_ov127_0209eea8(u8 *self, Unk_ov127_Target *target)
{
	s32 player = (target->flags & 4) ? target->player : -1;

	if (!(*(u32 *)(self + 0x36c) & (1 << player))) {
		*target->output = 0;
	}
}

extern "C" void func_ov127_0209eed8(Unk_ov127_Child *self)
{
	func_ov127_0209eea8((u8 *)self->owner->_02c, (Unk_ov127_Target *)self);
}

extern "C" void func_ov127_020a0bf4(void *self)
{
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b6c;
}

extern "C" void func_ov127_020a4310(void *self)
{
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c54;
}

extern "C" void func_ov127_020a4748(void *self)
{
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c84;
}

extern "C" void func_ov127_020a47c8(u8 *self, u16 value)
{
	*(u16 *)(self + 0x44) = value;
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c74;
}

extern "C" void func_ov127_0209d7f8(u8 *self)
{
	func_ov127_0209d760(self);
	((Unk_ov127_Virt *)(self + 0x20))->v3(0);
}

void Unk_ov127_020a38cc::func_ov127_020a47f4()
{
	*((u8 *)this + 0x47) = 0;
	this->_020 = 0;
	UNK_OV127_STATE(this, 0x4c) = data_ov127_020b1c6c;
}

extern "C" void func_ov127_020a2614(u8 *self)
{
	*(u16 *)(self + 0x146) = 0;
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1bcc;
}

extern "C" void func_ov127_0209f5f4(u8 *self)
{
	if (((FrameCtrl *)(self + 0x1488))->finished()) {
		func_ov127_0209f77c(self);
	}
}

extern "C" void func_ov127_0209f828(u8 *self)
{
	for (s32 i = 0; i < 22; i++) {
		*(s32 *)(self + i * 0xe8 + 0x58) = 0;
	}
	func_ov127_0209f77c(self);
}

extern "C" void func_ov127_020a2588(u8 *self)
{
	*(s32 *)(self + 0xf8) = 0x800;
	*(s32 *)(self + 0xfc) = 0;
	*(s32 *)(self + 0x100) = 0;
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1bd4;
}

extern "C" void func_ov127_020a1e5c(u8 *self)
{
	*(s32 *)(self + 0xf8) = *(s32 *)(self + 0x4);
	*(s32 *)(self + 0xfc) = *(s32 *)(self + 0x8);
	*(s32 *)(self + 0x100) = *(s32 *)(self + 0xc);
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b34;
}

extern "C" void func_ov127_020a2474(u8 *self)
{
	*(s32 *)(self + 0xf8) = 0;
	*(s32 *)(self + 0xfc) = 0x800;
	*(s32 *)(self + 0x100) = 0;
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1bdc;
	*(u16 *)(self + 0x146) = 0;
}

#define UNK_OV127_RESET_POSITION(name, state)                  \
	extern "C" void name(u8 *self)                         \
	{                                                      \
		*(u16 *)(self + 0x146) = 0;                    \
		*(s32 *)(self + 0xf8) = *(s32 *)(self + 0x4);  \
		*(s32 *)(self + 0xfc) = *(s32 *)(self + 0x8);  \
		*(s32 *)(self + 0x100) = *(s32 *)(self + 0xc); \
		UNK_OV127_STATE(self, 0x30) = state;           \
	}

UNK_OV127_RESET_POSITION(func_ov127_020a154c, data_ov127_020b1b84)
UNK_OV127_RESET_POSITION(func_ov127_020a1688, data_ov127_020b1b8c)
UNK_OV127_RESET_POSITION(func_ov127_020a23a0, data_ov127_020b1be4)

extern "C" void func_ov127_0209f204(u8 *self)
{
	func_ov127_0209f188(self);

	Unk_ov127_Scale scale;
	scale.z = 0x1000;
	scale.y = 0x1000;
	scale.x = 0x1000;
	((Unk_ov127_Virt *)(self + 0x54))->v3(&scale);
}

extern "C" void func_ov127_020a0bb0(u8 *self)
{
	(((Unk_ov127_State *)self)->*UNK_OV127_STATE(self, 0x30))();
	((FrameCtrl *)(self + 0xc8))->update();
	func_ov127_020a0adc(self);
}

extern "C" bool func_ov127_0209e7d0(void *self)
{
	return !(UNK_OV127_STATE(self, 0) != data_ov127_020b1a24);
}
