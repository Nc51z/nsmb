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
#include "MGModel.hpp"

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
extern "C" void func_ov127_0209da94(u8 *, u8 *);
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
	func_ov127_0209da94((u8 *)self->owner->_02c, (u8 *)self);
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

extern "C" void func_ov127_020a47c8(u8 *self, s16 value)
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

#define UNK_OV127_MODEL(self, offset) ((Unk_ov130_021253f8 *)((u8 *)(self) + (offset)))
#define UNK_OV127_BLEND(self, offset) ((Unk_ov130_0212514c *)((u8 *)(self) + (offset)))
#define UNK_OV127_WORD(self, offset) (*(s32 *)((u8 *)(self) + (offset)))
#define UNK_OV127_PTR(self, offset) (*(void **)((u8 *)(self) + (offset)))

struct Unk_ov127_Big154 {
	u8 _pad_000[0x154];
};

struct Unk_ov127_Big110 {
	u8 _pad_000[0x110];
};

extern Unk_ov127_State::Func data_ov127_020b19d4;
extern Unk_ov127_State::Func data_ov127_020b19dc;
extern Unk_ov127_State::Func data_ov127_020b19ec;
extern Unk_ov127_State::Func data_ov127_020b19f4;
extern Unk_ov127_State::Func data_ov127_020b1a1c;
extern Unk_ov127_State::Func data_ov127_020b1a2c;
extern Unk_ov127_State::Func data_ov127_020b1a34;
extern Unk_ov127_State::Func data_ov127_020b1b14;
extern Unk_ov127_State::Func data_ov127_020b1b24;
extern Unk_ov127_State::Func data_ov127_020b1b2c;
extern Unk_ov127_State::Func data_ov127_020b1b7c;
extern Unk_ov127_State::Func data_ov127_020b1b9c;
extern Unk_ov127_State::Func data_ov127_020b1bc4;
extern Unk_ov127_State::Func data_ov127_020b1c4c;
extern Unk_ov127_State::Func data_ov127_020b1c64;
extern Unk_ov127_State::Func data_ov127_020b1c7c;
extern s32 data_ov127_020b1c18;
extern s32 data_ov127_020b1c1c;
extern s32 data_ov127_020b1c0c;
extern s32 data_ov127_020b8630;
extern s32 data_ov127_020b8634;
extern s32 data_ov127_020b8640;
extern s32 data_ov127_020b8660;
extern Unk_ov127_Big154 *data_ov127_020b8664;
extern u16 data_ov127_020b8758;
extern void **data_ov127_020b8764;
extern s32 data_ov127_020b876c;
extern s32 data_ov127_020b8770;
extern Unk_ov127_Big110 *data_ov127_020b8778;
extern void **data_ov127_020b877c;
extern Mat4x3 data_ov127_020a6da0;

extern "C" bool func_ov130_021232a8(s32);
extern "C" s32 func_0200e6a4();
extern "C" Vec3_32 func_02045b24(const Vec3_32 *, s32);
extern "C" void func_ov127_0209e81c(void *);
extern "C" void func_ov127_0209f240(void *);
extern "C" void func_ov127_020a07ec(void *);
extern "C" void func_ov127_020a2738(void *);
extern "C" bool func_ov127_020a3128(void *);
extern "C" void func_ov127_020a3b14(void *);
extern "C" void func_ov127_020a39cc(void *);
extern "C" void func_ov127_020a4360(void *);
extern "C" void func_ov127_020a4424(void *);
extern "C" void func_ov127_020a4bf4();
extern "C" void func_ov127_020a4c24();

extern "C" void func_ov127_020a397c(u8 *self)
{
	MTX::setTranslation(Game_modelMatrix, UNK_OV127_WORD(self, 0x1c), UNK_OV127_WORD(self, 0x20), UNK_OV127_WORD(self, 0x24));
	MTX::rotateY(Game_modelMatrix, *(s16 *)(self + 0x3e));
	*(Mat4x3 *)(self + 0xbc) = Game_modelMatrix;
}

extern "C" void func_ov127_020a0adc(void *ptr)
{
	u8 *self = (u8 *)ptr;

	MTX::setTranslation(Game_modelMatrix, UNK_OV127_WORD(self, 0xe8), UNK_OV127_WORD(self, 0xec), UNK_OV127_WORD(self, 0xf0));
	MTX::rotateY(Game_modelMatrix, *(s16 *)(self + 0x146));
	*(Mat4x3 *)(self + 0x98) = Game_modelMatrix;
}

extern "C" void func_ov127_0209d760(void *ptr)
{
	u8 *self = (u8 *)ptr;

	((Unk_ov127_Virt *)(self + 0x20))->v2();
	MTX::setTranslation(Game_modelMatrix, UNK_OV127_WORD(self, 0x118), UNK_OV127_WORD(self, 0x11c), UNK_OV127_WORD(self, 0x120));
	MTX::rotateY(Game_modelMatrix, *(s16 *)(self + 0x142));
	*(Mat4x3 *)(self + 0x80) = Game_modelMatrix;
}

extern "C" void func_ov127_0209dcac(u8 *self)
{
	Mat4x3 matrix = data_ov127_020a6da0;

	*(Mat4x3 *)(self + 0x88) = matrix;
	*(Mat4x3 *)(self + 0x154) = matrix;
}

extern "C" void func_ov127_020a25b8(u8 *self)
{
	*(s16 *)(self + 0x14c) += 0x200;
	UNK_OV127_WORD(self, 0xf8) = 0;
	UNK_OV127_WORD(self, 0xfc) = _FixedSin(*(u16 *)(self + 0x14c)) >> 3;
	UNK_OV127_WORD(self, 0xec) += UNK_OV127_WORD(self, 0xfc);
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_0209f540(u8 *self)
{
	UNK_OV127_MODEL(self, 0x13f8)->setAnimation(UNK_OV127_PTR(self, 0x14d0), 0, 0x40000000, 0x800, 0);
	UNK_OV127_STATE(self, 0) = data_ov127_020b1b24;
}

extern "C" void func_ov127_0209f59c(u8 *self)
{
	UNK_OV127_MODEL(self, 0x13f8)->setAnimation(UNK_OV127_PTR(self, 0x14c8), 0, 0x40000000, 0x800, 0);
	UNK_OV127_STATE(self, 0) = data_ov127_020b1b2c;
}

extern "C" void func_ov127_0209f77c(void *ptr)
{
	u8 *self = (u8 *)ptr;

	UNK_OV127_MODEL(self, 0x13f8)->setAnimation(UNK_OV127_PTR(self, 0x14b8), 0, 0, 0x800, 0);
	UNK_OV127_STATE(self, 0) = data_ov127_020b1b14;
}

extern "C" void func_ov127_0209e208(u8 *self, u16 value, s32 param)
{
	*(u16 *)(self + 0x2e2) = value;
	UNK_OV127_WORD(self, 0x2d8) = param;
	UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x320), 0, 8, 0, 0x800, 0);
	UNK_OV127_STATE(self, 0) = data_ov127_020b1a34;
}

extern "C" void func_ov127_0209d360(u8 *self)
{
	UNK_OV127_BLEND(self, 0x20)->setAnimation(UNK_OV127_PTR(self, 0x14), 0, 8, 0, 0x800, 0);
	*(u16 *)(self + 0x14c) = 120;
	UNK_OV127_WORD(self, 0x150) = 1;
	UNK_OV127_STATE(self, 0xfc) = data_ov127_020b19f4;
}

extern "C" void func_ov127_0209de3c(u8 *self)
{
	func_ov130_021232a8(0x100);
	UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x340), 0, 0, 0x40000000, 0x800, 0);
	*(u16 *)(self + 0x2dc) = 5;
	UNK_OV127_STATE(self, 0) = data_ov127_020b19dc;
}

extern "C" void func_ov127_020a48e0(u8 *self)
{
	*(u16 *)(self + 0x44) = 60;
	UNK_OV127_WORD(self, 0x20) = 0x100000;
	UNK_OV127_WORD(self, 0x30) = 0;
	UNK_OV127_MODEL(self, 0x5c)->setAnimation((void *)data_ov127_020b8764, 0, 0x40000000, 0x800, 0);
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c64;
}

extern "C" void func_ov127_020a3c50(u8 *self)
{
	if (data_ov127_020b876c > 1) {
		func_ov130_021232a8(0x156);
	} else {
		func_ov130_021232a8(0x155);
	}
	UNK_OV127_MODEL(self, 0x5c)->setAnimation(*data_ov127_020b877c, 0, 0, 0x800, 0);
	*(u16 *)(self + 0x44) = 40;
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c7c;
}

extern "C" void func_ov127_0209d2d0(u8 *self)
{
	if (!func_0204354c((s16 *)(self + 0x14c), 0, 1)) {
		return;
	}
	UNK_OV127_BLEND(self, 0x20)->setAnimation(UNK_OV127_PTR(self, 0x1c), 0, 0, 0, 0x800, 0);
	*(u16 *)(self + 0x14c) = ((func_0200e6a4() * 600) >> 12) + 600;
	UNK_OV127_WORD(self, 0x150) = 0;
	UNK_OV127_STATE(self, 0xfc) = data_ov127_020b1a1c;
}

extern "C" void func_ov127_020a13c4(u8 *self)
{
	*(u16 *)(self + 0x146) = 0;
	*(u16 *)(self + 0x14e) = ((func_0200e6a4() * 45) >> 12) + 15;
	UNK_OV127_WORD(self, 0x108) = UNK_OV127_WORD(self, 0xe8);
	UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0xec);
	UNK_OV127_WORD(self, 0x110) = UNK_OV127_WORD(self, 0xf0);
	UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0x4);
	UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0x8);
	UNK_OV127_WORD(self, 0x100) = UNK_OV127_WORD(self, 0xc);
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b7c;
}

extern "C" void func_ov127_0209dea4(u8 *self)
{
	if (!((FrameCtrl *)(self + 0xb8))->finished()) {
		return;
	}
	if (*(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x358), 0)) {
		func_ov127_0209e81c(self);
		return;
	}
	func_ov130_021232a8(0x101);
	*(u16 *)(self + 0x24) = 0;
	UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x358), 0, 0, 0x40000000, 0x800, 0);
}

extern "C" bool func_ov127_0209e75c(u8 *self)
{
	return UNK_OV127_STATE(self, 0) == data_ov127_020b19ec && *(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x300), 0);
}

extern "C" bool func_ov127_0209dfc4(void *self)
{
	bool result = true;

	if (UNK_OV127_STATE(self, 0) != data_ov127_020b1a2c && UNK_OV127_STATE(self, 0) != data_ov127_020b19d4) {
		result = false;
	}
	return result;
}

extern "C" void func_ov127_020a0b30(u8 *self)
{
	if (UNK_OV127_STATE(self, 0x30) == data_ov127_020b1b9c) {
		return;
	}
	Vec3_32 pos = func_02045b24((const Vec3_32 *)(self + 0x124), UNK_OV127_WORD(self, 0x134));
	((Unk_ov127_Virt *)(self + 0x38))->v3(&pos.x);
}

extern "C" void func_ov127_0209fdd4()
{
	for (s32 i = 0; i < data_ov127_020b8660; i++) {
		func_ov127_020a2738(&data_ov127_020b8664[i]);
	}
}

extern "C" void func_ov127_0209fff8()
{
	for (s32 i = 0; i < data_ov127_020b8660; i++) {
		func_ov127_020a0b30((u8 *)&data_ov127_020b8664[i]);
	}
}

extern "C" void func_ov127_020a3400()
{
	for (s32 i = 0; i < data_ov127_020b8770; i++) {
		func_ov127_020a39cc(&data_ov127_020b8778[i]);
	}
	func_ov127_020a4bf4();
}

