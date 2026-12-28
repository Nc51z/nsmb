#include "Object316.hpp"
#include "Player/PlayerBase.hpp"
#include "../AAA.hpp"

struct CameraSetting {
	s32 halfHeight;
	s32 offsetY;
	s16 tilt;
};

extern u32 data_ov000_020ca8c0;
extern s32 data_ov000_020caa3c;
extern Mat4x3 data_ov000_020caa54;
extern s32 data_ov000_020cae64[2][2];
extern u32 data_ov010_02129320;
extern u32 data_ov010_02129324;

extern "C" {
	s32 func_02044120(Vec3_32 *, const Vec3_32 *, s32, s32, s32);
	bool func_020433f8(s16 *, s32, s32);
	s32 func_ov000_020a3abc(Object316 *);
	s32 FixedDiv(s32, s32);
	void func_01ffbbe0(void *); // Unk_01ffbbe0::Unk_01ffbbe0()
	u32 func_0201f0d8(u32);
	void func_ov000_020a3b24(u32);
	extern s32 data_02085ab0;
	extern s32 data_02085ab4;
}

namespace Nitro {
	void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
	void func_0205803c(u32, u32, u32, u32, u32, u32);
	void func_02062ac8(const Vec3_32s *, const Vec3_32s *, const Vec3_32s *, BOOL, Mat4x3 *);
	void func_02062c60(fx32, fx32, fx32, fx32, fx32, fx32, fx32, BOOL, Mat4x4 *);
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

const CameraSetting data_ov010_02123c88[4] = {
    {0x25555, 0x15000, 0x38f1},
    {0x25555, 0x15000, 0x38f1},
    {0x2e555, 0x1c000, 0x2ef1},
    {0x2e555, 0x1c000, 0x2ef1},
};

void (Object316::*data_ov010_02129328[2])() = {
    &Object316::func_ov010_020ce428,
    &Object316::func_ov010_020ce238,
};
void (Object316::*data_ov010_02129338[2])() = {
    &Object316::func_ov010_020ce304,
    &Object316::func_ov010_020ce018,
};

static inline u8 wrapsAround()
{
	return data_0208b168._0->_2 & 0x20;
}

void *Object316::create()
{
	return new Object316();
}

void func_ov010_020ce60c(u8 area)
{
	func_ov000_020a3b24(func_0201f0d8(area));
}

void func_ov010_020ce624(u32 playerID)
{
	if (playerID != data_02085a7c) {
		return;
	}
	func_ov010_020ce60c(((StageEntity *)Game::getPlayer(playerID))->_2be);
}

s32 Object316::onCreate()
{
	data_ov000_020caa3c = 0x1000;
	func_01ffbbe0(&data_ov000_020caa54);
	this->up.set(0, 0x1000, 0);
	this->rotation.x = 0;
	this->rotation.y = 0;
	this->rotation.z = 0;
	data_ov010_02129320 = 0;
	data_ov010_02129324 = 0;
	Nitro::func_0205803c(0, 0, 2, 0, 0x1c, 0x800);
	this->func_ov010_020cdfec(0);
	data_02085a74 = 1;
	data_02085a78 = 0;
	this->onUpdate();
	return 1;
}

s32 Object316::onRender()
{
	Nitro::func_01ff9010();
	getLookAt(&this->position, &this->up, &this->target, (Mat4x3 *)&this->_09c);
	setCamera(&this->position, &this->up, &this->target);
	return func_ov000_020a3abc(this);
}

s32 Object316::onUpdate()
{
	Nitro::func_01ff9010();
	data_02085ab4 = data_ov000_020cae1c[data_02085a7c];
	this->func_ov010_020cdf78();
	return 1;
}

void Object316::func_ov010_020ce428()
{
}

// Plain view of the stage
void Object316::func_ov010_020ce304()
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

// Start of the view that follows the player
void Object316::func_ov010_020ce238()
{
	StageEntity *player = func_020205ec();
	u32 setting = ((PlayerBase *)player)->func_ov011_0212b1d4();
	this->_128 = data_ov000_020cada4[data_02085a7c] >> 1;
	this->_12c = data_ov010_02123c88[setting].halfHeight;
	this->_110.x = data_ov000_020cae1c[data_02085a7c];
	this->_110.y = Game::cameraY[data_02085a7c];
	this->_110.x += this->_128;
	this->_110.y += this->_128 * 3 / 4;
	this->_110.y = -this->_110.y;
	this->_110.z = player->position.z;
	this->_130 = 0;
}

// Follow the player, zoomed in and tilted
void Object316::func_ov010_020ce018()
{
	StageEntity *player = func_020205ec();
	u32 setting = ((PlayerBase *)player)->func_ov011_0212b1d4();
	if ((data_ov000_020ca8c0 & 0x2000) == 0) {
		const Vec3_32 *position = &player->position;
		Vec3_32 goal(*position);
		s16 tilt = data_ov010_02123c88[setting].tilt;
		goal.y += data_ov010_02123c88[setting].offsetY - 0x1000;
		func_02044120(&this->_110, &goal, 0x110, 0x1000000, 0x100);
		Math::expLerp(&this->_128, this->_12c, 0x110, 0x1000000, 0x100);
		if ((data_ov000_020ca8c0 & 0x200) != 0) {
			func_020433f8((s16 *)&this->_130, tilt, 0x100);
		}
	}
	Vec3_32 target = this->func_ov010_020cdeb0(this->_110.x, this->_110.y, this->_110.z);
	this->target.set(target.x, target.y, target.z);
	Vec3_32 offset(0, 0, 0x400000);
	this->rotation.x = this->_130;
	this->rotation.y = 0;
	this->rotation.z = 0;
	MTX::setRotation(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
	Nitro::Math_func_01ffbcac(&offset, &Game_modelMatrix, &offset);
	offset.x += target.x;
	offset.y += target.y;
	offset.z += target.z;
	data_ov000_020caa54 = Game_modelMatrix;
	this->position.set(offset.x, offset.y, offset.z);
	s32 halfHeight = this->_128;
	s32 halfWidth = halfHeight * 3 / 4;
	this->func_ov010_020cddf4(halfWidth, -halfWidth, -halfHeight, halfHeight, FixedDiv(halfHeight, 0x80000));
}

void Object316::func_ov010_020cdfec(u32 id)
{
	this->stateID = id;
	this->state = data_ov010_02129338[id];
	this->startState = TRUE;
}

void Object316::func_ov010_020cdf78()
{
	if (this->startState) {
		(this->*data_ov010_02129328[this->stateID])();
		this->startState = FALSE;
	}
	(this->*state)();
}

// Wrap a position around the width of the stage
Vec3_32 Object316::func_ov010_020cdeb0(s32 x, s32 y, s32 z)
{
	Vec3_32 pos;
	if (wrapsAround()) {
		pos.x = x & data_02085aa4;
		if (data_02085a98 == 2) {
			s32 width = data_ov000_020cae64[data_02085a7c][0];
			if (pos.x < width / 2) {
				pos.x += width;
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

void Object316::func_ov010_020cddf4(s32 top, s32 bottom, s32 left, s32 right, s32 scale)
{
	Nitro::func_02062c60(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 1, NULL);
	Nitro::func_02062c60(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 0, &Ns_3dGs.matrixProj);
	Ns_3dGs.flags &= ~0x50;
	data_ov000_020caa3c = scale;
}
