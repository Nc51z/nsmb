#include "Object193.hpp"

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov090_0217e854(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e878();
extern u8 data_02085b20;
extern u32 data_02088bd8;
extern s32 data_ov090_02184bf8[];

extern "C" {
	void func_ov090_0217e734(void *, s32);
	void func_ov090_0217e75c(void *, s32);
	void func_ov090_0217e7ec(void *, void *, s32, s32);
	bool func_ov010_020dae94(void *);
	void func_0201bbe4(void *, s32);
}

namespace Nitro {
	u32 Math_func_01ffc6fc(u32, u32);
	s64 Math_func_01ffc984(s32, s32);
}

void Object193::func_ov090_02182c94()
{
	this->func_ov090_02182cac();
	this->func_ov090_021830a4();
}

bool Object193::loadResources()
{
	func_ov090_0217e878();
	return func_ov010_020daecc();
}

bool Object193::onHeapCreated()
{
	return func_ov090_0217e854(&this->_544);
}

s32 Object193::onDestroy()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
	return 1;
}

void *Object193::create()
{
	return new Object193();
}

// 0x02185230
ActorProfile Object193_Profile = { Object193::create, 193, 239, Object193::loadResources };

bool Object193::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object193::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object193::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov090_0217e75c(&this->_544, this->_6f8);
	return 1;
}

bool Object193::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	this->_6fc = this->_6f4;
	RotatingPlatform *platforms = this->rotatingPlatform;
	platforms[0].update();
	platforms[1].update();
	platforms[2].update();
	return true;
}

bool Object193::func_ov090_021827d4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_70d = 46;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_02182bd4, 0);
		}
	}
	return true;
}

bool Object193::func_ov090_02182840(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		func_02012398(0x12d, &this->position);
	} else if (this->updateStep == -1) {
		this->_708 = 0;
		this->_70d = 16;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_021827d4, 0);
		} else {
			s32 wave = _FixedSin(this->_70a);
			wave += wave >> 2;
			this->_70a += 0x800;
			this->_6f8 = this->func_ov090_021830f4(wave);
		}
	}
	return true;
}

bool Object193::func_ov090_021828fc(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_70a = 0;
		this->_70d = 32;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_02182840, 0);
		}
	}
	return true;
}

bool Object193::func_ov090_02182970(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_708 = 0;
		this->_70d = 80;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_021828fc, 0);
		} else {
			this->_708 += 0x2c8;
			if (this->_708 >= 0) {
				this->_708 = 0;
			}
		}
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->func_ov090_02182c94();
		this->_6f8 = this->_6f4;
	}
	return true;
}

bool Object193::func_ov090_02182a24(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_70d = 46;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_02182970, 0);
		}
	}
	return true;
}

bool Object193::func_ov090_02182a90(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		func_02012398(0x12e, &this->position);
	} else if (this->updateStep == -1) {
		this->_708 = -0x8000;
		this->_70d = 16;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_02182a24, 0);
		} else {
			s32 wave = _FixedSin(this->_70a);
			wave += wave >> 2;
			this->_70a += 0x800;
			this->_6f8 = this->func_ov090_021830f4((u16)wave + 0x8000);
		}
	}
	return true;
}

bool Object193::func_ov090_02182b60(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_70a = 0;
		this->_70d = 32;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_02182a90, 0);
		}
	}
	return true;
}

bool Object193::func_ov090_02182bd4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_708 = -0x8000;
		this->_70d = 80;
	} else {
		this->_70d--;
		if (this->_70d == 0) {
			this->switchState(&Object193::func_ov090_02182b60, 0);
		} else {
			this->_708 += 0x2c8;
			if (this->_708 < 0) {
				this->_708 = -0x8000;
			}
		}
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->func_ov090_02182c94();
		this->_6f8 = this->_6f4;
	}
	return true;
}

bool Object193::func_ov090_0218306c(PlatformManager *rider)
{
	StageEntity *owner = (StageEntity *)rider->owner;
	bool isEntity = owner->actorType == 2;
	if (isEntity) {
		return owner->_340 == 9;
	}
	return false;
}