extern "C" void func_ov127_020a3458()
{
	data_ov127_020b8758 += 0x800;
	for (s32 i = 0; i < data_ov127_020b8770; i++) {
		func_ov127_020a3b14(&data_ov127_020b8778[i]);
	}
	func_ov127_020a4c24();
}

extern "C" bool func_ov127_0209fd4c()
{
	for (s32 i = 0; i < data_ov127_020b8660; i++) {
		if (UNK_OV127_STATE(&data_ov127_020b8664[i], 0x30) != data_ov127_020b1bc4) {
			return false;
		}
	}
	return true;
}

extern "C" bool func_ov127_020a3610()
{
	for (s32 i = 0; i < data_ov127_020b8770; i++) {
		if (UNK_OV127_STATE(&data_ov127_020b8778[i], 0x4c) != data_ov127_020b1c4c) {
			return false;
		}
	}
	return true;
}

extern "C" void func_ov127_020a3698()
{
	data_ov127_020b1c18 = -0x4800;
	data_ov127_020b1c1c = 0x100;
	for (s32 i = 0; i < data_ov127_020b8770; i++) {
		func_ov127_020a4360(&data_ov127_020b8778[i]);
		func_ov127_020a397c((u8 *)&data_ov127_020b8778[i]);
	}
}

extern "C" bool func_ov127_020a0414(Unk_ov127_Big154 *objects, s32 count)
{
	data_ov127_020b8634 = 0;
	data_ov127_020b8660 = count;
	data_ov127_020b8640 = count;
	data_ov127_020b8664 = objects;
	data_ov127_020b8630 = 0;
	for (s32 i = 0; i < data_ov127_020b8660; i++) {
		if (!func_ov127_020a3128(&data_ov127_020b8664[i])) {
			return false;
		}
	}
	return true;
}

extern "C" void func_ov127_020a4764(u8 *self)
{
	if (!func_0204354c((s16 *)(self + 0x44), 0, 1)) {
		UNK_OV127_WORD(self, 0x20) = 0;
		return;
	}
	self[0x47] = 1;
	UNK_OV127_WORD(self, 0x20) = 0;
	UNK_OV127_WORD(self, 0x2c) <<= 1;
	UNK_OV127_WORD(self, 0x30) = data_ov127_020b1c0c;
	*(u16 *)(self + 0x14) = 0;
	func_ov127_020a4424(self);
}

struct Unk_ov127_0209f984 {
	u8 _pad_00[0x8];
	Unk_ov127_0209f188 entries[22]; // 0x08
};

extern "C" void func_ov127_0209f984(u8 *self)
{
	(((Unk_ov127_State *)self)->*UNK_OV127_STATE(self, 0))();
	((FrameCtrl *)(self + 0x1488))->update();
	Unk_ov127_0209f984 *object = (Unk_ov127_0209f984 *)self;
	for (s32 i = 0; i < 22; i++) {
		if (object->entries[i]._50 != 0) {
			func_ov127_0209f240((u8 *)&object->entries[i]);
		}
	}
}

Unk_ov127_0209fd28::Unk_ov127_0209fd28()
{
	this->_14 = 0;
}

class Unk_0204430c {
public:
	void func_0204430c();
};

extern u8 data_ov127_020b8668;
extern u8 data_ov127_020b8670;

Unk_ov127_0209dba8::Unk_ov127_0209dba8()
	: _000(0xd200), _008(0xcb00), _010(0xd201), _018(0xd202), _138(0)
{
	this->_14a = 0;
	this->_150 = 0;
}

Unk_ov127_0209dba8::~Unk_ov127_0209dba8()
{
	((Unk_0204430c *)&this->_000)->func_0204430c();
	((Unk_0204430c *)&this->_008)->func_0204430c();
	((Unk_0204430c *)&this->_018)->func_0204430c();
	((Unk_0204430c *)&this->_010)->func_0204430c();
}

Unk_ov127_0209f188::Unk_ov127_0209f188()
{
}

Unk_ov127_0209f188::~Unk_ov127_0209f188()
{
}

void Unk_ov127_0209f188::func_ov127_0209f518(void *bmd)
{
	this->_54.create(bmd, 0, 0);
	this->_50 = 0;
}

Unk_ov127_020a3280::Unk_ov127_020a3280()
{
}

Unk_ov127_020a3280::~Unk_ov127_020a3280()
{
	((Unk_0204430c *)&data_ov127_020b8670)->func_0204430c();
	((Unk_0204430c *)&data_ov127_020b8668)->func_0204430c();
}

Unk_ov127_020a4bb0::Unk_ov127_020a4bb0()
{
}

namespace Nitro
{
void Math_func_01ffb74c(Mat3x3 *, s32, s32);
void Math_func_01ffb79c(const void *, void *, void *);
void Math_func_01ffb820(const u32 *, const Mat4x3 *, u32 *);
}

extern s16 _FixedSinCosTbl[];
extern u32 data_ov127_020a6dd0[];
extern "C" void func_ov130_021379bc(void *, Mat4x3 *);
extern "C" void func_ov127_020a397c(u8 *self);

extern "C" void func_ov127_0209da94(u8 *self, u8 *object)
{
	s32 index = (*(u32 *)(object + 0x8) & 0x10) != 0 ? object[0xae] : -1;

	if (index != 6) {
		return;
	}
	s32 angle = *(u16 *)(self + 0x14a);
	u8 *render = *(u8 **)(object + 0xb4);
	Mat3x3 rotation;
	Nitro::Math_func_01ffb74c(&rotation, _FixedSin(angle), _FixedCos(angle));
	Nitro::Math_func_01ffb820((const u32 *)&rotation, (const Mat4x3 *)(render + 0x28), (u32 *)(render + 0x28));
}

extern "C" void func_ov127_0209f188(void *ptr)
{
	u8 *self = (u8 *)ptr;
	Mat4x3 rotation;

	func_ov130_021379bc(self + 0x40, &rotation);
	Nitro::Math_func_01ffb79c(data_ov127_020a6dd0, &rotation, self + 0x34);
	MTX::setTranslation(Game_modelMatrix, UNK_OV127_WORD(self, 0x4), UNK_OV127_WORD(self, 0x8), UNK_OV127_WORD(self, 0xc));
	ConcatMat4x3(&rotation, &Game_modelMatrix, &Game_modelMatrix);
	*(Mat4x3 *)(self + 0xb4) = Game_modelMatrix;
}

extern Unk_ov127_State::Func data_ov127_020b1a04;
extern Unk_ov127_State::Func data_ov127_020b1a14;
extern void *data_ov128_0210438c;
extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" void func_ov127_0209ce28(void *, void *, void *);

extern "C" void func_ov127_0209df2c(u8 *self)
{
	if (*(s16 *)(self + 0x24) == 1) {
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x328), 0, 0, 0x40000000, 0x800, 0);
	} else {
		func_ov130_021232a8(0x101);
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x358), 0, 0, 0x40000000, 0x800, 0);
	}
	UNK_OV127_STATE(self, 0) = data_ov127_020b1a04;
}

extern "C" void func_ov127_0209e81c(void *ptr)
{
	u8 *self = (u8 *)ptr;

	if (*(s16 *)(self + 0x24) == 1) {
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x338), 0, 0, 0, 0x800, 0);
		if (*(s32 *)(self + 0x368) == 0) {
			func_ov130_021232a8(0xff);
			*(s32 *)(self + 0x368) = 1;
		}
	} else {
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x300), 0, 0, 0, 0x800, 0);
	}
	UNK_OV127_STATE(self, 0) = data_ov127_020b1a14;
}

extern "C" void func_ov127_020a3b14(void *ptr)
{
	u8 *self = (u8 *)ptr;

	func_02043464((s32 *)(self + 0x30), data_ov127_020b1c18, data_ov127_020b1c1c);
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0x18), (const Vec3_32s *)(self + 0x2c), (Vec3_32 *)(self + 0x18));
	(((Unk_ov127_State *)self)->*UNK_OV127_STATE(self, 0x4c))();
	func_ov127_0209ce28(data_ov128_0210438c, self + 0x1c, self + 0x48);
	func_ov127_020a397c(self);
	((FrameCtrl *)(self + 0xec))->update();
}

extern "C" void func_ov127_020a23e0(u8 *self)
{
	s32 x = UNK_OV127_WORD(self, 0xec);

	if (x < UNK_OV127_WORD(self, 0x24) + UNK_OV127_WORD(self, 0x18) && UNK_OV127_WORD(self, 0xfc) < 0) {
		UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xfc);
		*(u16 *)(self + 0x14c) = 0;
	} else if (x > UNK_OV127_WORD(self, 0x24) + UNK_OV127_WORD(self, 0x1c)) {
		if (UNK_OV127_WORD(self, 0xfc) > 0) {
			UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xfc);
			*(u16 *)(self + 0x14c) = 0;
		}
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	func_ov127_020a07ec(self);
}

extern Unk_ov127_State::Func data_ov127_020b1c2c;
extern Unk_ov127_State::Func data_ov127_020b1c34;
extern Unk_ov127_State::Func data_ov127_020b1c3c;
extern Unk_ov127_State::Func data_ov127_020b1c44;
extern Unk_ov127_State::Func data_ov127_020b1c24;
extern Unk_ov127_State::Func data_ov127_020b1c8c;
extern s32 data_ov127_020b1c20;
extern void *data_ov127_020b8788;
extern s16 data_ov127_020a6d18[];
extern "C" void func_ov127_020a4e04(s32, s32);
extern "C" void func_ov130_02123270(s32, s32);
extern "C" void func_ov128_020bb608(s32, s32, s32);
extern "C" void func_ov127_0209d81c(void *);

extern "C" bool func_ov127_020a38cc(u8 *self)
{
	return UNK_OV127_STATE(self, 0x4c) != data_ov127_020b1c2c && UNK_OV127_STATE(self, 0x4c) != data_ov127_020b1c34;
}

extern "C" void func_ov127_020a3ba4(u8 *self)
{
	if (--*(s16 *)(self + 0x44) == 0) {
		func_02043464((s32 *)&data_ov127_020b876c, 0, 1);
		func_ov130_021232a8(0xf5);
		func_ov127_020a4e04(*(s16 *)(self + 0x48), 0xc0);
		func_ov127_020a48e0(self);
		return;
	}
	UNK_OV127_WORD(self, 0x2c) = _FixedMul(UNK_OV127_WORD(self, 0x2c), 0xc00);
	if (UNK_OV127_WORD(self, 0x1c) < -0x6c000) {
		UNK_OV127_WORD(self, 0x1c) = -0x6c000;
	} else if (UNK_OV127_WORD(self, 0x1c) > 0x6c000) {
		UNK_OV127_WORD(self, 0x1c) = 0x6c000;
	}
}

extern "C" void func_ov127_0209eb84(u8 *self)
{
	if (UNK_OV127_STATE(self, 0)) {
		(((Unk_ov127_State *)self)->*UNK_OV127_STATE(self, 0))();
	}
	UNK_OV127_BLEND(self, 0x28)->update();
	if (func_0204354c((s16 *)(self + 0x2e4), 0, 1)) {
		if (++*(s16 *)(self + 0x2e6) > 7) {
			*(s16 *)(self + 0x2e6) = 1;
		}
		*(s16 *)(self + 0x2e4) = data_ov127_020a6d18[*(s16 *)(self + 0x2e6)];
	}
	*(s16 *)(self + 0x2e8) += 0x400;
	func_ov127_0209d81c(self + 0x184);
}

