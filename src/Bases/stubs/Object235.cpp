#include "Object235.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" {
	u16 func_020433b0(u16 *);
	void func_ov000_020a44b0(ActiveCollider *, u32);
	s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
}
extern u32 data_ov000_020ca8c0;
extern const AcConfig data_ov101_021873d8;
extern const AcConfig data_ov101_021873f4;
extern const AcConfig data_ov101_02187410;
extern "C" s8 func_ov101_02186ab4(u32);
extern s16 data_ov101_02187348[];
extern s16 data_ov101_02187350[];
extern Vec3_16s data_ov101_02187358[];
extern Vec3_16s data_ov101_0218735a[]; // y of the previous table
extern Vec3_16s data_ov101_0218735c[]; // z of the previous table
extern Collider *data_ov101_02187370;
extern Vec3_32s data_ov101_0218738c[];
extern AcConfig data_ov101_021873bc[];
extern Object235::StateFunc data_ov101_02187598;
extern Object235::StateFunc data_ov101_021875a0;

static inline bool isPlayer(StageActor *actor)
{
	return actor->actorType == 1;
}

bool Object235::loadResources()
{
	FS::Cache::loadFile(0x4e3, false);
	FS::Cache::loadFile(0x502, false);
	FS::Cache::loadFile(0x4e4, false);
	return true;
}

bool Object235::onUpdate_0()
{
	this->updateState(0);
	this->destroyInactive(0);
	this->animationCtrl.update();
	this->collider.updatePosition();
	return true;
}

s32 Object235::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->_550;
	Actor::wrapPosition(&position, &rotation, 0);
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->_484.matrix = Game_modelMatrix;
	this->_484.render(&this->_540);
	if (this->isState(data_ov101_021875a0)) {
		Vec3_32s *offset = &data_ov101_0218738c[this->type];
		position.set(this->position.x + offset->x, this->position.y + offset->y, this->position.z + offset->z);
		rotation = this->rotation;
		Actor::wrapPosition(&position, &rotation, 0);
		MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
		MTX::rotateZ(Game_modelMatrix, rotation.z);
		this->_3f4.matrix = Game_modelMatrix;
		this->_3f4.render(&this->scale);
	}
	return 1;
}