static inline void movePlatforms(RotatingPlatform *platforms, s32 slope, s32 height)
{
	s32 left = -((slope >> 1) + 0xe000);
	func_0201bbe4(&platforms[0], left);
	platforms[1].center.set((slope >> 1) + 0xe000, height);
	platforms[2].center.set(left, height);
}

void Object193::func_ov090_021830a4()
{
	movePlatforms(this->rotatingPlatform, this->_6f4, this->_704);
}

s32 Object193::func_ov090_021830f4(u16 angle)
{
	s32 cosine = _FixedCos(angle);
	s32 slope = _FixedMul(this->_6f0, -cosine);
	slope += this->_6f0;
	func_ov090_0217e734(&this->_544, _FixedMul(this->_700, cosine) + 0x18000);
	return slope;
}

static inline void initPlatforms(RotatingPlatform *platforms, StageActor *owner, s32 height)
{
	platforms[0].init(owner, 0, 0, height, 0, 0, 0, 0, NULL);
	platforms[0].unk54[1] = 11;
	platforms[0].flags = 0x180;
	platforms[0].flags |= 0xc00;
	platforms[1].init(owner, 0, 0, 0, 0xb509, 0, -0x2000, 0, NULL);
	platforms[1].unk54[1] = 11;
	platforms[1].flags = 0x100;
	platforms[1].flags |= 0x800;
	platforms[2].init(owner, 0, 0, 0, 0, -0xb509, 0x2000, 0, NULL);
	platforms[2].unk54[1] = 11;
	platforms[2].flags = 0x80;
	platforms[2].flags |= 0x400;
}

static inline void linkPlatforms(RotatingPlatform *platforms)
{
	platforms[0].link();
	platforms[1].link();
	platforms[2].link();
}

s32 Object193::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	u32 settings = this->settings;
	this->_6d8 = this->position;
	s32 tiles = (settings & 7) + 2;
	s32 height = tiles << 16;
	this->position.y -= tiles << 16;
	this->_700 = 0x8000;
	func_ov090_0217e7ec(&this->_544, &this->position, height, 0x20000);
	this->_6f0 = data_ov090_02184bf8[(settings & 0x100) >> 8];
	this->_704 = height;
	initPlatforms(this->rotatingPlatform, this, height);
	linkPlatforms(this->rotatingPlatform);
	this->_6f4 = 0;
	this->_6f8 = 0;
	this->_708 = 0;
	this->_70a = 0;
	this->_70d = 0;
	this->func_ov090_02182450();
	this->func_ov090_02182c94();
	this->_6fc = this->_6f4;
	return 1;
}