extern "C" void func_ov127_020a4360(void *ptr)
{
	u8 *self = (u8 *)ptr;

	if (!(UNK_OV127_STATE(self, 0x4c) != data_ov127_020b1c3c)) {
		UNK_OV127_WORD(self, 0x30) = 0;
		((Unk_ov127_020a38cc *)self)->func_ov127_020a47f4();
		return;
	}
	UNK_OV127_WORD(self, 0x2c) = 0;
	UNK_OV127_WORD(self, 0x30) = 0x2000;
	func_ov130_021232a8(0x155);
	UNK_OV127_MODEL(self, 0x5c)->setAnimation((void *)data_ov127_020b877c, 0, 0, 0x800, 0);
	UNK_OV127_WORD(self, 0xf0) = 0;
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c44;
}

extern "C" void func_ov127_020a4424(void *ptr)
{
	u8 *self = (u8 *)ptr;

	UNK_OV127_MODEL(self, 0x5c)->setAnimation(data_ov127_020b8788, 0, 0x40000000, 0x800, 0);
	UNK_OV127_WORD(self, 0xf0) = 0;
	if (!(UNK_OV127_STATE(self, 0x4c) != data_ov127_020b1c8c)) {
		func_ov130_02123270(0xf3, *(s16 *)(self + 0x48) << 12);
	} else {
		func_ov128_020bb608(0, 4, UNK_OV127_WORD(self, 0x1c));
	}
	func_ov130_02123270(0x144, *(s16 *)(self + 0x48) << 12);
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c24;
}

extern "C" void func_ov127_020a481c(u8 *self)
{
	if (--*(s16 *)(self + 0x44) != 0) {
		UNK_OV127_WORD(self, 0x20) = 0x100000;
		UNK_OV127_WORD(self, 0x30) = 0;
		return;
	}
	UNK_OV127_WORD(self, 0x20) = 0x100000;
	UNK_OV127_WORD(self, 0x1c) = (func_0200e6a4() - 0x800) * 0xc0;
	UNK_OV127_WORD(self, 0x30) = 0;
	s32 speed = data_ov127_020b1c20;
	UNK_OV127_WORD(self, 0x2c) = _FixedMul((func_0200e6a4() - 0x800) * 2, speed);
	UNK_OV127_MODEL(self, 0x5c)->setAnimation((void *)data_ov127_020b8764, 0, 0x40000000, 0x800, 0);
	func_ov127_020a4310(self);
}

extern Unk_ov127_State::Func data_ov127_020b19cc;
extern Unk_ov127_State::Func data_ov127_020b19e4;
extern Unk_ov127_State::Func data_ov127_020b1ba4;
extern Unk_ov127_State::Func data_ov127_020b1bac;
extern Unk_ov127_State::Func data_ov127_020b1b5c;
extern Unk_ov127_State::Func data_ov127_020b1c5c;
extern MGScene *data_0208b61c;
extern void *data_ov129_021214c4;
extern void *data_ov127_020b8780;
extern Unk_ov127_Big110 *data_ov127_020b8714[];
extern "C" void func_ov127_0209cf5c(void *, void *, s32 *, s32 *);
extern "C" void func_ov129_020e5ab4(Vec2_32 *, s32, s32);
extern "C" bool func_ov127_020a4948(void *);
extern "C" bool func_020458b0(void *);

extern "C" void func_ov127_0209e4cc(u8 *self, s32 arg1, s32 arg2)
{
	*(s16 *)(self + 0x2e2) = arg1;
	*(s32 *)(self + 0x2d8) = arg2;
	if (func_ov127_0209e7d0(self) && *(Ns3dAnimationData **)(self + 0xc8) != Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x338), 0)) {
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x308), 0, 0, 0x40000000, 0x800, 0);
	} else {
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x318), 0, 0, 0x40000000, 0x800, 0);
	}
	UNK_OV127_STATE(self, 0) = data_ov127_020b19cc;
}

extern "C" void func_ov127_0209e6a8(u8 *self, s32 arg1, s32 arg2, s32 arg3)
{
	if (*(s16 *)(self + 0x2e0) == 0) {
		*(s16 *)(self + 0x2dc) = 4;
		*(s16 *)(self + 0x2de) = 3;
	} else {
		*(s16 *)(self + 0x2dc) = 1;
		*(s16 *)(self + 0x2de) = 1;
	}
	if (func_0204354c((s16 *)(self + 0x2e0), 5, 1)) {
		*(s16 *)(self + 0x2e0) = 0;
	}
	UNK_OV127_WORD(self, 0x368) = 0;
	*(s16 *)(self + 0x2e2) = arg2;
	UNK_OV127_WORD(self, 0x2d8) = arg3;
	UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x308), 0, 0, 0x40000000, 0x800, 0);
	UNK_OV127_STATE(self, 0) = data_ov127_020b19e4;
}

extern "C" bool func_ov127_020a04a4(u8 *self)
{
	return UNK_OV127_STATE(self, 0x30) != data_ov127_020b1ba4 && (UNK_OV127_STATE(self, 0x30) != data_ov127_020b1bac || *(s16 *)(self + 0x146) == 0);
}

extern "C" void func_ov127_020a0ec4(u8 *self)
{
	*(u16 *)(self + 0x14c) = 0;
	func_ov130_02123270(0x154, UNK_OV127_WORD(self, 0xe8) + 0x80000);
	if (*(u16 *)((u8 *)data_0208b61c + 0xc) == 0x167 || *(u16 *)((u8 *)data_0208b61c + 0xc) == 0x168) {
		s32 x;
		s32 y;
		func_ov127_0209cf5c(data_ov129_021214c4, self + 0xe8, &x, &y);
		Vec2_32 position(x << 12, y << 12);
		func_ov129_020e5ab4(&position, *(s16 *)(self + 0x150), 1);
	}
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b5c;
}

extern "C" bool func_ov127_020a37fc(Unk_ov127_Big110 *objects, s32 count)
{
	data_ov127_020b8778 = objects;
	data_ov127_020b8770 = count;
	data_ov127_020b876c = count;
	for (s32 i = 0; i < data_ov127_020b8770; i++) {
		if (!func_ov127_020a4948(&data_ov127_020b8778[i])) {
			return false;
		}
		((Unk_ov127_020a38cc *)&data_ov127_020b8778[i])->func_ov127_020a47f4();
		func_ov127_020a397c((u8 *)&data_ov127_020b8778[i]);
		Unk_ov127_Big110 *object = &data_ov127_020b8778[i];
		s32 total = data_ov127_020b8630;
		if (i < 4) {
			data_ov127_020b8714[i] = object;
		}
		data_ov127_020b8630 = total + 1;
	}
	data_ov127_020b1c18 = -0x1e00;
	return true;
}

extern "C" void func_ov127_020a3e3c(u8 *self)
{
	Vec3_32 delta = ((Vec3_32 *)(self + 0x18))->sub((Vec3_32s *)(self + 0x8));

	if (func_020458b0(&delta)) {
		UNK_OV127_WORD(self, 0x2c) = delta.x;
		UNK_OV127_WORD(self, 0x30) = delta.y;
		UNK_OV127_WORD(self, 0x34) = delta.z;
	} else {
		UNK_OV127_WORD(self, 0x2c) = -UNK_OV127_WORD(self, 0x2c);
		UNK_OV127_WORD(self, 0x30) = -UNK_OV127_WORD(self, 0x30);
	}
	UNK_OV127_MODEL(self, 0x5c)->setAnimation(data_ov127_020b8780, 0, 0x40000000, 0x800, 0);
	UNK_OV127_WORD(self, 0xf0) = 0;
	func_ov128_020bb608(0, 6, UNK_OV127_WORD(self, 0x1c));
	*(s16 *)(self + 0x44) = 32;
	UNK_OV127_STATE(self, 0x4c) = data_ov127_020b1c5c;
}

struct Unk_ov127_Spawn {
	s32 value;
	s32 x;
	s32 speed;
};

struct Unk_ov127_020a8558 {
	Unk_ov127_Spawn entries[3];
};

struct Unk_ov127_020a710c {
	u8 data[48];
};

extern s32 data_ov127_020b875c;
extern s32 data_ov127_020b1c10;
extern Unk_ov127_020a8558 data_ov127_020a8558[];
extern Unk_ov127_020a710c data_ov127_020a710c[][2];
extern Unk_ov127_020a710c data_ov127_020a7cdc[][5];
extern Unk_ov127_State::Func data_ov127_020b1b74;
extern Unk_ov127_State::Func data_ov127_020b1b44;
extern "C" void func_020433f8(void *, s32, s32);
extern "C" void func_ov127_020a2b74(void *, void *);
extern "C" void func_ov127_020a0c10(void *);
extern "C" void *func_ov130_02124a00(void *);
extern "C" void *func_ov130_021249cc(void *);
extern "C" void func_ov127_0209f77c(void *);

extern "C" void func_ov127_020a24ac(u8 *self)
{
	*(s16 *)(self + 0x14c) += 0x200;
	UNK_OV127_WORD(self, 0xfc) = _FixedSin(*(u16 *)(self + 0x14c)) >> 3;
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	if (UNK_OV127_WORD(self, 0xf8) < 0 && UNK_OV127_WORD(self, 0xe8) < -0x68000) {
		UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xf8);
	} else if (UNK_OV127_WORD(self, 0xf8) > 0 && UNK_OV127_WORD(self, 0xe8) > 0x68000) {
		UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xf8);
	}
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_020a158c(u8 *self)
{
	if (UNK_OV127_WORD(self, 0xf8) < 0 && UNK_OV127_WORD(self, 0xe8) < -0x68000) {
		UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xf8);
		UNK_OV127_WORD(self, 0xf8) = 0;
	} else if (UNK_OV127_WORD(self, 0xf8) > 0 && UNK_OV127_WORD(self, 0xe8) > 0x68000) {
		UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xf8);
		UNK_OV127_WORD(self, 0xf8) = 0;
	}
	if (UNK_OV127_WORD(self, 0xfc) < 0 && UNK_OV127_WORD(self, 0xec) < 0x20000) {
		UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0xfc);
		UNK_OV127_WORD(self, 0xfc) = 0;
	} else if (UNK_OV127_WORD(self, 0xfc) > 0 && UNK_OV127_WORD(self, 0xec) > 0xc0000) {
		UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0xfc);
		UNK_OV127_WORD(self, 0xfc) = 0;
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_020a0de4(u8 *self)
{
	if (*(s16 *)(self + 0x14c) < 0x4000) {
		*(s16 *)(self + 0x14c) += 0x400;
		s32 angle = *(u16 *)(self + 0x14c);
		s32 width = _FixedMul((_FixedSin(angle) >> 1) + 0x1000, 0x1400);
		UNK_OV127_WORD(self, 0x128) = width;
		UNK_OV127_WORD(self, 0x12c) = _FixedMul((_FixedCos(angle) >> 1) + 0x800, 0x1400);
		UNK_OV127_WORD(self, 0x130) = width;
	} else {
		func_ov130_02123270(0x153, UNK_OV127_WORD(self, 0xe8) + 0x80000);
		func_ov127_020a0c10(self);
	}
}

extern "C" void func_ov127_020a3720()
{
	for (s32 i = 0; i < data_ov127_020b8770; i++) {
		Unk_ov127_020a8558 *table = &data_ov127_020a8558[data_ov127_020b875c];
		func_ov127_020a47c8((u8 *)&data_ov127_020b8778[i], table->entries[i].value);
		UNK_OV127_WORD((u8 *)&data_ov127_020b8778[i], 0x1c) = table->entries[i].x;
		UNK_OV127_WORD((u8 *)&data_ov127_020b8778[i], 0x2c) = _FixedMul(data_ov127_020b1c10, table->entries[i].speed);
		func_ov127_020a397c((u8 *)&data_ov127_020b8778[i]);
	}
}

