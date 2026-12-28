#include "Object316.hpp"
#include "Player/PlayerBase.hpp"

struct PlayerCameraSettings {
	s32 halfHeight;
	s32 offsetY;
	s16 tilt;
};

extern PlayerCameraSettings data_ov010_02123c88[]; // one entry per powerup
extern s32 data_02085ab0;
extern s32 data_02085ab4;
extern u32 data_ov000_020ca8c0;
extern s32 data_ov000_020caa3c;
extern Mat4x3 data_ov000_020caa54;
extern s32 data_ov000_020cada4[2]; // view height of each player
extern s32 data_ov000_020cae1c[2]; // scrolling of each player
extern s32 data_ov000_020cae64[2][2]; // width of the current view of each player
extern u32 data_ov010_02129320;
extern u32 data_ov010_02129324;

extern "C" {
	s32 FixedDiv(s32, s32);
	void func_01ffbbe0(void *); // Unk_01ffbbe0::Unk_01ffbbe0()
	void func_0201f0d8(u32);
	void func_ov000_020a3b24();
	s32 func_ov000_020a3abc(StageCamera *);
	s32 func_02044120(Vec3_32 *, const Vec3_32 *, s32, s32, s32);
	bool func_020433f8(s16 *, s32, s16);
}

namespace Nitro {
	void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
	void func_0205803c(u32, u32, u32, u32, u32, u32);
	void func_02062ac8(const Vec3_32s *, const Vec3_32s *, const Vec3_32s *, BOOL, Mat4x3 *);
	void func_02062c60(s32, s32, s32, s32, s32, s32, s32, BOOL, Mat4x4 *);
}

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

inline bool isStageLooping()
{
	return data_0208b168._0->_2 & 0x20;
}

inline s32 roundUp(s32 value)
{
	return (value + 0xfff) & ~0xfff;
}

void (StageCamera::*data_ov010_02129328[2])() = {
	&StageCamera::func_ov010_020ce428,
	&StageCamera::func_ov010_020ce238,
};
void (StageCamera::*data_ov010_02129338[2])() = {
	&StageCamera::func_ov010_020ce304,
	&StageCamera::func_ov010_020ce018,
};

void StageCamera::func_ov010_020cddf4(s32 top, s32 bottom, s32 left, s32 right, s32 depth)
{
	Nitro::func_02062c60(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 1, NULL);
	Nitro::func_02062c60(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 0, &Ns_3dGs.matrixProj);
	Ns_3dGs.flags &= ~0x50;
	data_ov000_020caa3c = depth;
}

Vec3_32 StageCamera::func_ov010_020cdeb0(s32 x, s32 y, s32 z)
{
	Vec3_32 pos;
	if (isStageLooping()) {
		pos.x = x & data_02085aa4;
		if (data_02085a98 == 2) {
			s32 width = data_ov000_020cae64[data_02085a7c][0];
			if (pos.x < width / 2) {
				pos.x = pos.x + width;
			}
		}
		pos.y = y;
		pos.z = 0;
		data_02085ab0 = pos.x - data_ov000_020cae64[data_02085a7c][0] / 2;
	} else {
		pos.x = x;
		pos.y = y;
		pos.z = z;
	}
	return pos;
}

void StageCamera::func_ov010_020cdf78()
{
	if (this->stateChanged) {
		(this->*data_ov010_02129328[this->stateID])();
		this->stateChanged = FALSE;
	}
	(this->*this->state)();
}

void StageCamera::func_ov010_020cdfec(u32 stateID)
{
	this->stateID = stateID;
	this->state = data_ov010_02129338[stateID];
	this->stateChanged = TRUE;
}

