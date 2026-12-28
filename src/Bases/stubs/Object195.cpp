#include "Object195.hpp"

extern s32 data_ov090_02184bd0;
extern Object195::StateFunction data_ov090_021855e0;
extern Object195::StateFunction data_ov090_021855e8;

extern "C" {
	void func_ov010_020ea010(UnkPath *);
	Vec2_32 func_ov010_020ea120(UnkPath *);
	void func_ov010_020ea140(UnkPath *);
	void func_ov010_020ea18c(UnkPath *, Vec2_32 *, s32, s32);
}

void *Object195::create()
{
	return new Object195();
}

// 0x02184db8
ActorProfile Object195_Profile = { Object195::create, 195, 241, Object189::loadResources };

bool Object195::switchState(const StateFunction *state)
{
	if (this->currentState != state) {
		if (this->currentState) {
			this->stateStep = -1;
			(this->**currentState)();
		}
		this->currentState = state;
		this->stateStep = 0;
		(this->**currentState)();
	}
	return true;
}

void Object195::updateState()
{
	if (!this->currentState) {
		this->switchState(&data_ov090_021855e0);
	}
	(this->**currentState)();
}

bool Object195::func_ov090_021801f4()
{
	if (this->stateStep == 0) {
		this->stateStep++;
		this->phaseSide = 0;
		this->baseSwing = this->swingHeight >> 12;
		this->baseTilt = this->maxTilt;
		this->doubleTilt = this->maxTilt << 1;
		this->halfTilt = this->maxTilt >> 1;
		this->swingHeight = this->baseSwing << 12;
		this->phase = 0x8000;
		this->func_ov090_0217f0cc();
	} else if (this->stateStep != -1) {
		if (this->func_ov090_0217f7e4()) {
			this->switchState(&data_ov090_021855e8);
		}
	}
	return true;
}

bool Object195::func_ov090_0217ff28()
{
	u16 phase;
	u8 height;
	u32 random;
	if (this->stateStep == 0) {
		this->stateStep++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->accelH = 0x200;
		this->_2cc = 16;
		this->startTilt = 0x300;
		this->startHeight = 8;
		this->maxTilt = this->startTilt;
		this->swingHeight = this->startHeight << 12;
		this->swingMode = 0;
	} else if (this->stateStep != -1) {
		if (this->followsPath) {
			func_ov010_020ea140(&this->path);
			Vec2_32 point = func_ov010_020ea120(&this->path);
			this->position.x = point.x;
			this->position.y = point.y;
			this->_6c8.x = point.x;
			this->_6c8.y = point.y;
		} else {
			this->updateHorizontalVelocity();
			this->func_ov000_0209c85c();
			this->_6c8.x = this->position.x;
			if (this->collisionMgr.func_01ffe778(NULL, 0)) {
				this->direction ^= 1;
				this->minVelocity.x = this->speeds[this->direction];
				this->velocity.x = -this->velocity.x;
			}
		}
		u8 crossed = 0;
		phase = this->phaseSpeed + this->phase;
		if (this->phaseSide) {
			if (phase >= 0x8000) {
				phase = 0;
				crossed++;
			}
		} else {
			if ((s16)phase > 0) {
				phase = 0;
				crossed++;
			}
		}
		if (crossed) {
			random = this->random() >> 16;
			this->phaseSide = (random >> 4) & 1;
			if (this->phaseSide) {
				phase = 0;
			} else {
				phase = 0x8000;
			}
			u16 tilt;
			if (this->swingMode == 0) {
				if (this->_2cc == 0) {
					this->swingMode = 1;
					this->_2cc = 16;
				}
				this->startTilt += 0x40;
				this->startHeight += 4;
				if (this->startHeight >= 32) {
					this->startHeight = 32;
				}
				tilt = this->startTilt;
				this->swingHeight = this->startHeight << 12;
			} else if (this->swingMode == 1) {
				if (this->_2cc == 0) {
					this->swingMode = 2;
				}
				tilt = this->baseTilt;
				u8 height = this->baseSwing >> 1;
				this->swingHeight = height << 12;
			} else {
				if ((u8)((random >> 1) & 1)) {
					this->swingHeight = this->baseSwing << 12;
				} else {
					height = this->baseSwing >> 1;
					this->swingHeight = height << 12;
				}
				switch ((u8)((random >> 8) & 3)) {
				case 0:
				case 2:
					tilt = this->baseTilt;
					break;
				default:
					tilt = this->doubleTilt;
					break;
				}
			}
			this->maxTilt = tilt;
		}
		this->phase = phase;
		this->func_ov090_0217f0cc();
	}
	return true;
}

s32 Object195::onCreate()
{
	if (this->Object189::onCreate()) {
		u32 settings = this->settings;
		this->speedSetting = ((settings >> 24) & 0xf) + 1;
		this->followsPath = (settings >> 28) & 1;
		this->_3e4 = (settings >> 31) & 1;
		this->direction = 0;
		s32 speed = ((u64)(this->speedSetting << 12) * 0x400 + 0x800) >> 12;
		this->speeds[0] = speed;
		this->speeds[1] = -speed;
		if (this->followsPath) {
			{
				Vec2_32 point(this->position.x, this->position.y);
				func_ov010_020ea18c(&this->path, &point, speed, 0);
			}
			func_ov010_020ea010(&this->path);
		} else {
			this->minVelocity.x = this->speeds[this->direction];
			this->minVelocity.y = 0;
			this->minVelocity.z = 0;
		}
		this->collisionMgr.func_ov000_020ab010(this, NULL, NULL, &data_ov090_02184bd0, 0);
		this->switchState(&data_ov090_021855e0);
		this->collisionType = 1;
		return 1;
	}
	return 0;
}

bool Object195::onUpdate_0()
{
	this->updateState();
	RotatingPlatform *platforms = this->rotatingPlatform;
	platforms[0].update();
	platforms[1].update();
	platforms[2].update();
	this->destroyInactive(0);
	return true;
}