extern "C" bool func_ov127_0209f9f0(u8 *self)
{
	void *model = func_ov130_02124a00(self + 0x14a4);
	void *animation = func_ov130_021249cc(self + 0x14b4);
	func_ov130_021249cc(self + 0x14bc);
	func_ov130_021249cc(self + 0x14c4);
	func_ov130_021249cc(self + 0x14cc);
	((Unk_ov130_021253f8 *)(self + 0x13f8))->create(model, animation, 0, 0, 0);
	func_ov127_0209f77c(self);
	void *bmd = func_ov130_02124a00(self + 0x14ac);
	for (s32 i = 0; i < 22; i++) {
		((Unk_ov127_0209f188 *)(self + 0x8))[i].func_ov127_0209f518(bmd);
		UNK_OV127_WORD(self + i * 0xe8, 0x58) = 0;
	}
	return true;
}

extern "C" void func_ov127_0209fe2c()
{
	for (s32 i = 0; i < data_ov127_020b8660; i++) {
		if (!(UNK_OV127_STATE(&data_ov127_020b8664[i], 0x30) != data_ov127_020b1b74)) {
			s32 row = func_0200e6a4() * 9 >> 12;
			s32 column = func_0200e6a4() * 2 >> 12;
			func_ov127_020a2b74(&data_ov127_020b8664[i], &data_ov127_020a710c[row][column]);
			func_02043464(&data_ov127_020b8640, data_ov127_020b8660, 1);
			return;
		}
	}
}

extern "C" void func_ov127_0209ff10()
{
	for (s32 i = 0; i < data_ov127_020b8660; i++) {
		if (!(UNK_OV127_STATE(&data_ov127_020b8664[i], 0x30) != data_ov127_020b1b44)) {
			s32 row = func_0200e6a4() * 9 >> 12;
			s32 column = func_0200e6a4() * 5 >> 12;
			func_ov127_020a2b74(&data_ov127_020b8664[i], &data_ov127_020a7cdc[row][column]);
			func_02043464(&data_ov127_020b8640, data_ov127_020b8660, 1);
			return;
		}
	}
}

extern Vec3_32 data_0208b748;
extern Vec3_16 data_0208b77c;
extern u32 data_ov127_020b8768;
extern s32 data_ov127_020b8784;
extern "C" void func_ov127_0209d5ec(void *);
extern "C" void func_ov127_020a32c0(s32);
extern "C" void func_ov127_020a4c58(s32, s32);

extern "C" void func_ov127_020a1440(u8 *self)
{
	if (UNK_OV127_WORD(self, 0xf8) < 0 && UNK_OV127_WORD(self, 0xe8) < -0x68000) {
		UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0xf8);
		UNK_OV127_WORD(self, 0xf8) = 0;
	} else if (UNK_OV127_WORD(self, 0xf8) > 0 && UNK_OV127_WORD(self, 0xe8) > 0x68000) {
		UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0xf8);
		UNK_OV127_WORD(self, 0xf8) = 0;
	}
	if (UNK_OV127_WORD(self, 0xfc) < 0 && UNK_OV127_WORD(self, 0xec) < -0xc8000) {
		UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xfc);
		UNK_OV127_WORD(self, 0xfc) = 0;
	} else if (UNK_OV127_WORD(self, 0xfc) > 0 && UNK_OV127_WORD(self, 0xec) > -0x20000) {
		UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xfc);
		UNK_OV127_WORD(self, 0xfc) = 0;
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_020a1d50(u8 *self)
{
	if (UNK_OV127_WORD(self, 0xf8) < 0 && UNK_OV127_WORD(self, 0xe8) < UNK_OV127_WORD(self, 0x20) + UNK_OV127_WORD(self, 0x10)) {
		UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xf8);
	} else if (UNK_OV127_WORD(self, 0xf8) > 0 && UNK_OV127_WORD(self, 0xe8) > UNK_OV127_WORD(self, 0x20) + UNK_OV127_WORD(self, 0x14)) {
		UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xf8);
	}
	if (UNK_OV127_WORD(self, 0xfc) < 0 && UNK_OV127_WORD(self, 0xec) < UNK_OV127_WORD(self, 0x24) + UNK_OV127_WORD(self, 0x18)) {
		UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xfc);
	} else if (UNK_OV127_WORD(self, 0xfc) > 0 && UNK_OV127_WORD(self, 0xec) > UNK_OV127_WORD(self, 0x24) + UNK_OV127_WORD(self, 0x1c)) {
		UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xfc);
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_020a263c(u8 *self)
{
	*(s16 *)(self + 0x14c) += 0x200;
	{
		Vec3_32 delta = ((Vec3_32 *)(self + 0x104))->sub((Vec3_32s *)(self + 0xe8));
		Vec3_32 step = func_02045b24(&delta, 0x100);
		UNK_OV127_WORD(self, 0xf8) = step.x;
		UNK_OV127_WORD(self, 0xfc) = step.y;
		UNK_OV127_WORD(self, 0x100) = step.z;
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	s32 x = UNK_OV127_WORD(self, 0xf8);
	if ((x < 0 ? -x : x) < 0x20) {
		s32 y = UNK_OV127_WORD(self, 0xfc);
		if ((y < 0 ? -y : y) < 0x20) {
			func_ov127_020a0bf4(self);
		}
	}
}

extern "C" void func_ov127_0209dd24(u8 *self)
{
	if (*(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x340), 0) && ((FrameCtrl *)(self + 0xb8))->finished()) {
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x348), 0, 0, 0, 0x800, 0);
	} else if (*(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x348), 0) && ((FrameCtrl *)(self + 0xb8))->passing(0) && --*(s16 *)(self + 0x2dc) == 0) {
		UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x350), 0, 0, 0x40000000, 0x800, 0);
	} else if (*(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x350), 0) && ((FrameCtrl *)(self + 0xb8))->finished()) {
		func_ov127_0209e81c(self);
	}
}

extern "C" void func_ov127_0209d978(Unk_ov127_0209dba8 *self)
{
	void *bmd = func_ov130_02124a00(&self->_000);
	void *btx = func_ov130_02124a00(&self->_008);
	void *animation = func_ov130_021249cc(&self->_010);
	func_ov130_021249cc(&self->_018);
	self->_020.create(bmd, animation, 0, 0, 0);
	self->_020.setAnimation(*(void **)((u8 *)self + 0x14), 0, 0, 0, 0x800, 0);
	*(void **)((u8 *)self + 0x50) = self;
	self->_020.setCommandCallback((Ns3dCmdFunc)func_ov127_0209db08, NULL, 6, 2);
	Ns_3dModelSetAllPolygonID(*(Ns3dModelData **)((u8 *)self + 0x78), 1);
	self->_0ec.func_ov130_02124bf8(btx, 0, NULL);
	self->_104.x = 0x1000;
	self->_104.y = 0x1000;
	self->_104.z = 0x1000;
	self->_114.x = data_0208b748.x;
	self->_114.y = data_0208b748.y;
	self->_114.z = data_0208b748.z;
	self->_13c.x = data_0208b77c.x;
	self->_13c.y = data_0208b77c.y;
	self->_13c.z = data_0208b77c.z;
	func_ov127_0209d5ec(self);
}

extern "C" void func_ov127_020a34c4(s32 level, s32 arg1)
{
	data_ov127_020b875c = arg1;
	data_ov127_020b8768 = level;
	func_ov127_020a32c0((u32)level < 5 ? level * 0x140 + 0x1000 : (level % 5 + level / 5) * 0x280 + 0x1000);
	if (data_ov127_020b8768 % 5 == 0) {
		data_ov127_020b876c = data_ov127_020b8770;
	}
	for (s32 i = 0; i < data_ov127_020b8770; i++) {
		((Unk_ov127_020a38cc *)&data_ov127_020b8778[i])->func_ov127_020a47f4();
	}
	func_ov127_020a4c58(data_ov127_020b8770 - data_ov127_020b876c, 0);
	data_ov127_020b8784 = 0;
}

namespace Nitro
{
s32 Math_func_01ffc918(s32);
}

class Unk_ov127_020b6f50 {
public:
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual void v14();
	virtual void v18();
	virtual void v1c();
	virtual void v20();
	virtual void v24();
	virtual void v28();
	virtual void v2c();
	virtual void v30();
	virtual void v34();
	virtual void v38();
	virtual void v3c();
	virtual void v40();
	virtual void v44();
	virtual void v48();
	virtual void v4c();
	virtual void v50();
	virtual void v54();
};

extern Unk_ov127_020b6f50 *data_ov127_020b6f50;
extern s32 data_ov127_020b1c14;

extern "C" void func_ov127_020a32c0(s32 value)
{
	if (value > 0x3000) {
		value = 0x3000;
	}
	s32 scale = Nitro::Math_func_01ffc918(value);
	data_ov127_020b1c18 = _FixedMul(scale, -0x2400);
	data_ov127_020b1c1c = _FixedMul(value, 0xe0);
	data_ov127_020b1c0c = _FixedMul(scale, 0x4c00);
	data_ov127_020b1c20 = _FixedMul(scale, 0x200);
	data_ov127_020b1c10 = _FixedMul(scale, 0x180);
	data_ov127_020b1c14 = _FixedMul(scale, 0x5000);
}

extern "C" void func_ov127_020a2278(u8 *self)
{
	if (UNK_OV127_WORD(self, 0xec) < UNK_OV127_WORD(self, 0x24) && UNK_OV127_WORD(self, 0xfc) < 0) {
		UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xfc);
		*(u16 *)(self + 0x14c) = 0;
	} else if (UNK_OV127_WORD(self, 0xec) > UNK_OV127_WORD(self, 0x24) + 0x60000) {
		if (UNK_OV127_WORD(self, 0xfc) > 0) {
			UNK_OV127_WORD(self, 0xfc) = -UNK_OV127_WORD(self, 0xfc);
			*(u16 *)(self + 0x14c) = 0;
		}
	}
	if (UNK_OV127_WORD(self, 0xe8) < UNK_OV127_WORD(self, 0x20) - 0x60000 && UNK_OV127_WORD(self, 0xf8) < 0) {
		UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xf8);
		*(u16 *)(self + 0x14c) = 0;
	} else if (UNK_OV127_WORD(self, 0xe8) > UNK_OV127_WORD(self, 0x20) + 0x60000) {
		if (UNK_OV127_WORD(self, 0xf8) > 0) {
			UNK_OV127_WORD(self, 0xf8) = -UNK_OV127_WORD(self, 0xf8);
			*(u16 *)(self + 0x14c) = 0;
		}
	}
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_0209e57c(u8 *self)
{
	if (UNK_OV127_WORD(self, 0x364) == 0) {
		func_ov130_021232a8(0xfe);
		UNK_OV127_WORD(self, 0x364) = 1;
	}
	if (*(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x308), 0)) {
		if (((FrameCtrl *)(self + 0xb8))->finished()) {
			UNK_OV127_BLEND(self, 0x28)->setAnimation(UNK_OV127_PTR(self, 0x310), 0, 0, 0, 0x800, 0);
		}
		return;
	}
	if (((FrameCtrl *)(self + 0xb8))->passing(0) && (*(s16 *)(self + 0x2dc))-- <= 0) {
		func_ov127_0209e4cc(self, *(s16 *)(self + 0x2e2), UNK_OV127_WORD(self, 0x2d8));
		return;
	}
	if (((FrameCtrl *)(self + 0xb8))->passing(4)) {
		func_ov130_021232a8(0x105);
		if (*(s16 *)(self + 0x2dc) == *(s16 *)(self + 0x2de) && data_ov127_020b6f50 != NULL) {
			data_ov127_020b6f50->v54();
		}
	}
}

