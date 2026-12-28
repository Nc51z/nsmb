#include "Object324.hpp"

extern "C" {
s32 func_ov000_020a3abc(Object324 *);
void func_01ffbbe0(void *); // Unk_01ffbbe0::Unk_01ffbbe0()
extern s32 data_ov000_020caa3c;
extern u16 data_ov000_020caa40[4];
extern u32 data_ov000_020caa54[12];
}
void func_ov000_020a3c40(s32, Vec3_32);
namespace Nitro
{
void func_0205803c(u32, u32, u32, u32, u32, u32);
void func_02058068(u32, u32, u32);
void func_0205808c(u32, u32, u32);
void func_020580b0(u32, u32);
void func_020580c4(u32, s16, s16, s16);
void func_02062ac8(const Vec3_32s *, const Vec3_32s *, const Vec3_32s *, BOOL, Mat4x3 *);
void func_02062c60(s32, s32, s32, s32, s32, s32, s32, BOOL, Mat4x4 *);
} // namespace Nitro

inline void setLookAt(const Vec3_32s *pos, const Vec3_32s *up, const Vec3_32s *target)
{
	Ns_3dGs.cameraPos.x = pos->x;
	Ns_3dGs.cameraPos.y = pos->y;
	Ns_3dGs.cameraPos.z = pos->z;
	Ns_3dGs.cameraUp.x = up->x;
	Ns_3dGs.cameraUp.y = up->y;
	Ns_3dGs.cameraUp.z = up->z;
	Ns_3dGs.cameraTarget.x = target->x;
	Ns_3dGs.cameraTarget.y = target->y;
	Ns_3dGs.cameraTarget.z = target->z;
	Nitro::func_02062ac8(pos, up, target, 0, &Ns_3dGs.matrixCamera);
	Ns_3dGs.flags &= ~0xe8;
}

inline void setCamera(const Vec3_32 *pos, const Vec3_32 *up, const Vec3_32 *target)
{
	setLookAt(pos, up, target);
}

inline void getLookAt(const Vec3_32 *pos, const Vec3_32 *up, const Vec3_32 *target, Mat4x3 *matrix)
{
	Nitro::func_02062ac8(pos, up, target, 1, matrix);
}

void Object324::func_ov008_020de404()
{
}

void *Object324::create()
{
	return new Object324();
}

void (Object324::*data_ov008_020ee890[1])() = { &Object324::func_ov008_020de404 };
void (Object324::*data_ov008_020ee888[1])() = { &Object324::func_ov008_020de348 };

// 0x020e9bf0
ActorProfile Object324_Profile = { Object324::create, 324, 4, NULL };

void Object324::func_ov008_020de1dc(s32 a, s32 b, s32 c, s32 d)
{
	Nitro::func_02062c60(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, NULL);
	Nitro::func_02062c60(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &Ns_3dGs.matrixProj);
	Ns_3dGs.flags &= ~0x50;
}

Vec3_32 Object324::func_ov008_020de288(s32 x, s32 y, s32 z)
{
	return Vec3_32(x, y, z);
}

void Object324::func_ov008_020de2a8()
{
	if (this->stateChanged) {
		(this->*data_ov008_020ee890[this->stateID])();
		this->stateChanged = false;
	}
	(this->*state)();
}

void Object324::func_ov008_020de31c(s32 id)
{
	this->stateID = id;
	this->state = data_ov008_020ee888[id];
	this->stateChanged = true;
}

void Object324::func_ov008_020de348()
{
	Vec3_32 target = this->func_ov008_020de288(0, -0xc0000, 0);
	this->_0cc.set(target.x, target.y, target.z);
	Vec3_32 pos(0, 0, 0x400000);
	pos.x += target.x;
	pos.y += target.y;
	pos.z += target.z;
	this->_0dc.set(pos.x, pos.y, pos.z);
	this->func_ov008_020de1dc(0xc0000, 0, 0, 0x100000);
}

s32 Object324::onUpdate()
{
	Nitro::func_01ff9010();
	this->func_ov008_020de2a8();
	return 1;
}

s32 Object324::onRender()
{
	Nitro::func_01ff9010();
	getLookAt(&this->_0dc, &this->_0ec, &this->_0cc, (Mat4x3 *)&this->_09c);
	setCamera(&this->_0dc, &this->_0ec, &this->_0cc);
	return func_ov000_020a3abc(this);
}

s32 Object324::onCreate()
{
	data_ov000_020caa3c = 0x1000;
	func_01ffbbe0(data_ov000_020caa54);
	this->_0ec.x = 0;
	this->_0ec.y = 0x1000;
	this->_0ec.z = 0;
	this->_0fc.x = 0;
	this->_0fc.y = 0;
	this->_0fc.z = 0;
	Vec3_32 light(0, -0x1000, -0x1000);
	func_02045908(&light);
	for (s32 i = 0; i < 4; i++) {
		func_ov000_020a3c40(i, light);
		data_ov000_020caa40[i] = 0x7fff;
	}
	Nitro::func_020580c4(0, light.x, light.y, light.z);
	Nitro::func_020580b0(0, 0x7fff);
	Nitro::func_0205808c(0x2954, 0x18c6, 0);
	Nitro::func_02058068(0x20a, 0x38c6, 0);
	Nitro::func_0205803c(0, 0, 2, 0, 0x1c, 0x800);
	this->func_ov008_020de31c(0);
	data_02085a74 = 1;
	data_02085a78 = 0;
	this->onUpdate();
	return 1;
}
