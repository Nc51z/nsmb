#include "Object305.hpp"
#include "Object308.hpp"
#include "../ov009_020d9db8.hpp"

extern "C" s32 func_02043790(s32, s32);

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

extern "C" void func_ov009_020d4bd8(void *);
extern "C" void func_ov009_020d4688(void *, s32);
extern "C" u32 func_02022890(u32, u32, Vec3_32 *, s32, s32, void *, s32);
extern s32 data_ov009_020d98c8[];
extern const s8 data_ov009_020d96cc[][2];
extern u16 data_ov000_020caa30;
extern u16 data_ov000_020caa2c;
extern "C" Mat4x3 data_02085b20;
extern void (Object305::*data_ov009_020dbf3c[])();
namespace Nitro
{
void func_02062418(void *);
} // namespace Nitro

s32 Object305::onDestroy()
{
	return 1;
}

s32 Object305::onCreate()
{
	func_ov009_020d4bd8(this);
	return 1;
}

bool Object305::loadResources()
{
	return true;
}

void Object305::func_ov009_020d4bb8(u32 arg0)
{
	Nitro::func_020580b0(0, (u16)((arg0 | (arg0 << 5)) | (arg0 << 10)));
}

void *Object305::create()
{
	return new Object305();
}

Object305::Object305() {
	this->stateID = 0;
}

// 0x020dabb4
ActorProfile Object305_Profile = { Object305::create, 305, 11, Object305::loadResources };

s32 Object305::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	if (data_ov009_020dbf3c[this->stateID] != 0) {
		(this->*data_ov009_020dbf3c[this->stateID])();
	}
	return 1;
}

s32 Object305::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	if (this->stateID == 2 && (this->_120 & 1) != 0) {
		Mat4x3 matrix;
		Nitro::func_01ff9010();
		REG_GFX_FIFO_TEXTURE_PARAM = 0;
		REG_GFX_FIFO_TEXTURE_PALETTE = 0;
		MTX::setTranslation(Game_modelMatrix, 0x80000, -0x60000, this->position.z - 0x2000);
		MTX::scale(Game_modelMatrix, 0x20000);
		MTX::multiply(Game_modelMatrix, data_02085b20, matrix);
		REG_GFX_FIFO_MATRIX_MODE = 1;
		Nitro::func_02062418(&matrix);
		REG_GFX_FIFO_MATRIX_MODE = 3;
		REG_GFX_FIFO_MATRIX_IDENTITY = 0;
		REG_GFX_FIFO_MATRIX_MODE = 2;
		REG_GFX_FIFO_POLYGON_ATTR = 0x1000c0;
		REG_GFX_FIFO_POLYGONS_BEGIN = 3;
		*(vu32 *)0x4000484 = 0x1ff00000;
		REG_GFX_FIFO_VERTEX_COLOR = 0x1ce7;
		REG_GFX_FIFO_VERTEX_16 = 0x3500bb00;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_VERTEX_16 = 0xcb00bb00;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_VERTEX_16 = 0x35004500;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_VERTEX_16 = 0xcb004500;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_POLYGONS_END = 0;
		REG_GFX_FIFO_MATRIX_POP = 1;
	}
	return 1;
}

struct Unk_020d4688 {
	u8 _pad_000[0x3c5];
	u8 _3c5; // 0x3c5
	u8 _pad_3c6[0xf];
	s8 _3d5; // 0x3d5
};


extern "C" void func_ov009_020d4688(void *, s32);

extern "C" void func_ov009_020d4688(void *a0, s32 a1)
{
	Unk_020d4688 *p = (Unk_020d4688 *)a0;
	if (a1 != p->_3d5) {
		((PlayerModel *)((u8 *)a0 + 0x4))->switchBodyAnimations(p->_3d5, a1);
		p->_3d5 = a1;
		p->_3c5 = p->_3d5;
	}
}

struct Unk_020d4bd8 {
	u8 _pad_000[0x60];
	s32 _060; // 0x060
	s32 _064; // 0x064
	s32 _068; // 0x068
	u8 _pad_06c[0xb4];
	u8 _120; // 0x120
	u8 _121; // 0x121
	u16 _122; // 0x122
	u16 _124; // 0x124
	u8 _pad_126[0x2];
	s32 _128; // 0x128
	u8 _pad_12c[0x8];
	s32 _134; // 0x134
	s32 _138; // 0x138
	s32 _13c; // 0x13c
	s32 _140; // 0x140
	s32 _144; // 0x144
	s32 _148; // 0x148
	s32 _14c; // 0x14c
	s32 _150; // 0x150
	s32 _154; // 0x154
	s32 _158; // 0x158
};

