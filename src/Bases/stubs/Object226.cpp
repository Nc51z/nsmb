#include "Object226.hpp"
#include "../Player/PlayerBase.hpp"

namespace Nitro {
	void func_0205a0d8(Ns3dModelData *, u32, u32);
}
extern AcConfig data_ov087_0217f5e0;

static inline bool isPlayer(PlayerBase *actor)
{
	return actor->actorType == 1;
}

static inline bool isMini(PlayerBase *player)
{
	return player->powerup == 3;
}

s32 Object226::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateY(Game_modelMatrix, this->rotation.y);
	MTX::rotateX(Game_modelMatrix, this->rotation.x + 0x800);
	MTX::rotateZ(Game_modelMatrix, this->rotation.z);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->scale);
	return 1;
}

bool Object226::onHeapCreated()
{
	void *modelFile = FS::Cache::getFile(0x611);
	if (!this->modelAnm.create(modelFile, FS::Cache::getFile(0x610), 0, 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x612), 0, this->modelAnm.texture)) {
		return false;
	}
	return true;
}

s32 Object226::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1200);
	this->position.z = 0x100000;
	Nitro::func_0205a0d8(this->modelAnm.model, 0, 5);
	Nitro::func_0205a0d8(this->modelAnm.model, 1, 6);
	this->modelAnm.init(0, 0, 0x800, 0);
	this->animationCtrl.init(0, 0, 0x800, 0);
	this->_4e5 = this->settings & 1;
	this->activeCollider.init(this, data_ov087_0217f5e0, 0);
	this->activeCollider.link();
	return 1;
}

void Object226::func_ov087_0217f388(ActiveCollider *self, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	StageEntity *entity = (StageEntity *)self->owner;
	if (!isPlayer(player)) {
		return;
	}
	if (isMini(player)) {
		self->_1c0 &= ~1;
		return;
	}
	Vec3_32 *playerPosition = &player->position;
	Vec3_32 *position = &entity->position;
	s32 playerX = playerPosition->x;
	s32 x = position->x;
	s32 distanceX = playerX - x;
	s32 distanceY = playerPosition->y - position->y;
	if (distanceX < 0) {
		distanceX = -distanceX;
	}
	s32 limit;
	if (distanceY > 0) {
		limit = _FixedMul(distanceY, 0x500) + 0x18000;
	} else {
		limit = 0x18000;
	}
	if (distanceX > limit) {
		self->_1c0 &= ~1;
		return;
	}
	s32 accelerationX = playerX < x ? 0xe00 : -0xe00;
	s32 accelerationY = distanceY < 0x10000 ? -0x3000 : -0x1b00;
	player->acceleration.set(accelerationX, accelerationY, 0);
}

extern "C" void func_ov087_0217ee78(void *, u32);

extern "C" void func_02012314(u32, u32);

extern "C" void func_ov087_0217ee2c(Object226 *self)
{
	Vec3_32 position;
	s32 z = self->position.z;
	s32 y = self->position.y + 0x60000;
	position.x = self->position.x;
	position.y = y;
	position.z = z;
	func_02012314(0x9c, (u32)&position);
}

struct Unk_0217ee78 {
	typedef bool (Unk_0217ee78::*StateFunc)(u32);

	u8 _pad_000[0x4c8];
	StateFunc state; // 0x4c8
};

extern "C" bool func_ov087_0217eee0(Unk_0217ee78 *, Unk_0217ee78::StateFunc, u32);
extern Unk_0217ee78::StateFunc data_ov087_0217f894;

extern "C" void func_ov087_0217ee78(void *object, u32 arg)
{
	Unk_0217ee78 *self = (Unk_0217ee78 *)object;
	if (self->state == NULL) {
		func_ov087_0217eee0(self, data_ov087_0217f894, 0);
	}
	(self->*self->state)(arg);
}

bool Object226::loadResources()
{
	FS::Cache::loadFile(0x611, false);
	FS::Cache::loadFile(0x610, false);
	FS::Cache::loadFile(0x612, false);
	return true;
}

bool Object226::onUpdate_0()
{
	func_ov087_0217ee78(this, 0);
	this->modelAnm.frameController.update();
	this->animationCtrl.update();
	this->destroyInactive(0);
	return true;
}

void *Object226::create()
{
	return new Object226();
}

// 0x0217f89c
ActorProfile Object226_Profile = { Object226::create, 226, 189, Object226::loadResources };

Object226::Object226()
{
	StateFunc none = NULL;
	this->state = none;
	this->_4d0 = none;
}
