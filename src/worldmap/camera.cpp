#include "camera.hpp"
#include "scene.hpp"
#include "../AAA.hpp"

struct ShakeOffset {
	fx32 x;
	fx32 y;
};

extern ShakeOffset data_ov008_020e8bfc[8];
extern fx32 data_ov008_020e8c8c[360]; // sine table, one entry per degree
extern bool data_ov008_020ee394;
extern s32 data_ov008_020ee3c4;
extern BOOL data_ov008_020ee3d0;
extern fx32 data_ov008_020ee3dc;
extern s32 data_ov008_020ee3ec;
extern Vec3_32 data_ov008_020ee48c;
extern s32 data_ov000_020caa3c;
extern u16 data_ov000_020caa40[4];
extern Mat4x3 data_ov000_020caa54;
void func_02012314(u32, u32);
void func_ov000_020a3c40(s32, Vec3_32);
extern "C" {
s32 func_02044120(Vec3_32*, const Vec3_32*, s32, s32, s32);
s32 func_ov000_020a3abc(WmCamera*);
void func_01ffbbe0(void*); // Unk_01ffbbe0::Unk_01ffbbe0()
s32 func_ov008_020ce13c(u32 world);
s32 func_ov008_020ce154(u32 world);
s32 func_ov008_020ce16c(u32 world);
s32 func_ov008_020ce184(u32 world);
s32 func_ov008_020ce1b4(u32 world);
s32 func_ov008_020ce1c4(u32 world, u32 setting);
s32 func_ov008_020ce1d8(u32 world, u32 setting);
s32 func_ov008_020ce1ec(u32 world, u32 setting);
s32 func_ov008_020ce200(u32 world, u32 setting);
}

namespace WM {
	extern u32 wxFlags;
}

namespace Nitro {
	void Math_func_01ffbcac(const Vec3_32s*, const Mat4x3*, Vec3_32s*);
	void func_0205803c(u32, u32, u32, u32, u32, u32);
	void func_02058068(u32, u32, u32);
	void func_0205808c(u32, u32, u32);
	void func_020580b0(u32, u32);
	void func_020580c4(u32, s16, s16, s16);
	void func_02062ac8(const Vec3_32s*, const Vec3_32s*, const Vec3_32s*, BOOL, Mat4x3*);
	void func_02062f5c(fx32, fx32, fx32, fx32, fx32, fx32, BOOL, Mat4x4*);
}

