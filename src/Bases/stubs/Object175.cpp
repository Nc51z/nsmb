#include "Object175.hpp"
#include "../Player/PlayerActor.hpp"

extern s32 data_ov086_0217eb38[];
extern s32 data_ov086_0217eb30[];
extern s16 data_ov086_0217eb18[][2];
extern u8 data_ov086_0217eb14[];
extern Mat4x3 data_02085b20;
extern s32 data_ov086_0217eb28[];
extern "C" {
	bool func_ov010_020dae94(void *);
	void func_ov010_020db118(void *, s32);
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
}

extern s32 data_ov086_0217eb20[];
extern "C" bool func_ov010_020daecc();
extern "C" bool func_ov010_020db1b4(void *, s32);
extern "C" void func_ov010_020db1e0(s32);

s32 Object175::onDestroy()
{
	this->func_ov086_0217e1e0();
	return 1;
}

bool Object175::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(data_ov086_0217eb20[this->_621 & 1]), 0, 0)) {
		return false;
	}
	return func_ov010_020db1b4(&this->textureVec3, 0x588);
}

bool Object175::loadResources()
{
	FS::Cache::loadFile(0x586, false);
	FS::Cache::loadFile(0x585, false);
	func_ov010_020db1e0(0x588);
	return func_ov010_020daecc();
}

void *Object175::create()
{
	return new Object175();
}

// 0x0217eb60
ActorProfile Object175_Profile = { Object175::create, 175, 214, Object175::loadResources };

s32 Object175::onRender()
{
	Nitro::func_01ff9010();
	this->func_ov086_0217e0dc();
	{
		Vec3_32 position = this->position;
		position.z -= 0x800;
		MTX::setTranslation(Game_modelMatrix, position);
	}
	MTX::rotateZ(Game_modelMatrix, this->_61c - 0x4000);
	this->model.matrix = Game_modelMatrix;
	static Vec3_32 modelScale(0x1000, 0x1000, 0x1000);
	this->model.render(&modelScale);
	return 1;
}

bool Object175::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->_61c += this->_61e;
	this->func_ov086_0217df4c();
	this->func_ov086_0217e054();
	this->func_ov086_0217e1a4();
	return true;
}

s32 Object175::onCreate()
{
	u32 settings = this->settings;
	u32 type = settings & 1;
	this->_621 = type & 1;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	func_ov010_020db118(&this->textureVec3, 0);
	type &= 1;
	this->_618 = data_ov086_0217eb38[type];
	this->_608.set(data_ov086_0217eb30[type], 0x8000, 0);
	this->_61e = data_ov086_0217eb18[(settings & 0x1000000) >> 24][(settings & 0x10000) >> 16];
	this->_620 = data_ov086_0217eb14[type];
	this->_61c = 0;
	this->func_ov086_0217e214(type);
	this->func_ov086_0217e054();
	this->func_ov086_0217e020();
	return 1;
}

void Object175::func_ov086_0217df4c()
{
	s32 top = data_ov000_020cae0c[data_02085a7c];
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		for (PlatformManager *manager = platform->manager; manager; manager = manager->next) {
			PlayerActor *player = (PlayerActor *)manager->owner;
			if (player->actorType == 1) {
				s32 height = 0x1c000;
				if (player->powerup == 3) {
					height += 0x40000;
				}
				if (platform->center.y + this->position.y < top - height) {
					player->virt_20(0x1000, 0, 0, 1, 0);
				}
			}
		}
		platform++;
	} while (platform < end);
}

void Object175::func_ov086_0217e020()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		platform->link();
		platform++;
	} while (platform < end);
}

void Object175::func_ov086_0217e1e0()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		platform->unlink();
		platform++;
	} while (platform < end);
}

void Object175::func_ov086_0217e1a4()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		platform->update();
		platform++;
	} while (platform < end);
}

void Object175::func_ov086_0217e054()
{
	s16 angle = this->_61c;
	s32 radius = this->_620;
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		s32 cosine = _FixedCos((u16)angle);
		s32 sine = _FixedSin((u16)angle);
		platform->center = Vec2_32(cosine * radius, sine * radius);
		angle += 0x5555;
		platform++;
	} while (platform < end);
}

void Object175::func_ov086_0217e0dc()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		Vec3_32 position = this->position;
		position.x += platform->center.x;
		position.y += platform->center.y;
		position.x &= -0x1000;
		position.y &= -0x1000;
		Nitro::func_02062418(&data_02085b20);
		func_ov010_020daf10(&this->textureVec3, &position, &this->_608, this->_618, 0);
		platform++;
	} while (platform < end);
}

void Object175::func_ov086_0217e214(u32 type)
{
	s32 width = data_ov086_0217eb28[type];
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		platform->init(this, 0, 0, 0x8000, width, -width, 0, 0, 0);
		platform++;
	} while (platform < end);
}
