#include "Object179.hpp"

extern WheelInfo data_ov100_02188e4c;
extern WheelInfo data_ov100_02188e68;
extern u8 data_ov100_02188e54[];
extern s16 data_ov100_02188e58[][2];
extern s16 data_ov100_02188e60[][2];

extern "C" {
	void func_ov010_020ea18c(UnkPath *, Vec2_32 *, s32, s32);
	void func_ov010_020ea010(UnkPath *);
	void func_ov010_020ea0f4(UnkPath *, s32);
	void func_ov010_020ea140(UnkPath *);
	Vec2_32 func_ov010_020ea120(UnkPath *);
}

// 0x021892d8
ActorProfile Object179_Profile = { Object179::create, 179, 218, Object179::loadResources };

void *Object179::create()
{
	return new Object179();
}

bool Object179::loadResources()
{
	FS::Cache::loadFile(0x5c1, false);
	return true;
}

bool Object179::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5c1), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object179::onCreate()
{
	this->func_ov100_0218581c();
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!Unk_ov100_021891cc::onCreate()) {
		return 0;
	}
	this->func_ov100_02185828(&data_ov100_02188e68, this->rotatingPlatform);
	return 1;
}

s32 Object179::onRender()
{
	if (this->growthState) {
		MTX::setTranslation(Game_modelMatrix, this->position);
		MTX::rotateZ(Game_modelMatrix, this->rotation.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->scale);
	}
	return 1;
}

bool Unk_ov100_021891cc::switchState(StateFunction function, u32 arg)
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

void Unk_ov100_021891cc::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

void Unk_ov100_021891cc::func_ov100_021869dc()
{
	this->size = 0;
	this->growthLeft = 0x1000;
	this->growthPhase = 0;
	this->growthState = 0;
}

void Unk_ov100_021891cc::func_ov100_021868f8()
{
	if (this->growthState == 1) {
		s32 left = this->growthLeft;
		s32 size;
		left -= (left >> 4) + 0x80;
		if (left < 0) {
			left = 0;
		}
		if (left == 0) {
			this->growthState = 2;
			size = 0x1000;
		} else {
			u16 phase = this->growthPhase + 0x1000;
			this->growthPhase = phase;
			size = 0x1000;
			size -= (s32)(((s64)left * _FixedSinCosTbl[(phase >> 4) * 2 + 1] + 0x800) >> 12);
		}
		this->growthLeft = left;
		this->size = size;
		this->scale.set(size);
	} else if (this->growthState == 3) {
		s32 size = this->size - 0x1c0;
		if (size <= 0x200) {
			size = 0;
			this->growthState = 0;
		}
		this->size = size;
		this->scale.set(size);
	}
}

void Unk_ov100_021891cc::func_ov100_021868d0()
{
	this->size = 0;
	this->growthLeft = 0x1000;
	this->growthPhase = 0x2000;
	this->growthState = 1;
}

void Unk_ov100_021891cc::func_ov100_021868b0()
{
	if (this->size != 0) {
		this->growthState = 3;
	} else {
		this->growthState = 0;
	}
}

void Unk_ov100_021891cc::func_ov100_0218688c()
{
	this->size = 0x1000;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->growthState = 2;
}

void Unk_ov100_021891cc::func_ov100_02186820()
{
	UnkPath *path = &this->path;
	s32 speed = this->rotationSpeed;
	switch (path->_6e) {
	case 2:
		if (speed < 0) {
			speed *= -10;
		} else {
			speed *= -21;
		}
		break;
	case 3:
		if (speed < 0) {
			speed *= -21;
		} else {
			speed *= -10;
		}
		break;
	default:
		speed *= -14;
		break;
	}
	func_ov010_020ea0f4(path, speed);
}

void Unk_ov100_021891cc::func_ov100_0218678c()
{
	this->position = this->startPosition;
	this->rotation.z = 0;
	this->platformIndex = 0;
	UnkPath *path = &this->path;
	{
		Vec2_32 point(this->position.x, this->position.y);
		func_ov010_020ea18c(path, &point, 0, 1);
	}
	if (this->_49e) {
		func_ov010_020ea010(path);
	}
	this->linked = 1;
	this->func_ov100_021868d0();
}