inline void setLookAt(const Vec3_32s* pos, const Vec3_32s* up, const Vec3_32s* target) {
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

inline void setCamera(const Vec3_32* pos, const Vec3_32* up, const Vec3_32* target) {
	setLookAt(pos, up, target);
}

inline void getLookAt(const Vec3_32* pos, const Vec3_32* up, const Vec3_32* target, Mat4x3* matrix) {
	Nitro::func_02062ac8(pos, up, target, 1, matrix);
}

void (WmCamera::*data_ov008_020ee604[2])() = {
    &WmCamera::func_ov008_020d1880,
    &WmCamera::func_ov008_020d1808,
};
void (WmCamera::*data_ov008_020ee614[2])() = {
    &WmCamera::func_ov008_020d1850,
    &WmCamera::func_ov008_020d16cc,
};


void WmCamera::func_ov008_020d162c() {

	if (this->startTask) {
		(this->*data_ov008_020ee604[this->taskID])();
		this->startTask = FALSE;
	}
	(this->*taskFunc)();

}

void WmCamera::func_ov008_020d16a0(u32 id) {

	this->taskID = id;
	this->taskFunc = data_ov008_020ee614[id];
	this->startTask = TRUE;

}

void WmCamera::func_ov008_020d16cc() {

	Vec3_32 target;
	u32 world = save.game.currentWorld;

	target.y = func_ov008_020ce200(world, this->fovSetting);
	target.z = func_ov008_020ce1ec(world, this->fovSetting);
	target.x = func_ov008_020ce1d8(world, this->fovSetting);
	s32 distance = func_02044120(&this->unk114, &target, 0x200, 0x100000, 0x200);
	s32 fovDistance = Math::expLerp(&this->fovy, func_ov008_020ce1c4(world, this->fovSetting), 0x200, 0x1000, 0x1000);

	if (this->fovSetting) {
		target.set(0, 0, 0);
	} else {
		target = data_ov008_020ee48c;
	}

	s32 targetDistance = func_02044120(&this->unk138, &target, 0x200, 0x100000, 0x200);
	this->unk164++;
	if (distance == 0 && fovDistance == 0 && targetDistance == 0) {
		data_ov008_020ee3d0 = TRUE;
		this->func_ov008_020d16a0(0);
	}

}

void WmCamera::func_ov008_020d1808() {

	this->fovSetting ^= 1;
	if (this->fovSetting) {
		func_02012398(0x2e, NULL);
	} else {
		func_02012398(0x2f, NULL);
	}
	this->unk164 = 0;

}

void WmCamera::func_ov008_020d1850() {

	if (this->fovSetting == 0) {
		this->unk138 = data_ov008_020ee48c;
	}

}

void WmCamera::func_ov008_020d1880() {}

s32 WmCamera::onUpdate() {

	Vec3_32 target;
	Vec3_32 position;

	Nitro::func_01ff9010();
	this->func_ov008_020d162c();

	fx32 x = this->unk138.x;
	bool scrolling = data_ov008_020ee394;
	if (x <= this->leftBound) {
		x = this->leftBound;
		scrolling = false;
	} else if (x >= this->rightBound) {
		x = this->rightBound;
		scrolling = false;
	}
	if (scrolling) {
		func_02012314(0xec, 0);
	}
	data_ov008_020ee3c4 = x;

	this->_0fc.x = this->unk114.x >> 4;
	fx32 distance = _FixedMul(this->unk114.z, data_ov008_020ee3dc);
	position.x = x;
	position.y = this->unk138.y;
	position.z = this->unk138.z + distance;
	MTX::setRotationX(Game_modelMatrix, this->_0fc.x);
	Nitro::Math_func_01ffbcac(&position, &Game_modelMatrix, &position);

	if (!(WM::wxFlags & 4)) {
		if (position.z < 0) {
			this->_0ec.set(0, -0x1000, 0);
		} else {
			this->_0ec.set(0, 0x1000, 0);
		}
	}

	target.x = x;
	target.y = this->unk138.y + this->unk114.y;
	target.z = this->unk138.z;
	position.z = distance;
	position.x = 0;
	position.y = 0;
	MTX::setRotationY(Game_modelMatrix, this->_0fc.y);
	MTX::rotateX(Game_modelMatrix, this->_0fc.x);
	Nitro::Math_func_01ffbcac(&position, &Game_modelMatrix, &position);
	data_ov000_020caa54 = Game_modelMatrix;
	position.add3(target);

	Vec3_32 shake;
	s32 shakeSize = data_ov008_020ee3ec;
	if (shakeSize) {
		u32 index = ((Wifi::random() & 0x7fff) * 8) >> 15;
		shake.x = shakeSize * data_ov008_020e8bfc[index].x;
		shake.y = shakeSize * data_ov008_020e8bfc[index].y;
		shake.z = 0;
		Nitro::Math_func_01ffbcac(&shake, &Game_modelMatrix, &shake);
		target.add3(shake);
		position.add3(shake);
	}

	this->_0cc.set(target.x, target.y, target.z);
	this->_0dc.set(position.x, position.y, position.z);

	s32 cosAngle;
	s32 angle = this->fovy >> 12;
	cosAngle = (angle + 90) % 360;
	Nitro::func_02062f5c(data_ov008_020e8c8c[angle], data_ov008_020e8c8c[cosAngle], 0x1555, 0x1000, 0x800000, 0x1000, 1, NULL);
	Nitro::func_02062f5c(data_ov008_020e8c8c[angle], data_ov008_020e8c8c[cosAngle], 0x1555, 0x1000, 0x800000, 0x1000, 0, &Ns_3dGs.matrixProj);
	Ns_3dGs.flags &= ~0x50;
	return 1;

}

s32 WmCamera::onRender() {

	Nitro::func_01ff9010();
	getLookAt(&this->_0dc, &this->_0ec, &this->_0cc, (Mat4x3*)&this->_09c);
	setCamera(&this->_0dc, &this->_0ec, &this->_0cc);
	return func_ov000_020a3abc(this);

}

s32 WmCamera::onCreate() {

	data_ov000_020caa3c = 0x1000;
	func_01ffbbe0(&data_ov000_020caa54);
	this->_0ec.set(0, 0x1000, 0);
	this->_0fc.x = 0;
	this->_0fc.y = 0;
	this->_0fc.z = 0;
	this->_0cc.set(0, 0, 0);
	this->_0dc.set(0, 0, 0x200000);
	this->fovSetting = 0;

	u32 world = save.game.currentWorld;
	this->unk114.y = func_ov008_020ce200(world, this->fovSetting);
	this->unk114.z = func_ov008_020ce1ec(world, this->fovSetting);
	this->unk114.x = func_ov008_020ce1d8(world, this->fovSetting);
	this->fovy = func_ov008_020ce1c4(world, this->fovSetting);
	this->leftBound = func_ov008_020ce1b4(world);
	this->rightBound = func_ov008_020ce184(world);
	this->lightPos.x = func_ov008_020ce16c(world);
	this->lightPos.y = func_ov008_020ce154(world);
	this->lightPos.z = func_ov008_020ce13c(world);

	for (s32 i = 0; i < 4; i++) {
		func_ov000_020a3c40(i, this->lightPos);
		data_ov000_020caa40[i] = 0x7fff;
	}
	Nitro::func_020580c4(0, this->lightPos.x, this->lightPos.y, this->lightPos.z);
	Nitro::func_020580c4(1, this->lightPos.x, this->lightPos.y, this->lightPos.z);
	Nitro::func_020580c4(2, this->lightPos.x, this->lightPos.y, this->lightPos.z);
	Nitro::func_020580c4(3, this->lightPos.x, this->lightPos.y, this->lightPos.z);
	Nitro::func_020580b0(0, 0x7fff);
	Nitro::func_020580b0(1, 0x7fff);
	Nitro::func_020580b0(2, 0x7fff);
	Nitro::func_020580b0(3, 0x7fff);
	Nitro::func_0205808c(0x2954, 0x18c6, 0);
	Nitro::func_02058068(0x20a, 0x38c6, 0);
	Nitro::func_0205803c(0, 0, 2, 0, 0x1c, 0x800);
	data_02085a74 = 1;
	data_02085a78 = 1;
	this->func_ov008_020d16a0(0);
	this->onUpdate();
	return 1;

}

void* WmCamera::create() {
	return new WmCamera();
}
