#include "Object234.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" void func_02012314(u32, Vec3_32 *);
extern "C" s8 func_ov101_02185d8c(u32);
extern s16 data_ov101_0218727c[];
extern s16 data_ov101_02187284[];
extern Collider *data_ov101_0218728c;
extern Vec3_32s data_ov101_021872a8[];
extern AcConfig data_ov101_021872d8[];

extern "C" void Actor::wrapPosition(Vec3_32 *, Vec3_16 *, u32);
static inline void wrap(Vec3_32 *position, Vec3_16 *rotation)
{
	Actor::wrapPosition((u32)position, (u32)rotation, 0);
}

static inline bool isPlayer(StageActor *actor)
{
	return actor->actorType == 1;
}

// 0x02187468
ActorProfile Object234_Profile = { Object234::create, 234, 197, Object234::loadResources };

void *Object234::create()
{
	return new Object234();
}

bool Object234::loadResources()
{
	FS::Cache::loadFile(0x4e2, false);
	FS::Cache::loadFile(0x502, false);
	FS::Cache::loadFile(0x4e4, false);
	return true;
}

// Hurts the player that touches the collider
void func_ov101_02185d9c(ActiveCollider *self, ActiveCollider *other)
{
	StageActor *owner = (StageActor *)self->owner;
	PlayerBase *player = (PlayerBase *)other->owner;
	if (isPlayer(player)) {
		player->virt_25(owner, 0, 0x4000, 0);
	}
}

s8 func_ov101_02185d8c(u32 settings)
{
	return settings & 3;
}

Object234::Object234()
{
	StateFunc none = NULL;
	this->state = none;
	this->_5d0 = none;
	this->type = func_ov101_02185d8c(this->settings);
}

Object234::~Object234()
{
}

bool Object234::onHeapCreated()
{
	if (!this->_3f4.create(FS::Cache::getFile(0x4e2), 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->_3f4.drawable, FS::Cache::getFile(0x4e4), 0, NULL)) {
		return false;
	}
	if (this->_484.create(FS::Cache::getFile(0x502), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object234::onCreate()
{
	s32 type = this->type;
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	this->activeSize.x = 0x50;
	this->activeSize.y = 0x50;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0x50;
	this->renderSize.y = 0x50;
	this->scale.set(0x1000);
	this->position.z = 0x100000;
	this->rotation.x = 0;
	this->rotation.y = 0;
	this->rotation.z = data_ov101_0218727c[type];
	this->_540.set(0x1000);
	this->_550.x = 0;
	this->_550.y = 0;
	this->_550.z = data_ov101_02187284[type];
	this->activeCollider.init(this, data_ov101_021872d8[type], 0);
	this->activeCollider.link();
	this->collider.init(this, &data_ov101_0218728c, 0, 0, 0);
	this->collider.link();
	return 1;
}

s32 Object234::onRender()
{
	Vec3_32s *offset = &data_ov101_021872a8[this->type];
	Vec3_32 position(this->position.x + offset->x, this->position.y + offset->y, this->position.z + offset->z);
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition(&position, &rotation, 0);
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	position = this->position;
	rotation = this->_550;
	Actor::wrapPosition(&position, &rotation, 0);
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->_484.matrix = Game_modelMatrix;
	this->_484.render(&this->_540);
	return 1;
}

bool Object234::onUpdate_0()
{
	this->updateState(0);
	this->destroyInactive(0);
	this->collider.updatePosition();
	return true;
}

bool Object234::switchState(StateFunc function, u32 arg)
{
	if (this->state != function) {
		if (this->state) {
			this->stateStep = -1;
			(this->*state)(arg);
		}
		this->_5d0 = this->state;
		this->state = function;
		this->stateStep = 0;
		(this->*state)(arg);
	}
	return true;
}

void Object234::updateState(u32 arg)
{
	if (!this->state) {
		this->switchState(&Object234::animate, 0);
	}
	(this->*state)(arg);
}

bool Object234::animate(u32)
{
	if (this->stateStep == 0) {
		this->stateStep++;
	} else if (this->stateStep != -1) {
		this->animationCtrl.update();
		func_02012314(0x87, &this->position);
	}
	return true;
}