extern "C" void func_ov009_020d4bd8(void *);
extern "C" void func_ov009_020d4688(void *, s32);
extern "C" u32 func_02022890(u32, u32, Vec3_32 *, s32, s32, void *, s32);
extern s32 data_ov009_020d98c8[];
extern const s8 data_ov009_020d96cc[][2];
extern u16 data_ov000_020caa30;
extern u16 data_ov000_020caa2c;

extern "C" void func_ov009_020d4bd8(void *a0)
{
	Unk_020d4bd8 *p = (Unk_020d4bd8 *)a0;
	p->_121 = 0;
	p->_060 = data_ov009_020d98c8[0];
	p->_064 = -0x1e000;
	p->_068 = 0;
	p->_128 = 0;
	p->_122 = 0;
	p->_120 = 0xf0;
	p->_124 = 0x99a;
	p->_134 = 0;
	p->_138 = 0;
	p->_13c = 0;
	p->_140 = 0;
	p->_144 = 0;
	p->_148 = 0;
	p->_14c = 0;
	p->_150 = 0;
	p->_154 = 0;
	p->_158 = 0;
	((Object305 *)a0)->func_ov009_020d4bb8(0x1f);
}

Object308_Model::Object308_Model() {}

Object308_Model::~Object308_Model() {}

void Object308_Model::update()
{
	this->playerModel.update();
}

void Object308_Model::render(Vec3_32 *scale)
{
	this->playerModel.flags &= ~0x10;
	this->playerModel.render(Game_modelMatrix, scale, this->_3c8[1], 0, data_ov000_020caa30, data_ov000_020caa2c, 0);
}

void Object308_Model::setVariant(s32 id)
{
	if (id == this->variant) {
		return;
	}
	this->variant = id;
	this->_3c8 = data_ov009_020d96cc[this->variant];
	func_ov009_020d4688(this, this->_3c8[0]);
}

extern "C" void func_ov009_020d49e4(Object305 *self)
{
	Vec3_32 pos;
	pos.x = data_ov009_020d98c8[0];
	pos.y = -0x28000;
	pos.z = self->position.z;
	self->_150 = func_02022890(self->_150, 0, &pos, 0, 0, 0, 0);
}

extern "C" void func_ov009_020d4b54(Object305 *self)
{
	self->_134 = func_02022890(self->_134, 1, &self->position, 0, 0, &self->_124, 0);
	self->_138 = func_02022890(self->_138, 2, &self->position, 0, 0, &self->_124, 0);
}

void Unk_ov009_020d9db8::func_ov009_020d4fbc()
{
	Object305 *self = (Object305 *)this;
	if (self->cutscene->step != 3) {
		return;
	}
	self->stateID = 1;
	self->_128 = 0;
	self->_12c = 0x7000;
	self->_122 = 0;
	func_02012398(0x105, &self->position);
}

extern "C" void func_ov009_020d4a54(Object305 *self, s32 arg0)
{
	s32 value = self->position.z;
	s32 value2 = data_ov009_020d98c8[arg0];
	Vec3_32 vecc;
	vecc.x = value2;
	vecc.z = value;
	vecc.y = -0x28000;
	self->_13c = func_02022890(self->_13c, 8, &vecc, 0, 0, 0, 0);
	self->_140 = func_02022890(self->_140, 9, &vecc, 0, 0, 0, 0);
	self->_144 = func_02022890(self->_144, 0xa, &vecc, 0, 0, 0, 0);
	self->_148 = func_02022890(self->_148, 0xb, &vecc, 0, 0, 0, 0);
	self->_14c = func_02022890(self->_14c, 0xc, &vecc, 0, 0, 0, 0);
}

extern "C" void func_ov009_020d4c60(Object305 *self, s32 arg0, s32 arg1)
{
	s32 value = arg0;
	s32 value2 = arg1;
	if (func_02043790((s16)self->_122, (s16)(value + 1)) > value) {
		self->_122 = (s16)self->_122 - value;
		self->position.x = data_ov009_020d98c8[0] + fixedMul(_FixedSinCosTbl[(self->_122 >> 4) * 2], self->_12c);
		return;
	}
	self->_12c = self->_12c >> value2;
	self->_122 = 0;
}