extern u8 data_0208b4c4;
extern s32 data_ov127_020b8774;
extern s32 data_ov127_020b8760;
extern void *data_ov127_020b878c;
extern void *data_ov127_020b879c;
extern void *data_ov127_020b87a4;
extern void *data_ov127_020b87ac;
extern void *data_ov127_020b87b4;
extern void *data_ov127_020b87bc;
extern void *data_ov127_020b8794;
extern void *data_ov128_0210438c;
extern Unk_ov127_State::Func data_ov127_020b1b64;
extern "C" void func_ov127_020a3f0c(void *);
extern "C" void func_ov127_020a44e8(void *);
extern "C" void func_02045abc(void *, s32);

namespace Nitro
{
void func_02059f90(Ns3dModelData *, u32);
void func_0205a010(Ns3dModelData *, u32);
void func_02059fd0(Ns3dModelData *, u32);
}

extern "C" void func_ov127_020a3cdc(u8 *self)
{
	bool touched = false;
	u32 index = data_0208b4c4;

	if (data_0208b4c8[index].pressed && data_0208b4c8[index].triggered) {
		touched = true;
	}

	if (touched) {
		s32 dx = *(s16 *)(self + 0x48) - data_0208b4c8[index].x;
		s32 dy = *(s16 *)(self + 0x4a) - 32 - data_0208b4c8[index].y;
		if ((dx < 0 ? -dx : dx) < 0x18 && (dy < 0 ? -dy : dy) < 0x26) {
			func_0204354c((s16 *)(self + 0x44), 0, 8);
		}
	}

	s32 x = UNK_OV127_WORD(self, 0x1c);
	if (x < -0x6c000) {
		x = -0x6c000;
	} else if (x > 0x6c000) {
		x = 0x6c000;
	}
	UNK_OV127_WORD(self, 0x1c) = x;

	if (*(u16 *)(self + 0x14) == 1) {
		*(u16 *)(self + 0x14) = 0;
		UNK_OV127_WORD(self, 0x30) = data_ov127_020b1c14;
		func_ov127_020a4424(self);
		return;
	}
	if (func_0204354c((s16 *)(self + 0x44), 0, 1)) {
		*(u16 *)(self + 0x14) = 0;
		if (UNK_OV127_WORD(self, 0x30) > 0) {
			func_ov127_020a4748(self);
			func_ov127_020a44e8(self);
		} else {
			func_ov127_020a4310(self);
			func_ov127_020a3f0c(self);
		}
		return;
	}
	if (*(s16 *)(self + 0x4a) >= 0xbc) {
		func_ov127_020a3c50(self);
	}
}

extern "C" bool func_ov127_020a4948(void *ptr)
{
	u8 *self = (u8 *)ptr;

	void *bmd = func_ov130_02124a00(&data_ov127_020b87ac);
	data_ov127_020b8774 = (s32)func_ov130_021249cc(&data_ov127_020b87b4);
	data_ov127_020b8760 = (s32)func_ov130_021249cc(&data_ov127_020b87bc);
	data_ov127_020b8788 = func_ov130_021249cc(&data_ov127_020b8794);
	data_ov127_020b8764 = (void **)func_ov130_021249cc(&data_ov127_020b878c);
	data_ov127_020b8780 = func_ov130_021249cc(&data_ov127_020b879c);
	data_ov127_020b877c = (void **)func_ov130_021249cc(&data_ov127_020b87a4);
	if (!((Unk_ov130_021253f8 *)(self + 0x5c))->create(bmd, (void *)data_ov127_020b8774, 0, 0, 0)) {
		return false;
	}
	UNK_OV127_WORD(self, 0x54) = 0;
	if (data_ov128_0210438c != NULL) {
		func_ov127_0209ce28(data_ov128_0210438c, self + 0x1c, self + 0x48);
	}
	bool special = *(u16 *)((u8 *)data_0208b61c + 0xc) == 0x15a;
	if (special) {
		Nitro::func_0205a010(*(Ns3dModelData **)(self + 0xb4), 0x7fff);
		Nitro::func_02059fd0(*(Ns3dModelData **)(self + 0xb4), 0x210);
	}
	UNK_OV127_MODEL(self, 0x5c)->setAnimation((void *)data_ov127_020b8774, 0, 0x40000000, 0x800, 0);
	((Unk_ov127_020a38cc *)self)->func_ov127_020a47f4();
	return true;
}

inline void mg127Aim(u8 *self)
{
	{
		Vec3_32 delta = ((Vec3_32 *)(self + 0x104))->sub((Vec3_32s *)(self + 0xe8));
		UNK_OV127_WORD(self, 0xf8) = delta.x;
		UNK_OV127_WORD(self, 0xfc) = delta.y;
		UNK_OV127_WORD(self, 0x100) = delta.z;
	}
	func_02045908((Vec3_32 *)(self + 0xf4));
	func_02045abc(self + 0xf4, UNK_OV127_WORD(self, 0x138));
	*(u16 *)(self + 0x14c) = 0;
}

extern "C" void func_ov127_020a16c8(u8 *self)
{
	s32 speed = UNK_OV127_WORD(self, 0xf8);
	bool doneX = func_02043464((s32 *)(self + 0xe8), UNK_OV127_WORD(self, 0x108), speed < 0 ? -speed : speed);
	speed = UNK_OV127_WORD(self, 0xfc);
	bool doneY = func_02043464((s32 *)(self + 0xec), UNK_OV127_WORD(self, 0x10c), speed < 0 ? -speed : speed);

	if (doneX && doneY && UNK_OV127_WORD(self, 0x10c) == UNK_OV127_WORD(self, 0x18)) {
		UNK_OV127_WORD(self, 0x108) = UNK_OV127_WORD(self, 0x14);
		UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0x1c);
		mg127Aim(self);
	} else if (doneX && doneY && UNK_OV127_WORD(self, 0x10c) == UNK_OV127_WORD(self, 0x1c)) {
		UNK_OV127_WORD(self, 0x108) = UNK_OV127_WORD(self, 0x10);
		UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0x18);
		mg127Aim(self);
	}
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_020a1a0c(u8 *self)
{
	s32 speed = UNK_OV127_WORD(self, 0xf8);
	bool doneX = func_02043464((s32 *)(self + 0xe8), UNK_OV127_WORD(self, 0x108), speed < 0 ? -speed : speed);
	speed = UNK_OV127_WORD(self, 0xfc);
	bool doneY = func_02043464((s32 *)(self + 0xec), UNK_OV127_WORD(self, 0x10c), speed < 0 ? -speed : speed);

	if (doneX && doneY && UNK_OV127_WORD(self, 0x10c) == UNK_OV127_WORD(self, 0x18)) {
		UNK_OV127_WORD(self, 0x108) = UNK_OV127_WORD(self, 0x10);
		UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0x1c);
		mg127Aim(self);
	} else if (doneX && doneY && UNK_OV127_WORD(self, 0x10c) == UNK_OV127_WORD(self, 0x1c)) {
		UNK_OV127_WORD(self, 0x108) = UNK_OV127_WORD(self, 0x14);
		UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0x18);
		mg127Aim(self);
	}
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

struct Unk_ov127_Setup {
	s32 _00;
	s32 _04[3];
	s32 _10[4];
	s32 _20[3];
	s32 _2c;
};

extern "C" void func_ov127_020a2b74(void *ptr, void *source)
{
	u8 *self = (u8 *)ptr;
	Unk_ov127_Setup *setup = (Unk_ov127_Setup *)source;

	static Vec3_32 left(-0x100000, 0, 0);
	static Vec3_32 right(0x100000, 0, 0);

	*(Unk_ov127_Setup *)self = *setup;
	if (*(volatile s32 *)(self + 0x20) > 0) {
		UNK_OV127_WORD(self, 0xe8) = UNK_OV127_WORD(self, 0x20);
		UNK_OV127_WORD(self, 0xec) = UNK_OV127_WORD(self, 0x24);
		UNK_OV127_WORD(self, 0xf0) = UNK_OV127_WORD(self, 0x28);
		Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)&right.x, (Vec3_32 *)(self + 0xe4));
	} else {
		UNK_OV127_WORD(self, 0xe8) = UNK_OV127_WORD(self, 0x20);
		UNK_OV127_WORD(self, 0xec) = UNK_OV127_WORD(self, 0x24);
		UNK_OV127_WORD(self, 0xf0) = UNK_OV127_WORD(self, 0x28);
		Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)&left.x, (Vec3_32 *)(self + 0xe4));
	}
	*(u16 *)(self + 0x14e) = 8;
	UNK_OV127_WORD(self, 0x128) = 0x1400;
	UNK_OV127_WORD(self, 0x12c) = 0x1400;
	UNK_OV127_WORD(self, 0x130) = 0x1400;
	UNK_OV127_WORD(self, 0x134) = UNK_OV127_WORD(self, 0);
	*(u16 *)(self + 0x146) = 0;
	UNK_OV127_WORD(self, 0x13c) = 0;
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b64;
}

extern Unk_ov127_State::Func data_ov127_020b1b4c;
extern Unk_ov127_State::Func data_ov127_020b1b94;
extern Unk_ov127_State::Func data_ov127_020b1bec;
extern Unk_ov127_State::Func data_ov127_020b1bbc;
extern s32 data_ov127_020b865c;
extern void *data_ov129_021214d4;
extern void *data_ov128_0210439c;
extern "C" s32 func_ov127_02099ae0();
extern "C" void *_Z13func_02022b64mP7Vec3_32(u32, Vec3_32 *);
extern "C" bool func_0202334c(u16);
extern "C" void func_ov128_020d4e80(s32, s32, s16);
extern "C" void func_ov127_020a0adc(void *);

extern "C" void func_ov127_020a2f54(void *ptr, void *source)
{
	u8 *self = (u8 *)ptr;
	Unk_ov127_Setup *setup = (Unk_ov127_Setup *)source;

	static Vec3_32 left(-0x100000, 0, 0);
	static Vec3_32 right(0x100000, 0, 0);

	*(Unk_ov127_Setup *)self = *setup;
	if (*(volatile s32 *)(self + 0x20) > 0) {
		UNK_OV127_WORD(self, 0xe8) = UNK_OV127_WORD(self, 0x20);
		UNK_OV127_WORD(self, 0xec) = UNK_OV127_WORD(self, 0x24);
		UNK_OV127_WORD(self, 0xf0) = UNK_OV127_WORD(self, 0x28);
		Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)&right.x, (Vec3_32 *)(self + 0xe4));
	} else {
		UNK_OV127_WORD(self, 0xe8) = UNK_OV127_WORD(self, 0x20);
		UNK_OV127_WORD(self, 0xec) = UNK_OV127_WORD(self, 0x24);
		UNK_OV127_WORD(self, 0xf0) = UNK_OV127_WORD(self, 0x28);
		Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)&left.x, (Vec3_32 *)(self + 0xe4));
	}
	UNK_OV127_WORD(self, 0x128) = 0x1400;
	UNK_OV127_WORD(self, 0x12c) = 0x1400;
	UNK_OV127_WORD(self, 0x130) = 0x1400;
	UNK_OV127_WORD(self, 0x134) = UNK_OV127_WORD(self, 0);
	*(u16 *)(self + 0x146) = 0;
	*(u16 *)(self + 0x14e) = 8;
	UNK_OV127_WORD(self, 0x13c) = 0;
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b4c;
}