void Object193::func_ov090_02182450()
{
	u32 timer = data_02088bd8;
	if (this->settings & 0x10) {
		timer += 174;
	}
	timer = Nitro::Math_func_01ffc6fc(timer & 0x7fffffff, 348);
	if (timer < 80) {
		this->_708 = 0;
		this->_70d = 80 - timer;
		this->switchState(&Object193::func_ov090_021828fc, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->_6f4;
	} else if (timer < 112) {
		this->_708 = 0;
		this->_70a = (timer - 80) << 11;
		s32 wave = _FixedSin(this->_70a);
		this->_70d = 112 - timer;
		wave += wave >> 2;
		this->switchState(&Object193::func_ov090_02182840, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->func_ov090_021830f4(wave);
	} else if (timer < 128) {
		this->_708 = 0;
		this->_70d = 128 - timer;
		this->switchState(&Object193::func_ov090_021827d4, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->_6f4;
	} else if (timer < 174) {
		this->_708 = (timer - 128) * 0x2c8;
		this->_70d = 174 - timer;
		this->switchState(&Object193::func_ov090_02182bd4, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->_6f4;
	} else if (timer < 254) {
		this->_708 = -0x8000;
		this->_70d = 254 - timer;
		this->switchState(&Object193::func_ov090_02182b60, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->_6f4;
	} else if (timer < 286) {
		this->_708 = -0x8000;
		this->_70a = (timer - 254) << 11;
		s32 wave = _FixedSin(this->_70a);
		this->_70d = 286 - timer;
		wave += wave >> 2;
		this->switchState(&Object193::func_ov090_02182a90, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->func_ov090_021830f4((u16)wave + 0x8000);
	} else if (timer < 302) {
		this->_708 = -0x8000;
		this->_70d = 302 - timer;
		this->switchState(&Object193::func_ov090_02182a24, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->_6f4;
	} else {
		this->_708 = (timer - 302) * 0x2c8 - 0x8000;
		this->_70d = 348 - timer;
		this->switchState(&Object193::func_ov090_02182970, 0);
		this->_6f4 = this->func_ov090_021830f4(this->_708);
		this->_6f8 = this->_6f4;
	}
}

static inline s32 scaleDistance(s64 ratio, s32 value)
{
	return (ratio * value + 0x80000000LL) >> 32;
}

static inline s64 getRatio(s32 slope, s32 last)
{
	if (last > -0x1000 && last < 0x1000) {
		return slope << 20;
	}
	return Nitro::Math_func_01ffc984(slope, last);
}

void Object193::func_ov090_02182cac()
{
	s64 ratio;
	if (this->updateFunction == &Object193::func_ov090_02182970) {
		ratio = getRatio(this->_6f4, this->_6fc);
		for (PlatformManager *rider = this->rotatingPlatform[2].manager; rider; rider = rider->next) {
			if (this->func_ov090_0218306c(rider)) {
				rider->_32 |= 8;
			} else {
				s32 distance = scaleDistance(ratio, rider->_28 - this->_6fc / 2 - 0x19509) + this->_6f4 / 2 + 0x19509;
				if (distance < 0) {
					distance = 0;
				}
				rider->_28 = distance;
			}
		}
		for (PlatformManager *rider = this->rotatingPlatform[0].manager; rider; rider = rider->next) {
			if (this->func_ov090_0218306c(rider)) {
				rider->_32 |= 8;
			} else {
				rider->_28 = scaleDistance(ratio, rider->_28 - this->_6fc / 2 - 0xe000) + this->_6f4 / 2 + 0xe000;
			}
		}
		for (PlatformManager *rider = this->rotatingPlatform[1].manager; rider; rider = rider->next) {
			if (this->func_ov090_0218306c(rider)) {
				rider->_32 |= 8;
			} else {
				s32 distance = scaleDistance(ratio, rider->_28 + this->_6fc / 2 + 0xe000) - this->_6f4 / 2 - 0xe000;
				if (distance > 0xb509) {
					distance = 0xb509;
				}
				rider->_28 = distance;
			}
		}
	} else {
		ratio = Nitro::Math_func_01ffc984(this->_6f4 + 0x32a12, this->_6fc + 0x32a12);
		for (PlatformManager *rider = this->rotatingPlatform[2].manager; rider; rider = rider->next) {
			if (this->func_ov090_0218306c(rider)) {
				rider->_32 |= 8;
			} else {
				s32 distance = scaleDistance(ratio, rider->_28);
				if (distance < 0) {
					distance = 0;
				}
				rider->_28 = distance;
			}
		}
		for (PlatformManager *rider = this->rotatingPlatform[0].manager; rider; rider = rider->next) {
			if (this->func_ov090_0218306c(rider)) {
				rider->_32 |= 8;
			} else {
				rider->_28 = scaleDistance(ratio, rider->_28 + 0xb509) - 0xb509;
			}
		}
		for (PlatformManager *rider = this->rotatingPlatform[1].manager; rider; rider = rider->next) {
			if (this->func_ov090_0218306c(rider)) {
				rider->_32 |= 8;
			} else {
				s32 distance = scaleDistance(ratio, rider->_28 + 0xb509 + this->_6fc + 0x1c000) - 0xb509 - this->_6f4 - 0x1c000;
				if (distance > 0xb509) {
					distance = 0xb509;
				}
				rider->_28 = distance;
			}
		}
	}
}
