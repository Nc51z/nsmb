#include "Object225.hpp"
#include "../Player/PlayerBase.hpp"

namespace Nitro {
	void func_0205a0d8(Ns3dModelData *, u32, u32);
}
extern "C" void func_ov086_0217e3e0(void *, u32);
void func_02012314(u32, u32);
u16 func_02043398(u16 *);
extern AcConfig data_ov086_0217eb40;

static inline bool isPlayer(PlayerBase *actor)
{
	return actor->actorType == 1;
}

static inline bool isMini(PlayerBase *player)
{
	return player->powerup == 3;
}

static inline bool hasAction(PlayerBase *player, u8 action)
{
	return player->_7a9 == action;
}

static inline bool isInactive(SpinClass *spin)
{
	return spin->active == 0;
}

bool Object225::onUpdate_0()
{
	func_ov086_0217e3e0(this, 0);
	this->modelAnm.update();
	this->animationCtrl.update();
	this->destroyInactive(0);
	Vec3_32 soundPosition;
	soundPosition.set(this->position.x, this->position.y + 0x60000, this->position.z);
	func_02012314(0x67, (u32)&soundPosition);
	return true;
}

s32 Object225::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateY(Game_modelMatrix, this->rotation.y);
	MTX::rotateX(Game_modelMatrix, this->rotation.x + 0x800);
	MTX::rotateZ(Game_modelMatrix, this->rotation.z);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->scale);
	return 1;
}

bool Object225::onHeapCreated()
{
	void *modelFile = FS::Cache::getFile(0x5ce);
	if (!this->modelAnm.create(modelFile, FS::Cache::getFile(0x5cd), 0, 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x5cf), 0, this->modelAnm.texture)) {
		return false;
	}
	return true;
}

s32 Object225::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1200);
	this->position.z = 0x100000;
	this->_4d8 = 0;
	this->_4dc = 0;
	Nitro::func_0205a0d8(this->modelAnm.model, 0, 5);
	Nitro::func_0205a0d8(this->modelAnm.model, 1, 6);
	this->modelAnm.init(0, 0, 0x800, 0);
	this->animationCtrl.init(0, 0, 0x800, 0);
	this->activeCollider.init(this, data_ov086_0217eb40, 0);
	this->activeCollider.link();
	return 1;
}

void Object225::func_ov086_0217e8fc(ActiveCollider *self, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	StageEntity *entity = (StageEntity *)self->owner;
	if (!isPlayer(player)) {
		return;
	}
	if (isMini(player)) {
		return;
	}
	if (!player->func_ov011_0212bf6c() && !hasAction(player, 6)) {
		return;
	}
	SpinClass *spin = &player->spin;
	Vec3_32 *center = &entity->position;
	Vec3_32 *position = &player->position;
	spin->_21 = 1;
	if (isInactive(spin)) {
		s32 distance = position->x - center->x;
		spin->active = 1;
		spin->radius = distance;
		spin->angle = 0;
		spin->timer = 10;
		spin->pos.x = center->x;
		spin->pos.y = center->y;
		spin->pos.z = center->z;
		if (distance < 0) {
			spin->_22 = 1;
		} else {
			spin->_22 = 0;
		}
		player->virt_24();
	} else {
		spin->angle += 0x800;
		Math::expLerp(&spin->radius, 0, 0x800, 0x100, 0x2000);
	}
	s32 previousX = position->x;
	position->x = center->x + _FixedMul(spin->radius, _FixedCos((u16)spin->angle));
	if (position->x - previousX < 0) {
		spin->_14 = -0x800;
	} else {
		spin->_14 = 0x800;
	}
	if (func_02043398(&spin->timer) == 0) {
		player->velocity.y = 0x1000;
	}
}

struct Unk_0217e3e0 {
	typedef bool (Unk_0217e3e0::*StateFunc)(u32);

	u8 _pad_000[0x4c8];
	StateFunc state; // 0x4c8
};

extern "C" bool func_ov086_0217e448(Unk_0217e3e0 *, Unk_0217e3e0::StateFunc, u32);
extern Unk_0217e3e0::StateFunc data_ov086_0217ec80;

extern "C" void func_ov086_0217e3e0(void *object, u32 arg)
{
	Unk_0217e3e0 *self = (Unk_0217e3e0 *)object;
	if (self->state == NULL) {
		func_ov086_0217e448(self, data_ov086_0217ec80, 0);
	}
	(self->*self->state)(arg);
}

bool Object225::loadResources()
{
	FS::Cache::loadFile(0x5ce, false);
	FS::Cache::loadFile(0x5cd, false);
	FS::Cache::loadFile(0x5cf, false);
	return true;
}

bool Object225::func_ov086_0217e3c4()
{
	if (this->_4e8 == 0) {
		this->_4e8++;
	}
	return true;
}

void *Object225::create()
{
	return new Object225();
}

// 0x0217ec88
ActorProfile Object225_Profile = { Object225::create, 225, 188, Object225::loadResources };

Object225::Object225()
{
}