inline bool mg127SameId(u16 id, u16 other)
{
	return id == other;
}

extern "C" bool func_ov127_020a3128(void *ptr)
{
	u8 *self = (u8 *)ptr;
	void *bmd = func_ov130_02124a00(&data_ov127_020b8670);
	void *animation = func_ov130_021249cc(&data_ov127_020b8668);

	if (!((Unk_ov130_021253f8 *)(self + 0x38))->create(bmd, animation, 0, 0, 0)) {
		return false;
	}
	UNK_OV127_MODEL(self, 0x38)->setAnimation(animation, 0, 0, 0x800, 0);
	Nitro::func_02059f90(*(Ns3dModelData **)(self + 0x90), 2);
	u16 id = *(u16 *)((u8 *)data_0208b61c + 0xc);
	if (mg127SameId(id, 0x15a) || mg127SameId(id, 0x168)) {
		Nitro::func_0205a010(*(Ns3dModelData **)(self + 0x90), 0x63ff);
		Nitro::func_02059fd0(*(Ns3dModelData **)(self + 0x90), 0x6214);
	}
	func_ov127_020a0adc(self);
	func_ov127_020a0bf4(self);
	return true;
}

inline void mg127Turn(u8 *self)
{
	{
		Vec3_32 delta = ((Vec3_32 *)(self + 0x104))->sub((Vec3_32s *)(self + 0xe8));
		UNK_OV127_WORD(self, 0xf8) = delta.x;
		UNK_OV127_WORD(self, 0xfc) = delta.y;
		UNK_OV127_WORD(self, 0x100) = delta.z;
	}
	func_02045908((Vec3_32 *)(self + 0xf4));
	func_02045abc(self + 0xf4, UNK_OV127_WORD(self, 0x138));
	*(u16 *)(self + 0x14c) = 0;
}

extern "C" void func_ov127_020a1e90(u8 *self)
{
	s32 speed = UNK_OV127_WORD(self, 0xf8);
	bool doneX = func_02043464((s32 *)(self + 0xe8), UNK_OV127_WORD(self, 0x108), speed < 0 ? -speed : speed);
	speed = UNK_OV127_WORD(self, 0xfc);
	bool doneY = func_02043464((s32 *)(self + 0xec), UNK_OV127_WORD(self, 0x10c), speed < 0 ? -speed : speed);

	if (doneX && doneY && UNK_OV127_WORD(self, 0x10c) == UNK_OV127_WORD(self, 0x18)) {
		if (UNK_OV127_WORD(self, 0xf8) > 0) {
			UNK_OV127_WORD(self, 0x108) = UNK_OV127_WORD(self, 0x14);
			UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0x1c);
		} else {
			UNK_OV127_WORD(self, 0x108) = UNK_OV127_WORD(self, 0x10);
			UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0x1c);
		}
		mg127Turn(self);
	} else if (doneX && doneY && UNK_OV127_WORD(self, 0x10c) == UNK_OV127_WORD(self, 0x1c)) {
		UNK_OV127_WORD(self, 0x108) = (UNK_OV127_WORD(self, 0x10) + UNK_OV127_WORD(self, 0x14)) >> 1;
		UNK_OV127_WORD(self, 0x10c) = UNK_OV127_WORD(self, 0x18);
		mg127Turn(self);
	}
	if (UNK_OV127_WORD(self, 0xf8) > 0) {
		func_020433f8(self + 0x146, 0x3000, 0x200);
	} else {
		func_020433f8(self + 0x146, -0x3000, 0x200);
	}
	func_ov127_020a07ec(self);
}

extern "C" void func_ov127_020a2738(void *ptr)
{
	u8 *self = (u8 *)ptr;

	if (!(UNK_OV127_STATE(self, 0x30) != data_ov127_020b1b94)) {
		return;
	}
	if (!(UNK_OV127_STATE(self, 0x30) != data_ov127_020b1bec)) {
		return;
	}
	static Vec3_32 left(-0x100000, 0, 0);
	static Vec3_32 right(0x100000, 0, 0);
	Vec3_32 unused;

	if (UNK_OV127_WORD(self, 0xe8) > 0) {
		Vec3_32 target = func_02045bdc((const Vec3_32 *)(self + 0xe4), (const Vec3_32s *)&right.x);
		UNK_OV127_WORD(self, 0x108) = target.x;
		UNK_OV127_WORD(self, 0x10c) = target.y;
		UNK_OV127_WORD(self, 0x110) = target.z;
	} else {
		Vec3_32 target = func_02045bdc((const Vec3_32 *)(self + 0xe4), (const Vec3_32s *)&left.x);
		UNK_OV127_WORD(self, 0x108) = target.x;
		UNK_OV127_WORD(self, 0x10c) = target.y;
		UNK_OV127_WORD(self, 0x110) = target.z;
	}
	UNK_OV127_WORD(self, 0x128) = 0x1400;
	UNK_OV127_WORD(self, 0x12c) = 0x1400;
	UNK_OV127_WORD(self, 0x130) = 0x1400;
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1bbc;
}

extern "C" void func_ov127_020a0c10(void *ptr)
{
	u8 *self = (u8 *)ptr;
	u8 *first = (u8 *)_Z13func_02022b64mP7Vec3_32(9, &Vec3_32(((Vec3_32 *)(self + 0xe4))->x, ((Vec3_32 *)(self + 0xe4))->y, ((Vec3_32 *)(self + 0xe4))->z));
	void *second = _Z13func_02022b64mP7Vec3_32(10, &Vec3_32(((Vec3_32 *)(self + 0xe4))->x, ((Vec3_32 *)(self + 0xe4))->y, ((Vec3_32 *)(self + 0xe4))->z));
	s32 angle = (UNK_OV127_WORD(self, 0x134) << 28) >> 16;

	if (first != NULL) {
		*(s32 *)(first + 0x70) = angle;
	}
	if (second != NULL) {
		*(s32 *)(first + 0x70) = angle;
	}
	func_02043464(&data_ov127_020b8640, 0, 1);
	func_02043464((s32 *)&data_ov127_020b865c, 0x270f, 1);
	if (data_ov127_020b8634 != 0) {
		s32 x;
		s32 y;
		u16 id = *(u16 *)((u8 *)data_0208b61c + 0xc);
		if (UNK_OV127_WORD(self, 0xec) > 0) {
			func_ov127_0209cf5c((u16)(id + 0xfe99) <= 1 ? data_ov129_021214d4 : data_ov128_0210439c, self + 0xe8, &x, &y);
			y -= func_ov127_02099ae0() + 0xc0;
		} else {
			func_ov127_0209cf5c((u16)(id + 0xfe99) <= 1 ? data_ov129_021214c4 : data_ov128_0210438c, self + 0xe8, &x, &y);
		}
		y -= 0x20;
		if (func_0202334c(id)) {
			func_ov128_020d4e80(x << 12, y << 12, data_ov127_020b865c);
		}
	}
	func_ov127_020a0bf4(self);
}

namespace Nitro
{
s32 Math_func_01ffcc70(const Vec3_32s *);
}

extern Unk_ov127_State::Func data_ov127_020b1b54;
extern Unk_ov127_State::Func data_ov127_020b1bb4;
extern "C" void func_ov127_020a0560(u8 *self);
extern "C" void func_ov127_020a1878(u8 *self);
extern "C" void func_ov127_020a1bbc(u8 *self);
extern "C" void func_ov127_020a2064(u8 *self);

inline void mg127Head(u8 *self)
{
	Vec3_32 delta = ((Vec3_32 *)(self + 0x104))->sub((Vec3_32s *)(self + 0xe8));
	UNK_OV127_WORD(self, 0xf8) = delta.x;
	UNK_OV127_WORD(self, 0xfc) = delta.y;
	UNK_OV127_WORD(self, 0x100) = delta.z;
}

extern "C" void func_ov127_020a1878(u8 *self)
{
	UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0x4);
	UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0x8);
	UNK_OV127_WORD(self, 0x100) = UNK_OV127_WORD(self, 0xc);
	UNK_OV127_WORD(self, 0x138) = Nitro::Math_func_01ffcc70((const Vec3_32s *)(Vec3_32 *)(self + 0xf4));
	*(u16 *)(self + 0x146) = 0;
	Vec3_32 a(UNK_OV127_WORD(self, 0x14), UNK_OV127_WORD(self, 0x1c), 0);
	Vec3_32 b(UNK_OV127_WORD(self, 0x10), UNK_OV127_WORD(self, 0x18), 0);
	s32 lengthA = Nitro::Math_func_01ffcc70((const Vec3_32s *)&a.sub((Vec3_32s *)(self + 0xe8)));
	s32 lengthB = Nitro::Math_func_01ffcc70((const Vec3_32s *)&b.sub((Vec3_32s *)(self + 0xe8)));
	if (lengthB < lengthA) {
		UNK_OV127_WORD(self, 0x108) = a.x;
		UNK_OV127_WORD(self, 0x10c) = a.y;
		UNK_OV127_WORD(self, 0x110) = a.z;
	} else {
		UNK_OV127_WORD(self, 0x108) = b.x;
		UNK_OV127_WORD(self, 0x10c) = b.y;
		UNK_OV127_WORD(self, 0x110) = b.z;
	}
	mg127Head(self);
	if (!func_020458b0(self + 0xf4)) {
		UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0x4);
		UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0x8);
		UNK_OV127_WORD(self, 0x100) = UNK_OV127_WORD(self, 0xc);
	} else {
		func_02045abc(self + 0xf4, UNK_OV127_WORD(self, 0x138));
	}
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b54;
}

extern "C" void func_ov127_020a1bbc(u8 *self)
{
	UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0x4);
	UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0x8);
	UNK_OV127_WORD(self, 0x100) = UNK_OV127_WORD(self, 0xc);
	UNK_OV127_WORD(self, 0x138) = Nitro::Math_func_01ffcc70((const Vec3_32s *)(Vec3_32 *)(self + 0xf4));
	*(u16 *)(self + 0x146) = 0;
	Vec3_32 a(UNK_OV127_WORD(self, 0x10), UNK_OV127_WORD(self, 0x1c), 0);
	Vec3_32 b(UNK_OV127_WORD(self, 0x14), UNK_OV127_WORD(self, 0x18), 0);
	s32 lengthA = Nitro::Math_func_01ffcc70((const Vec3_32s *)&a.sub((Vec3_32s *)(self + 0xe8)));
	s32 lengthB = Nitro::Math_func_01ffcc70((const Vec3_32s *)&b.sub((Vec3_32s *)(self + 0xe8)));
	if (lengthB < lengthA) {
		UNK_OV127_WORD(self, 0x108) = a.x;
		UNK_OV127_WORD(self, 0x10c) = a.y;
		UNK_OV127_WORD(self, 0x110) = a.z;
	} else {
		UNK_OV127_WORD(self, 0x108) = b.x;
		UNK_OV127_WORD(self, 0x10c) = b.y;
		UNK_OV127_WORD(self, 0x110) = b.z;
	}
	mg127Head(self);
	if (!func_020458b0(self + 0xf4)) {
		UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0x4);
		UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0x8);
		UNK_OV127_WORD(self, 0x100) = UNK_OV127_WORD(self, 0xc);
	} else {
		func_02045abc(self + 0xf4, UNK_OV127_WORD(self, 0x138));
	}
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1b54;
}

