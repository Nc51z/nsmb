#include "Object179.hpp"

extern WheelInfo data_ov100_02188e4c;

extern "C" {
	void func_ov010_020ea18c(UnkPath *, Vec2_32 *, s32, s32);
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