void Unk_ov100_021891cc::func_ov100_02186778()
{
	this->linked = 0;
	this->func_ov100_021868b0();
}

s32 Unk_ov100_021891cc::func_ov100_02186728()
{
	s32 acceleration = 0;
	StageActor **rider = this->func_ov100_02185720();
	StageActor **end = rider + 2;
	do {
		if (*rider) {
			if ((*rider)->position.x - this->position.x < 0) {
				acceleration += 8;
			} else {
				acceleration -= 8;
			}
		}
		rider++;
	} while (rider < end);
	return acceleration;
}

bool Unk_ov100_021891cc::func_ov100_021866a0(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov100_02186778();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->func_ov100_0218678c();
			this->switchState(&Unk_ov100_021891cc::func_ov100_021865f4, 0);
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_021865f4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->isStopped()) {
			this->switchState(&Unk_ov100_021891cc::func_ov100_021866a0, 0);
		} else {
			this->rotation.z += this->rotationSpeed;
		}
	}
	this->func_ov100_02186820();
	return true;
}

bool Unk_ov100_021891cc::func_ov100_0218656c(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov100_02186778();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->func_ov100_0218678c();
			this->switchState(&Unk_ov100_021891cc::func_ov100_021864a4, 0);
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_021864a4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->pauseTimer = this->pauseTime;
	} else if (this->updateStep != -1) {
		if (this->isStopped()) {
			this->switchState(&Unk_ov100_021891cc::func_ov100_0218656c, 0);
		} else {
			this->pauseTimer--;
			if (this->pauseTimer == 0) {
				this->switchState(&Unk_ov100_021891cc::func_ov100_0218636c, 0);
			}
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_0218636c(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov100_02186820();
		WheelInfo *info = this->info;
		this->platformIndex++;
		if (this->platformIndex >= info->platformCount) {
			this->platformIndex = 0;
		}
	} else if (this->updateStep == -1) {
		func_ov010_020ea0f4(&this->path, 0);
	} else {
		if (this->isStopped()) {
			this->switchState(&Unk_ov100_021891cc::func_ov100_0218656c, 0);
		} else {
			this->rotation.z += this->rotationSpeed;
			u16 target = this->info->platforms[this->platformIndex].angle;
			if ((s16)(target - this->rotation.z) <= 0) {
				this->rotation.z = target;
				this->switchState(&Unk_ov100_021891cc::func_ov100_021864a4, 0);
			} else {
				this->func_ov100_02186820();
			}
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_021862e4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov100_02186778();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->func_ov100_0218678c();
			this->switchState(&Unk_ov100_021891cc::func_ov100_0218621c, 0);
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_0218621c(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->pauseTimer = this->pauseTime;
	} else if (this->updateStep != -1) {
		if (this->isStopped()) {
			this->switchState(&Unk_ov100_021891cc::func_ov100_021862e4, 0);
		} else {
			this->pauseTimer--;
			if (this->pauseTimer == 0) {
				this->switchState(&Unk_ov100_021891cc::func_ov100_021860f4, 0);
			}
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_021860f4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov100_02186820();
		s32 index = this->platformIndex;
		if (index == 0) {
			index = this->info->platformCount;
		}
		this->platformIndex = index - 1;
	} else if (this->updateStep == -1) {
		func_ov010_020ea0f4(&this->path, 0);
	} else {
		if (this->isStopped()) {
			this->switchState(&Unk_ov100_021891cc::func_ov100_021862e4, 0);
		} else {
			this->rotation.z += this->rotationSpeed;
			u16 target = this->info->platforms[this->platformIndex].angle;
			if ((s16)(target - this->rotation.z) >= 0) {
				this->rotation.z = target;
				this->switchState(&Unk_ov100_021891cc::func_ov100_0218621c, 0);
			} else {
				this->func_ov100_02186820();
			}
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_0218606c(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov100_02186778();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->func_ov100_0218678c();
			this->switchState(&Unk_ov100_021891cc::func_ov100_02185f20, 0);
		}
	}
	return true;
}

bool Unk_ov100_021891cc::func_ov100_02185f20(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->rotationSpeed = 0;
	} else if (this->updateStep != -1) {
		if (this->isStopped()) {
			this->switchState(&Unk_ov100_021891cc::func_ov100_0218606c, 0);
		} else {
			this->rotationSpeed += (s16)this->func_ov100_02186728();
			s16 *speed = &this->rotationSpeed;
			if (this->rotationSpeed < 0) {
				*speed += 2;
				if (this->rotationSpeed > 0) {
					this->rotationSpeed = 0;
				}
			} else {
				*speed -= 2;
				if (this->rotationSpeed < 0) {
					this->rotationSpeed = 0;
				}
			}
			if (this->rotationSpeed < -160) {
				this->rotationSpeed = -160;
			} else if (this->rotationSpeed > 160) {
				this->rotationSpeed = 160;
			}
			this->rotation.z += this->rotationSpeed;
		}
	}
	this->func_ov100_02186820();
	return true;
}

s32 Unk_ov100_021891cc::onCreate()
{
	u32 hasEvent;
	if (!Unk_ov100_02188fe8::onCreate()) {
		return 0;
	}
	this->scale.set(0x1000);
	this->func_ov100_021869dc();
	u32 settings = this->settings;
	this->position.y -= ((settings & 0x10000000) >> 28) << 15;
	this->startPosition = this->position;
	this->rotation.z = 0;
	hasEvent = 0;
	if (data_ov000_020ca2cc != 0) {
		hasEvent = 1;
	}
	this->hasEvent = hasEvent;
	u32 hasPath = (settings & 0x100000) >> 20;
	this->_49e = hasPath;
	UnkPath *path = &this->path;
	if (hasPath) {
		func_ov010_020ea010(path);
	}
	this->updateFunction = NULL;
	u32 mode = (settings & 0x300) >> 8;
	u32 fast = (settings & 0x1000000) >> 24;
	switch (mode) {
	case 1: {
		this->platformIndex = 0;
		this->pauseTime = data_ov100_02188e54[fast];
		u32 backwards = (settings & 0x10000) >> 16;
		this->rotationSpeed = data_ov100_02188e58[fast][backwards];
		if (backwards) {
			if (hasEvent) {
				if (data_ov000_020ca2cc & data_0208af3c) {
					this->func_ov100_0218678c();
					this->func_ov100_0218688c();
					this->switchState(&Unk_ov100_021891cc::func_ov100_0218621c, 0);
				} else {
					this->switchState(&Unk_ov100_021891cc::func_ov100_021862e4, 0);
				}
			} else {
				this->func_ov100_0218678c();
				this->func_ov100_0218688c();
				this->switchState(&Unk_ov100_021891cc::func_ov100_0218621c, 0);
			}
		} else {
			if (hasEvent) {
				if (data_ov000_020ca2cc & data_0208af3c) {
					this->func_ov100_0218678c();
					this->func_ov100_0218688c();
					this->switchState(&Unk_ov100_021891cc::func_ov100_021864a4, 0);
				} else {
					this->switchState(&Unk_ov100_021891cc::func_ov100_0218656c, 0);
				}
			} else {
				this->func_ov100_0218678c();
				this->func_ov100_0218688c();
				this->switchState(&Unk_ov100_021891cc::func_ov100_021864a4, 0);
			}
		}
		break;
	}
	case 2:
		if (hasEvent) {
			if (data_ov000_020ca2cc & data_0208af3c) {
				this->func_ov100_0218678c();
				this->func_ov100_0218688c();
				this->switchState(&Unk_ov100_021891cc::func_ov100_02185f20, 0);
			} else {
				this->switchState(&Unk_ov100_021891cc::func_ov100_0218606c, 0);
			}
		} else {
			this->func_ov100_0218678c();
			this->func_ov100_0218688c();
			this->switchState(&Unk_ov100_021891cc::func_ov100_02185f20, 0);
		}
		break;
	default:
		this->rotationSpeed = data_ov100_02188e60[fast][(settings & 0x10000) >> 16];
		if (hasEvent) {
			if (data_ov000_020ca2cc & data_0208af3c) {
				this->func_ov100_0218678c();
				this->func_ov100_0218688c();
				this->switchState(&Unk_ov100_021891cc::func_ov100_021865f4, 0);
			} else {
				this->switchState(&Unk_ov100_021891cc::func_ov100_021866a0, 0);
			}
		} else {
			this->func_ov100_0218678c();
			this->func_ov100_0218688c();
			this->switchState(&Unk_ov100_021891cc::func_ov100_021865f4, 0);
		}
		break;
	}
	return 1;
}

bool Unk_ov100_021891cc::onUpdate_0()
{
	this->updateState(0);
	UnkPath *path = &this->path;
	func_ov010_020ea140(path);
	{
		Vec2_32 point = func_ov010_020ea120(path);
		this->position.x = point.x;
		this->position.y = point.y;
	}
	this->func_ov100_021868f8();
	return Unk_ov100_02188fe8::onUpdate_0();
}

Unk_ov100_02188fe8::~Unk_ov100_02188fe8()
{
}

void Unk_ov100_02188fe8::func_ov100_02185828(WheelInfo *info, RotatingPlatform *platforms)
{
	this->info = info;
	this->platforms = platforms;
	WheelPlatformInfo *platformInfo = info->platforms;
	RotatingPlatform *end = platforms + info->platformCount;
	while (platforms < end) {
		platforms->init(this, 0, 0, platformInfo->height, platformInfo->right, platformInfo->left, platformInfo->angle, 0, NULL);
		platforms->unk54[1] = 11;
		platforms->flags |= 0xc00;
		platformInfo++;
		platforms++;
	}
}

void Unk_ov100_02188fe8::func_ov100_0218581c()
{
	this->platforms = NULL;
}

s32 Unk_ov100_02188fe8::onCreate()
{
	this->collisionType = 1;
	this->_478 = 1;
	this->info = &data_ov100_02188e4c;
	this->platforms = NULL;
	this->linked = 0;
	Vec2_32 point(this->position.x, this->position.y);
	func_ov010_020ea18c(&this->path, &point, 0, 0);
	return 1;
}

StageActor **Unk_ov100_02188fe8::func_ov100_02185720()
{
	StageActor **rider = this->riders;
	StageActor **ridersEnd = rider + 2;
	do {
		*rider++ = NULL;
	} while (rider < ridersEnd);
	RotatingPlatform *platform = this->platforms;
	RotatingPlatform *end = platform + this->info->platformCount;
	while (platform < end) {
		for (PlatformManager *manager = platform->manager; manager; manager = manager->next) {
			StageActor *actor = manager->owner;
			if (actor->actorType == 1) {
				s32 player = actor->linked_player;
				if ((u32)player < 2) {
					this->riders[player] = actor;
				}
			}
		}
		platform++;
	}
	return this->riders;
}

bool Unk_ov100_02188fe8::onUpdate_0()
{
	WheelInfo *info = this->info;
	WheelPlatformInfo *platformInfo = info->platforms;
	RotatingPlatform *platform = this->platforms;
	RotatingPlatform *end = platform + info->platformCount;
	while (platform < end) {
		if (this->linked) {
			s16 angle = platformInfo->angle + this->rotation.z;
			if (angle >= -0x3f00 && angle <= 0x3f00) {
				platform->link();
				platform->angle = angle;
				platform->update();
			} else {
				platform->unlink();
			}
		} else {
			platform->unlink();
		}
		platform++;
		platformInfo++;
	}
	this->destroyInactive(0);
	return true;
}

s32 Unk_ov100_02188fe8::onDestroy()
{
	if (this->_478) {
		RotatingPlatform *platform = this->platforms;
		if (platform) {
			RotatingPlatform *end = platform + this->info->platformCount;
			while (platform < end) {
				platform->unlink();
				platform++;
			}
		}
		this->_478 = 0;
		return 0;
	}
	return 1;
}