extern "C" void func_ov127_020a2064(u8 *self)
{
	*(u16 *)(self + 0x146) = 0;
	UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0x4);
	UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0x8);
	UNK_OV127_WORD(self, 0x100) = UNK_OV127_WORD(self, 0xc);
	UNK_OV127_WORD(self, 0x138) = Nitro::Math_func_01ffcc70((const Vec3_32s *)(Vec3_32 *)(self + 0xf4));
	Vec3_32 a(UNK_OV127_WORD(self, 0x10), UNK_OV127_WORD(self, 0x1c), 0);
	Vec3_32 b(UNK_OV127_WORD(self, 0x14), UNK_OV127_WORD(self, 0x1c), 0);
	Vec3_32 c((UNK_OV127_WORD(self, 0x10) + UNK_OV127_WORD(self, 0x14)) >> 1, UNK_OV127_WORD(self, 0x18), 0);
	s32 lengthA = Nitro::Math_func_01ffcc70((const Vec3_32s *)&a.sub((Vec3_32s *)(self + 0xe8)));
	s32 lengthB = Nitro::Math_func_01ffcc70((const Vec3_32s *)&b.sub((Vec3_32s *)(self + 0xe8)));
	s32 lengthC = Nitro::Math_func_01ffcc70((const Vec3_32s *)&c.sub((Vec3_32s *)(self + 0xe8)));
	if (lengthC < lengthB && lengthC < lengthA) {
		UNK_OV127_WORD(self, 0x108) = c.x;
		UNK_OV127_WORD(self, 0x10c) = c.y;
		UNK_OV127_WORD(self, 0x110) = c.z;
	} else if (lengthB < lengthA) {
		UNK_OV127_WORD(self, 0x108) = b.x;
		UNK_OV127_WORD(self, 0x10c) = b.y;
		UNK_OV127_WORD(self, 0x110) = b.z;
	} else {
		UNK_OV127_WORD(self, 0x108) = a.x;
		UNK_OV127_WORD(self, 0x10c) = a.y;
		UNK_OV127_WORD(self, 0x110) = a.z;
	}
	mg127Head(self);
	if (!func_020458b0(self + 0xf4)) {
		UNK_OV127_WORD(self, 0xf8) = UNK_OV127_WORD(self, 0x4);
		UNK_OV127_WORD(self, 0xfc) = UNK_OV127_WORD(self, 0x8);
		UNK_OV127_WORD(self, 0x100) = UNK_OV127_WORD(self, 0xc);
	} else {
		func_02045abc(self + 0xf4, UNK_OV127_WORD(self, 0x138));
	}
	UNK_OV127_STATE(self, 0x30) = data_ov127_020b1bb4;
}

extern "C" void func_ov127_020a2d48(u8 *self)
{
	*(s16 *)(self + 0x14c) += 0x200;
	UNK_OV127_WORD(self, 0xf8) = _FixedMul(UNK_OV127_WORD(self, 0x20) - UNK_OV127_WORD(self, 0xe8), 0x100);
	UNK_OV127_WORD(self, 0xfc) = _FixedMul(UNK_OV127_WORD(self, 0x24) - UNK_OV127_WORD(self, 0xec), 0x100);
	UNK_OV127_WORD(self, 0x100) = _FixedMul(UNK_OV127_WORD(self, 0x28) - UNK_OV127_WORD(self, 0xf0), 0x100);
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	s32 x = UNK_OV127_WORD(self, 0xf8);
	if ((x < 0 ? -x : x) < 0x10) {
		s32 y = UNK_OV127_WORD(self, 0xfc);
		if ((y < 0 ? -y : y) < 0x10) {
			UNK_OV127_WORD(self, 0xe8) = UNK_OV127_WORD(self, 0x20);
			UNK_OV127_WORD(self, 0xec) = UNK_OV127_WORD(self, 0x24);
			UNK_OV127_WORD(self, 0xf0) = UNK_OV127_WORD(self, 0x28);
			switch (UNK_OV127_WORD(self, 0x2c)) {
			case 0:
				func_ov127_020a2614(self);
				break;
			case 1:
				func_ov127_020a2588(self);
				break;
			case 2:
				func_ov127_020a2474(self);
				break;
			case 3:
				func_ov127_020a23a0(self);
				break;
			case 4:
				func_ov127_020a2064(self);
				break;
			case 5:
				func_ov127_020a1e5c(self);
				break;
			case 6:
				func_ov127_020a1bbc(self);
				break;
			case 7:
				func_ov127_020a1878(self);
				break;
			case 8:
				func_ov127_020a1688(self);
				break;
			case 9:
				func_ov127_020a154c(self);
				break;
			case 10:
				func_ov127_020a13c4(self);
				break;
			default:
				func_ov127_020a2614(self);
				break;
			}
		}
	}
	func_0204354c((s16 *)(self + 0x14e), 0, 1);
	if (*(s16 *)(self + 0x14e) == 1) {
		func_ov130_02123270(0x151, UNK_OV127_WORD(self, 0xe8) + 0x80000);
	}
}

extern "C" void func_ov127_020a2930(u8 *self)
{
	*(s16 *)(self + 0x14c) += 0x200;
	UNK_OV127_WORD(self, 0xf8) = _FixedMul(UNK_OV127_WORD(self, 0x20) - UNK_OV127_WORD(self, 0xe8), 0x100);
	UNK_OV127_WORD(self, 0xfc) = _FixedMul(UNK_OV127_WORD(self, 0x24) - UNK_OV127_WORD(self, 0xec), 0x100);
	UNK_OV127_WORD(self, 0x100) = _FixedMul(UNK_OV127_WORD(self, 0x28) - UNK_OV127_WORD(self, 0xf0), 0x100);
	Nitro::Math_AddVec3_32s((Vec3_32 *)(self + 0xe4), (const Vec3_32s *)(self + 0xf8), (Vec3_32 *)(self + 0xe4));
	s32 x = UNK_OV127_WORD(self, 0xf8);
	if ((x < 0 ? -x : x) < 0x18) {
		s32 y = UNK_OV127_WORD(self, 0xfc);
		if ((y < 0 ? -y : y) < 0x18) {
			UNK_OV127_WORD(self, 0xe8) = UNK_OV127_WORD(self, 0x20);
			UNK_OV127_WORD(self, 0xec) = UNK_OV127_WORD(self, 0x24);
			UNK_OV127_WORD(self, 0xf0) = UNK_OV127_WORD(self, 0x28);
			switch (UNK_OV127_WORD(self, 0x2c)) {
			case 0:
				func_ov127_020a2614(self);
				break;
			case 1:
				func_ov127_020a2588(self);
				break;
			case 2:
				func_ov127_020a2474(self);
				break;
			case 3:
				func_ov127_020a23a0(self);
				break;
			case 4:
				func_ov127_020a2064(self);
				break;
			case 5:
				func_ov127_020a1e5c(self);
				break;
			case 6:
				func_ov127_020a1bbc(self);
				break;
			case 7:
				func_ov127_020a1878(self);
				break;
			case 8:
				func_ov127_020a1688(self);
				break;
			case 9:
				func_ov127_020a154c(self);
				break;
			case 10:
				func_ov127_020a13c4(self);
				break;
			default:
				func_ov127_020a2614(self);
				break;
			}
			func_ov130_02123270(0x151, UNK_OV127_WORD(self, 0xe8) + 0x80000);
		}
	}
	func_0204354c((s16 *)(self + 0x14e), 0, 1);
	if (*(s16 *)(self + 0x14e) == 1) {
		func_ov130_02123270(0x151, UNK_OV127_WORD(self, 0xe8) + 0x80000);
	}
	if (Nitro::Math_func_01ffcc70((const Vec3_32s *)(Vec3_32 *)(self + 0xf4)) < 0x1000) {
		func_ov127_020a07ec(self);
	} else {
		func_ov127_020a0560(self);
	}
}

Unk_ov127_0209f010::Unk_ov127_0209f010() :
	_024(0), _2e0(0), _2ea(0), _2ec(0xd203), _2f4(0xce00), _2fc(0xd20c), _304(0xd20b), _30c(0xd20a), _314(0xd207), _31c(0xd204),
	_324(0xd205), _32c(0xd206), _334(0xd208), _33c(0xd20f), _344(0xd20d), _34c(0xd20e), _354(0xd209)
{
	this->_35c = 0;
	this->_360 = 0;
	this->_364 = 0;
	this->_368 = 0;
	this->_36c = -1;
}

Unk_ov127_0209f010::~Unk_ov127_0209f010()
{
	((Unk_0204430c *)&this->_2ec)->func_0204430c();
	((Unk_0204430c *)&this->_2f4)->func_0204430c();
	((Unk_0204430c *)&this->_2fc)->func_0204430c();
	((Unk_0204430c *)&this->_304)->func_0204430c();
	((Unk_0204430c *)&this->_30c)->func_0204430c();
	((Unk_0204430c *)&this->_314)->func_0204430c();
	((Unk_0204430c *)&this->_31c)->func_0204430c();
	((Unk_0204430c *)&this->_324)->func_0204430c();
	((Unk_0204430c *)&this->_32c)->func_0204430c();
	((Unk_0204430c *)&this->_334)->func_0204430c();
	((Unk_0204430c *)&this->_33c)->func_0204430c();
	((Unk_0204430c *)&this->_344)->func_0204430c();
	((Unk_0204430c *)&this->_34c)->func_0204430c();
	((Unk_0204430c *)&this->_354)->func_0204430c();
}

Unk_ov127_0209fbfc::Unk_ov127_0209fbfc() :
	_14a4(0xcf03), _14ac(0xcf00), _14b4(0xcf05), _14bc(0xcf04), _14c4(0xcf02), _14cc(0xcf01)
{
}

Unk_ov127_0209fbfc::~Unk_ov127_0209fbfc()
{
	((Unk_0204430c *)&this->_14a4)->func_0204430c();
	((Unk_0204430c *)&this->_14ac)->func_0204430c();
	((Unk_0204430c *)&this->_14b4)->func_0204430c();
	((Unk_0204430c *)&this->_14bc)->func_0204430c();
	((Unk_0204430c *)&this->_14c4)->func_0204430c();
	((Unk_0204430c *)&this->_14cc)->func_0204430c();
}

Unk_ov127_020a4bb0::~Unk_ov127_020a4bb0()
{
	((Unk_0204430c *)&data_ov127_020b87ac)->func_0204430c();
	((Unk_0204430c *)&data_ov127_020b87b4)->func_0204430c();
	((Unk_0204430c *)&data_ov127_020b87bc)->func_0204430c();
	((Unk_0204430c *)&data_ov127_020b8794)->func_0204430c();
	((Unk_0204430c *)&data_ov127_020b878c)->func_0204430c();
	((Unk_0204430c *)&data_ov127_020b879c)->func_0204430c();
	((Unk_0204430c *)&data_ov127_020b87a4)->func_0204430c();
	data_ov127_020b8774 = 0;
	data_ov127_020b8760 = 0;
	data_ov127_020b8764 = NULL;
	data_ov127_020b8780 = NULL;
	data_ov127_020b877c = NULL;
}

namespace Nitro { void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *); }

struct Unk_ov127_Camera {
	u8 mtx[0x30]; // 0x000, Mat4x3
	u8 _pad_030[0x94];
	s16 fov; // 0x0c4
};

struct Unk_ov127_VecS16 {
	s16 x;
	s16 y;
};

static inline s32 func_ov127_mul(s32 value, s64 factor)
{
	return (s32)((value * factor + 0x800) >> 12);
}