void StageCamera::func_ov010_020ce018()
{
	PlayerBase *player = (PlayerBase *)func_020205ec();
	u32 powerup = player->func_ov011_0212b1d4();
	if ((data_ov000_020ca8c0 & 0x2000) == 0) {
		Vec3_32 *playerPosition = &player->position;
		Vec3_32 target = *playerPosition;
		s32 step = 0x100;
		s16 tilt = data_ov010_02123c88[powerup].tilt;
		target.y += data_ov010_02123c88[powerup].offsetY - 0x1000;
		func_02044120(&this->focus, &target, 0x110, 0x1000000, step);
		Math::expLerp(&this->halfHeight, this->targetHalfHeight, 0x110, 0x1000000, step);
		if (data_ov000_020ca8c0 & 0x200) {
			func_020433f8((s16 *)&this->tilt, tilt, step);
		}
	}

	Vec3_32 target = this->func_ov010_020cdeb0(this->focus.x, this->focus.y, this->focus.z);
	this->target.set(target.x, target.y, target.z);
	Vec3_32 position(0, 0, 0x400000);
	this->angle.x = this->tilt;
	this->angle.y = 0;
	this->angle.z = 0;
	MTX::setRotation(Game_modelMatrix, this->angle.x, this->angle.y, this->angle.z);
	Nitro::Math_func_01ffbcac(&position, &Game_modelMatrix, &position);
	data_ov000_020caa54 = Game_modelMatrix;
	position.x += target.x;
	position.y += target.y;
	position.z += target.z;
	this->position.set(position.x, position.y, position.z);

	s32 halfHeight = this->halfHeight * 3 / 4;
	s32 halfWidth = this->halfHeight;
	this->func_ov010_020cddf4(halfHeight, -halfHeight, -halfWidth, halfWidth, FixedDiv(halfWidth, 0x80000));
}

void StageCamera::func_ov010_020ce238()
{
	PlayerBase *player = (PlayerBase *)func_020205ec();
	u32 powerup = player->func_ov011_0212b1d4();
	this->halfHeight = data_ov000_020cada4[data_02085a7c] >> 1;
	this->targetHalfHeight = data_ov010_02123c88[powerup].halfHeight;
	this->focus.x = data_ov000_020cae1c[data_02085a7c];
	this->focus.y = Game::cameraY[data_02085a7c];
	this->focus.x += this->halfHeight;
	this->focus.y += this->halfHeight * 3 / 4;
	this->focus.y = -this->focus.y;
	this->focus.z = player->position.z;
	this->tilt = 0;
}

void StageCamera::func_ov010_020ce304()
{
	u32 playerID = data_02085a7c;
	s32 width = data_ov000_020cada4[playerID];
	s32 height = Game::cameraZoomY[playerID];
	s32 y = (Game::cameraY[playerID] + 0xfff) & -0x1000;
	y = -(height + y);
	s32 x = (data_ov000_020cae1c[playerID] + 0xfff) & -0x1000;
	Vec3_32 target = this->func_ov010_020cdeb0(x, y, 0);
	this->target.set(target.x, target.y, target.z);
	Vec3_32 offset(0, 0, 0x400000);
	offset.x += target.x;
	offset.y += target.y;
	offset.z += target.z;
	this->position.set(offset.x, offset.y, offset.z);
	this->func_ov010_020cddf4(height, 0, 0, width, data_ov000_020cadb4[playerID]);
}

void StageCamera::func_ov010_020ce428()
{
}

s32 StageCamera::onUpdate()
{
	Nitro::func_01ff9010();
	data_02085ab4 = data_ov000_020cae1c[data_02085a7c];
	this->func_ov010_020cdf78();
	return 1;
}

s32 StageCamera::onRender()
{
	Nitro::func_01ff9010();
	getLookAt(&this->position, &this->up, &this->target, (Mat4x3 *)&this->_09c);
	setCamera(&this->position, &this->up, &this->target);
	return func_ov000_020a3abc(this);
}

s32 StageCamera::onCreate()
{
	data_ov000_020caa3c = 0x1000;
	func_01ffbbe0(&data_ov000_020caa54);
	this->up.set(0, 0x1000, 0);
	this->angle.x = 0;
	this->angle.y = 0;
	this->angle.z = 0;
	data_ov010_02129320 = 0;
	data_ov010_02129324 = 0;
	Nitro::func_0205803c(0, 0, 2, 0, 0x1c, 0x800);
	this->func_ov010_020cdfec(0);
	data_02085a74 = 1;
	data_02085a78 = 0;
	this->onUpdate();
	return 1;
}

void func_ov010_020ce60c(u32 powerup)
{
	func_0201f0d8(powerup);
	func_ov000_020a3b24();
}

void func_ov010_020ce624(u32 player)
{
	if (player != data_02085a7c) {
		return;
	}
	func_ov010_020ce60c(((PlayerBase *)Game::getPlayer(player))->_2be);
}

void *StageCamera::create()
{
	return new StageCamera();
}

ObjectProfile Object316_Profile = { StageCamera::create, 316, 4 };
