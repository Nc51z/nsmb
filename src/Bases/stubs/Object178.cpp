#include "Object178.hpp"
#include "../Player/PlayerActor.hpp"
#include "Object177.hpp"

extern Object177_Velocity data_ov020_02132f54[];
extern "C" u32 func_02020280();
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern s32 data_ov000_020cad74[];
extern "C" {
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
	bool func_ov010_020db45c(void *);
	void func_ov010_020db118(void *, s32);
}

extern "C" bool func_0201c01c(void *);

s32 Object178::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object178::create()
{
	return new Object178();
}

// 0x02133414
ActorProfile Object178_Profile = { Object178::create, 178, 217, NULL /* TODO: 0x020db4c0 */ };

s32 Object178::onRender()
{
	static Vec3_32 offset(0, 0, 0);
	Nitro::func_01ff9010();
	Vec3_32 position = this->position;
	Actor::wrapPosition((u32)&position, 0, 1);
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020daf10(&this->textureVec3, &position, &offset, 0x40000, 0);
	return 1;
}

bool Object178::onUpdate_0()
{
	if (!this->_4a0) {
		if (this->destroyInactive(0)) {
			return true;
		}
	}
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->rotatingPlatform.update();
	if (this->velocity.y > 0) {
		s32 top = 0x7fffffff;
		u32 players = func_02020280();
		for (s32 i = 0; i < 2; i++) {
			if (players & 1) {
				if (data_ov000_020cad74[i] < top) {
					top = data_ov000_020cad74[i];
				}
			}
			players >>= 1;
		}
		top = -top;
		if (this->position.y >= top + 0x20000) {
			this->Base::destroy();
			return true;
		}
	}
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = 0x20000;
	rect.halfHeight = 0x8000;
	if (StageEntity::func_ov000_0209ae88(&this->position, &rect, this->_2be)) {
		this->Base::destroy();
	}
	return true;
}

s32 Object178::onCreate()
{
	if (!func_ov010_020db45c(this)) {
		return 0;
	}
	u32 settings = this->settings;
	this->_4a0 = (settings & 0x10000000) >> 28;
	Object177_Velocity *spawn = &data_ov020_02132f54[settings & 3];
	this->position.x += spawn->_0;
	this->position.y += spawn->_4;
	func_ov010_020db118(&this->textureVec3, 0);
	this->activeSize.set(64, 384);
	this->viewOffset.set(32, -8);
	this->renderSize.set(64, 16);
	this->rotatingPlatform.init(this, 0, 0, 0, 0x44000, -0x4000, 0, 0, 0);
	this->rotatingPlatform.link();
	this->velocity.set(spawn->x, spawn->y, 0);
	this->minVelocity.set(spawn->x, spawn->y, 0);
	this->accelV = 0;
	return 1;
}