extern "C" void func_ov127_0209ce28(void *object, void *pos, void *out)
{
	Unk_ov127_Camera *camera = (Unk_ov127_Camera *)object;
	const Vec3_32s *position = (const Vec3_32s *)pos;
	Unk_ov127_VecS16 *screen = (Unk_ov127_VecS16 *)out;
	Vec3_32s view;

	Nitro::Math_func_01ffbcac(position, (const Mat4x3 *)camera, &view);

	s32 slope = FixedDiv(_FixedSin(camera->fov), _FixedCos(camera->fov));
	s32 height = (s32)(((s64)slope * -view.z + 0x800) >> 12);

	screen->y = -((func_ov127_mul(FixedDiv(view.y, height), 0x5f800) - 0x5f800) >> 12);

	s32 width = func_ov127_mul(height, 0x1555);

	screen->x = (func_ov127_mul(FixedDiv(view.x, width), 0x7f800) + 0x7f800) >> 12;
}

extern "C" void func_ov127_0209cf5c(void *object, void *pos, s32 *x, s32 *y)
{
	Unk_ov127_Camera *camera = (Unk_ov127_Camera *)object;
	const Vec3_32s *position = (const Vec3_32s *)pos;
	Vec3_32s view;

	Nitro::Math_func_01ffbcac(position, (const Mat4x3 *)camera, &view);

	s32 slope = FixedDiv(_FixedSin(camera->fov), _FixedCos(camera->fov));
	s32 height = (s32)(((s64)slope * -view.z + 0x800) >> 12);

	*y = -((func_ov127_mul(FixedDiv(view.y, height), 0x5f800) - 0x5f800) >> 12);

	s32 width = func_ov127_mul(height, 0x1555);

	*x = (func_ov127_mul(FixedDiv(view.x, width), 0x7f800) + 0x7f800) >> 12;
}

extern "C" void func_02043604(s16 *, s32, s32, s32);
extern "C" s32 func_02043d30(Vec3_32 *, Vec3_32 *);
extern Vec3_32s data_ov127_020a6d0c;

struct Unk_ov127_0209d81c {
	typedef void (Unk_ov127_0209d81c::*StateFunc)();
	u8 _pad_000[0xfc];
	StateFunc state; // 0x0fc
};

extern Unk_ov127_0209d81c::StateFunc data_ov127_020b19fc;

extern "C" void func_ov127_0209d81c(void *object)
{
	Unk_ov127_0209d81c *self = (Unk_ov127_0209d81c *)object;
	u8 *bytes = (u8 *)object;

	(self->*self->state)();
	((Unk_ov130_0212514c *)(bytes + 0x20))->update();
	if (*(s32 *)(bytes + 0x150) != 0) {
		s16 turn;
		s32 angle;

		{
			Vec3_32 target;

			target.x = data_ov127_020a6d0c.x;
			target.y = data_ov127_020a6d0c.y;
			target.z = data_ov127_020a6d0c.z;
			angle = func_02043d30((Vec3_32 *)(bytes + 0x114), &target);
		}

		turn = angle - *(s16 *)(bytes + 0x142);

		if (turn < -0x3000) {
			turn = -0x3000;
		} else if (turn > 0x3000) {
			turn = 0x3000;
		}
		func_02043604((s16 *)(bytes + 0x14a), turn, 8, 0x200);
		if (self->state == data_ov127_020b19fc) {
			return;
		}
		func_02043604((s16 *)(bytes + 0x142), (s16)(angle - turn), 8, 0x200);
	} else {
		func_02043604((s16 *)(bytes + 0x14a), 0, 8, 0x200);
	}
}

static inline void func_ov127_playLandSound(u8 *self)
{
	if (*(s32 *)(self + 0x368) == 0) {
		func_ov130_021232a8(0xff);
		*(s32 *)(self + 0x368) = 1;
	}
}

extern "C" void func_ov127_0209e050(void *object)
{
	u8 *self = (u8 *)object;

	if (*(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x320), 0)) {
		if (((FrameCtrl *)(self + 0xb8))->passing(0) && (*(s16 *)(self + 0x2e2))-- <= 0) {
			*(s16 **)(self + 0x2d8) = 0;
			if (*(s16 *)(self + 0x24) == 0) {
				((Unk_ov130_0212514c *)(self + 0x28))->setAnimation(*(void **)(self + 0x328), 0, 0, 0x40000000, 0x800, 0);
				func_ov127_playLandSound(self);
			} else if (*(s16 *)(self + 0x24) == 2) {
				((Unk_ov130_0212514c *)(self + 0x28))->setAnimation(*(void **)(self + 0x330), 0, 0, 0x40000000, 0x800, 0);
				func_ov127_playLandSound(self);
			} else {
				func_ov127_0209e81c(self);
			}
		} else if (*(s16 **)(self + 0x2d8) != 0 && ((FrameCtrl *)(self + 0xb8))->passing(5)) {
			func_ov130_021232a8(0x106);
			(**(s16 **)(self + 0x2d8))++;
		}
	} else if ((*(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x328), 0) ||
		    *(Ns3dAnimationData **)(self + 0xc8) == Ns_3dGetAnimation((Ns3dFileHeader *)UNK_OV127_PTR(self, 0x330), 0)) &&
		   ((FrameCtrl *)(self + 0xb8))->finished()) {
		func_ov127_0209e81c(self);
	}
}

struct Unk_ov127_Path {
	s32 count;
	Vec3_32s *points;
};

extern Unk_ov127_Path data_ov127_020b1a3c[];
extern Unk_ov127_0209d81c::StateFunc data_ov127_020b1a0c;

struct Unk_ov127_PathWalker {
	u8 _pad_000[0x1c];
	void *file; // 0x01c
	u8 _pad_020[0xd8];
	Unk_ov127_Path *path;			 // 0x0f8
	Unk_ov127_0209d81c::StateFunc state; // 0x0fc
	u8 _pad_104[0x10];
	Vec3_32 position; // 0x114
	Vec3_32 velocity; // 0x124
	s32 index;	  // 0x134
	s32 route;	  // 0x138
	u8 _pad_13c[0xc];
	s16 angle; // 0x148
};

extern "C" void func_ov127_0209d5ec(void *object)
{
	Unk_ov127_PathWalker *self = (Unk_ov127_PathWalker *)object;

	((Unk_ov130_0212514c *)((u8 *)self + 0x20))->setAnimation(self->file, 0, 0, 0, 0x800, 0);
	if (self->route < 3) {
		self->route++;
	} else {
		self->route = 0;
	}
	self->path = &data_ov127_020b1a3c[self->route];
	self->index = 0;
	{
		Vec3_32s *point = &self->path->points[self->index];

		self->position.x = point->x;
		self->position.y = point->y;
		self->position.z = point->z;
	}
	self->index++;
	{
		Vec3_32 direction = self->position.sub(&self->path->points[self->index]);

		self->velocity.x = direction.x;
		self->velocity.y = direction.y;
		self->velocity.z = direction.z;
	}
	if (!func_020458b0(&self->velocity)) {
		self->velocity.x = 0xb50;
		self->velocity.y = 0xb50;
		self->velocity.z = 0;
	}
	{
		Vec3_32s *point = &self->path->points[self->index];
		Vec3_32 next;

		next.x = point->x;
		next.y = point->y;
		next.z = point->z;
		self->angle = func_02043d30(&self->position, &next);
	}
	self->state = data_ov127_020b1a0c;
}

extern "C" void func_ov127_0209d360(u8 *self);
extern "C" bool func_02043464(s32 *, s32, s32);

static inline s32 func_ov127_abs(s32 value)
{
	return value < 0 ? -value : value;
}

extern "C" void func_ov127_0209d3c4(void *object)
{
	Unk_ov127_PathWalker *self = (Unk_ov127_PathWalker *)object;

	func_02043604((s16 *)((u8 *)self + 0x142), self->angle, 8, 0x100);

	s32 stepX = func_ov127_mul(func_ov127_abs(self->velocity.x), 0x1a9);
	s32 stepZ = func_ov127_abs(self->velocity.z);
	bool arrivedX = func_02043464(&self->position.x, self->path->points[self->index].x, stepX);
	bool arrivedZ = func_02043464(&self->position.z, self->path->points[self->index].z, func_ov127_mul(stepZ, 0x1a9));

	if (arrivedX && arrivedZ) {
		if (self->index < self->path->count - 1) {
			self->index++;
			{
				Vec3_32 direction = self->position.sub(&self->path->points[self->index]);

				self->velocity.x = direction.x;
				self->velocity.y = direction.y;
				self->velocity.z = direction.z;
			}
			if (!func_020458b0(&self->velocity)) {
				self->velocity.x = 0xb50;
				self->velocity.y = 0xb50;
				self->velocity.z = 0;
			}
			{
				Vec3_32s *point = &self->path->points[self->index];
				Vec3_32 next;

				next.x = point->x;
				next.y = point->y;
				next.z = point->z;
				self->angle = func_02043d30(&self->position, &next);
			}
		} else {
			func_ov127_0209d5ec(self);
		}
	} else if (func_0204354c((s16 *)((u8 *)self + 0x14c), 0, 1) && ((FrameCtrl *)((u8 *)self + 0xb0))->passing(0)) {
		func_ov127_0209d360((u8 *)self);
	}
}

extern "C" void func_ov127_020a3f0c(void *);
extern "C" void func_ov127_020a4424(void *);
extern "C" void func_ov127_020a3e3c(u8 *self);
extern "C" void func_ov130_02123270(s32, s32);
extern "C" void func_ov128_020bb608(s32, s32, s32);
extern s32 data_ov127_020b1c14;
extern void **data_ov127_020b1c94[];

struct Unk_ov127_Ball {
	u8 _pad_00[0x14];
	u16 hit; // 0x14
	u8 _pad_16[0x6];
	s32 x; // 0x1c
	u8 _pad_20[0xc];
	s32 speed; // 0x2c
	s32 bounces; // 0x30
	u8 _pad_34[0xa];
	s16 spin; // 0x3e
	u8 _pad_40[0x14];
	s32 kind; // 0x54
};

static inline void func_ov127_bounce(Unk_ov127_Ball *self)
{
	self->speed = -func_ov127_mul(self->speed, 0xd00);
	if (self->bounces > 0) {
		self->kind = 2;
		((Unk_ov130_021253f8 *)((u8 *)self + 0x5c))->setAnimation(*data_ov127_020b1c94[self->kind], 0, 0x40000000, 0x800, 0);
		*(s32 *)((u8 *)self + 0xf0) = 0;
		func_ov128_020bb608(0, self->kind, self->x);
	}
}

extern "C" void func_ov127_020a44e8(void *object)
{
	Unk_ov127_Ball *self = (Unk_ov127_Ball *)object;

	if (self->bounces < 0) {
		func_ov127_020a4310(self);
		func_ov127_020a3f0c(self);
		return;
	}
	if (*(Ns3dAnimationData **)((u8 *)self + 0xfc) == Ns_3dGetAnimation((Ns3dFileHeader *)((void **)&data_ov127_020b8794)[1], 0) &&
	    (((FrameCtrl *)((u8 *)self + 0xec))->passing(12) || ((FrameCtrl *)((u8 *)self + 0xec))->passing(24))) {
		func_ov130_02123270(0x144, self->x + 0x80000);
	}
	if (self->x < -0x6c000 && self->speed < 0) {
		func_ov127_bounce(self);
	} else if (self->x > 0x6c000 && self->speed > 0) {
		func_ov127_bounce(self);
	} else {
		if (self->hit == 1) {
			self->hit = 0;
			self->bounces = data_ov127_020b1c14;
			func_ov127_020a4424(self);
			return;
		} else if (self->hit == 2) {
			self->hit = 0;
			func_ov127_020a3e3c((u8 *)self);
			return;
		}
	}
	if (self->speed > 0) {
		func_02043604(&self->spin, 0x2800, 2, 0x1000);
	} else {
		func_02043604(&self->spin, -0x2800, 2, 0x1000);
	}
}
