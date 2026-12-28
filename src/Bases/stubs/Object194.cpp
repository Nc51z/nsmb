#include "Object194.hpp"
#include "../Player/PlayerActor.hpp"

extern u8 data_02085b20;
extern s16 _FixedSinCosTbl[];

extern "C" {
	void func_ov090_0217e3f8(Object194Rope *, Vec3_32 *, s32);
	void func_ov090_0217e478(Object194Rope *, s32);
	bool func_ov010_020dae94(void *);
}

static inline s32 sineOf(u16 angle)
{
	return _FixedSinCosTbl[(angle >> 4) * 2];
}

extern "C" bool func_0201c01c(void *);
extern "C" bool func_ov090_0217e4b4(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e4d8();

bool Object194::loadResources()
{
	func_ov090_0217e4d8();
	return func_ov010_020daecc();
}

s32 Object194::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object194::onHeapCreated()
{
	return func_ov090_0217e4b4(&this->rope);
}

void *Object194::create()
{
	return new Object194();
}

// 0x02185350
ActorProfile Object194_Profile = { Object194::create, 194, 240, Object194::loadResources };

s32 Object194::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov090_0217e3f8(&this->rope, &this->ropePosition, this->wobble);
	return 1;
}

bool Object194::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->wobbleAngle += 0x2000;
	this->wobbleAmplitude -= 0x100;
	if (this->wobbleAmplitude < 0) {
		this->wobbleAmplitude = 0;
	}
	this->func_ov090_021839a4();
	this->func_ov090_021838b8();
	(&this->rotatingPlatform)->update();
	s32 i;
	PlayerBase *player;
	Object194Rider *rider = this->riders;
	for (i = 0; i < 2; i++) {
		if (rider->timer != 0) {
			player = (PlayerBase *)Game::getPlayer(i);
			if (player) {
				if (player->func_ov011_0212c63c()) {
					rider->jumped = 1;
				}
				rider->timer--;
				if (rider->timer == 0 && rider->jumped != 0) {
					player->func_ov011_0212beb8(0x4c00, 16, 0, 1, 0);
					func_02012398(0x15e, &this->position);
				}
			}
		}
		rider++;
	}
	return true;
}

s32 Object194::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	u32 settings = this->settings;
	u32 length = (settings & 7) + 1;
	switch ((settings & 0x30) >> 4) {
	case 1:
		this->position.x -= 0x8000;
		break;
	case 2:
		this->position.x += 0x8000;
		break;
	}
	s32 height = (length << 16) + 0x4000;
	this->position.y -= height;
	this->ropePosition = this->position;
	this->ropePosition.y += height >> 1;
	u32 flags = 2;
	s32 right = 0x34000;
	s32 left = -0x34000;
	if (settings & 0x100) {
		flags |= 0x80;
		right -= 0x4000;
	}
	if (settings & 0x1000) {
		left += 0x4000;
		flags |= 0x100;
	}
	this->rotatingPlatform.init(this, 0, height >> 1, (height >> 1) + 0xc000, right, left, 0, 0);
	this->rotatingPlatform.flags = flags;
	this->rotatingPlatform.link();
	func_ov090_0217e478(&this->rope, height);
	Nitro::func_02066e98(0, this->riders, 4);
	this->wobbleAmplitude = 0;
	this->wobbleAngle = 0;
	this->func_ov090_021839a4();
	this->func_ov090_021838b8();
	(&this->rotatingPlatform)->update();
	return 1;
}

void Object194::func_ov090_021838b8()
{
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager; manager = manager->next) {
		PlayerBase *player = (PlayerBase *)manager->owner;
		if (player->actorType == 1) {
			s8 index = player->linked_player;
			if ((u32)index < 2) {
				Object194Rider *rider = &this->riders[index];
				if (player->_778 & 0x80000000) {
					rider->timer = 0;
					func_02012398(0x15e, &this->position);
				} else {
					rider->timer = 5;
					if (player->func_ov011_0212c4ec()) {
						rider->jumped = 1;
					} else {
						rider->jumped = 0;
					}
					func_02012398(0x15d, &this->position);
				}
				player->func_ov011_0212beb8(0x4000, 16, 0, 1, 0);
				this->wobbleAmplitude = 0x4000;
				this->wobbleAngle = 0;
			}
		}
	}
}

void Object194::func_ov090_021839a4()
{
	this->wobble = _FixedMul(this->wobbleAmplitude, -sineOf(this->wobbleAngle));
}