bool Object235::onHeapCreated()
{
	if (!this->_3f4.create(FS::Cache::getFile(0x4e3), 0, 0)) {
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

s32 Object235::onCreate()
{
	s32 type = this->type;
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	this->activeSize.x = 0xb0;
	this->activeSize.y = 0xb0;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0xb0;
	this->renderSize.y = 0xb0;
	this->scale.set(0x1000);
	this->position.z = 0x100000;
	this->_5e0 = 1;
	this->rotation.x = 0;
	this->rotation.y = 0;
	this->rotation.z = data_ov101_02187348[type];
	this->_540.set(0x1000);
	this->_550.x = 0;
	this->_550.y = 0;
	this->_550.z = data_ov101_02187350[type];
	this->_5e4 = 0;
	this->_55c.x = data_ov101_02187358[type].x;
	this->_55c.y = data_ov101_0218735a[type].x;
	this->_55c.z = data_ov101_0218735c[type].x;
	this->activeCollider.init(this, data_ov101_021873bc[type], 0);
	this->collider.init(this, &data_ov101_02187370, 0, 0, 0);
	this->collider.link();
	this->switchState(data_ov101_02187598, 0);
	if (data_0208b168._0->_c == 0x2f) {
		this->_3e6 = 1;
	}
	return 1;
}

s8 func_ov101_02186ab4(u32 settings)
{
	return settings & 3;
}

// Hurts the player that touches the collider
void func_ov101_02186ac4(ActiveCollider *self, ActiveCollider *other)
{
	StageActor *owner = (StageActor *)self->owner;
	PlayerBase *player = (PlayerBase *)other->owner;
	if (isPlayer(player)) {
		player->virt_25(owner, 0, 0x4000, 0);
	}
}

void *Object235::create()
{
	return new Object235();
}

// 0x021875b0
ActorProfile Object235_Profile = { Object235::create, 235, 198, Object235::loadResources };

Object235::Object235()
{
	StateFunc none = NULL;
	this->state = none;
	this->_5d8 = none;
	this->type = func_ov101_02186ab4(this->settings);
}

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

bool Object235::switchState(StateFunc function, u32 arg)
{
	if (this->state != function) {
		if (this->state) {
			this->stateStep = -1;
			(this->*state)(arg);
		}
		this->_5d8 = this->state;
		this->state = function;
		this->stateStep = 0;
		(this->*state)(arg);
	}
	return true;
}

void Object235::updateState(u32 arg)
{
	if (!this->state) {
		this->switchState(&Object235::rest, 0);
	}
	(this->*state)(arg);
}

bool Object235::rest(u32)
{
	if (this->stateStep == 0) {
		this->stateStep++;
		this->timer = 120;
	} else if (this->stateStep != -1) {
		if (!(data_ov000_020ca8c0 & 3)) {
			if (this->timer < 45) {
				Vec3_32s *offset = &data_ov101_0218738c[this->type];
				Vec3_32 position(this->position.x + offset->x, this->position.y + offset->y, this->position.z);
				this->_5e4 = func_02022890(this->_5e4, 0x6a, &position, (s32)&this->_55c, 0, 0, 0);
			}
			if (!func_020433b0((u16 *)&this->timer)) {
				this->switchState(&Object235::blow, 0);
			}
		}
	}
	return true;
}

bool Object235::blow(u32)
{
	if (this->stateStep != -1) {
		if (this->stateStep == 0) {
			this->stateStep++;
			this->timer = 90;
			return true;
		}
		if (this->stateStep == 1) {
			this->stateStep++;
			func_02012398(0x86, &this->position);
		}
		if (!func_020433b0((u16 *)&this->timer) || (data_ov000_020ca8c0 & 3)) {
			this->scale.x -= 0x1e0;
			if (this->scale.x < 0x100) {
				this->scale.x = 0x100;
				this->switchState(&Object235::rest, 0);
			}
			this->scale.y = this->scale.x;
		} else {
			this->scale.x += 0x1e0;
			if (this->scale.x > 0x1000) {
				this->scale.x = 0x1000;
			}
			this->scale.y = this->scale.x;
		}
		switch (this->type) {
		case 2:
			this->resizeUp();
			break;
		case 3:
			this->resizeDown();
			break;
		case 1:
			this->resizeLeft();
			break;
		case 0:
		default:
			this->resizeRight();
			break;
		}
		func_ov000_020a44b0(&this->activeCollider, 0);
	}
	return true;
}

void Object235::resizeRight()
{
	this->activeCollider.rect.x = fixedMul(data_ov101_021873bc[0].rect.x, this->scale.x);
	this->activeCollider.rect.halfWidth = fixedMul(data_ov101_021873bc[0].rect.halfWidth, this->scale.x);
	this->activeCollider.rect.halfHeight = fixedMul(data_ov101_021873bc[0].rect.halfHeight, this->scale.x);
}

void Object235::resizeLeft()
{
	this->activeCollider.rect.x = fixedMul(data_ov101_021873d8.rect.x, this->scale.x);
	this->activeCollider.rect.halfWidth = fixedMul(data_ov101_021873d8.rect.halfWidth, this->scale.x);
	this->activeCollider.rect.halfHeight = fixedMul(data_ov101_021873d8.rect.halfHeight, this->scale.x);
}

void Object235::resizeUp()
{
	this->activeCollider.rect.y = fixedMul(data_ov101_021873f4.rect.y, this->scale.x);
	this->activeCollider.rect.halfWidth = fixedMul(data_ov101_021873f4.rect.halfWidth, this->scale.x);
	this->activeCollider.rect.halfHeight = fixedMul(data_ov101_021873f4.rect.halfHeight, this->scale.x);
}

void Object235::resizeDown()
{
	this->activeCollider.rect.y = fixedMul(data_ov101_02187410.rect.y, this->scale.x);
	this->activeCollider.rect.halfWidth = fixedMul(data_ov101_02187410.rect.halfWidth, this->scale.x);
	this->activeCollider.rect.halfHeight = fixedMul(data_ov101_02187410.rect.halfHeight, this->scale.x);
}
