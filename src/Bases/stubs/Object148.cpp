#include "Object148.hpp"
#include "../Player/PlayerActor.hpp"

extern Vec3_32 data_ov000_020caed8[];
extern s16 data_ov038_021432cc[2];
extern s32 data_ov038_021432d0[2];
extern s32 data_ov038_021432d8[2];
extern s32 data_ov038_021432e0[2];
extern s16 data_ov038_021432e8[8];
extern s16 data_ov038_021432f8[8];
extern s16 data_ov038_02143308[8];
extern const AcConfig data_ov038_02143318;

extern "C" {
	s32 func_0200acc4(s32);
	bool func_020433f8(s16 *, s32, s16);
	bool func_02043464(void *, s32, s32);
	void func_02043604(s16 *, s32, s32, s32);
	u8 func_02043674(void *, s32, s32, s32, s32);
	s32 func_02043b6c(s32, s32);
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

// Angles are stored with 12 fractional bits
static inline s32 angleOf(u32 phase)
{
	return (phase & 0xffff000) >> 12;
}


// 0x02143368
ActorProfile Object148_Profile = { Object148::create, 148, 172, Object148::loadResources };

void *Object148::create()
{
	return new Object148();
}

bool Object148::switchState(StateFunction function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->*updateFunction)();
	}
	this->prevFunction = this->updateFunction;
	this->updateFunction = function;
	this->updateStep = 0;
	(this->*updateFunction)();
	return true;
}

void Object148::updateState()
{
	(this->*updateFunction)();
}

bool Object148::func_ov038_02142c00()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(0, 0, 0x1800, 0);
		this->velocity.set(data_ov038_021432d8[this->direction], 0, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 playerID = ((StageActor *)this->getDistanceToPlayer(0, 0))->linked_player;
		this->applyVelocity();
		const Vec3_32 *movement = &data_ov000_020caed8[playerID];
		this->position.x += movement->x;
		s32 playerX = func_0200acc4(playerID);
		if ((this->direction == 0 && this->position.x > playerX + 0x20000) || (this->direction != 0 && this->position.x < playerX - 0x20000)) {
			this->targetPlayer = playerID;
			this->switchState(&Object148::func_ov038_021429cc);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object148::func_ov038_021429cc()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(2, 0, 0x800, 0);
		this->velH = data_ov038_021432d8[this->direction];
		this->phase = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->phase += 0x100000;
		func_02043464(&this->velH, data_ov038_021432e0[this->direction], 32);
		this->velocity.x = scaleBy(this->velH, _FixedCos(this->phase >> 12));
		this->velocity.y = scaleBy(0x600, _FixedSin(this->phase >> 12));
		this->applyVelocity();
		const Vec3_32 *movement = &data_ov000_020caed8[this->targetPlayer];
		this->position.x += movement->x;
		if (this->phase >= 0xc000000) {
			Vec3_32 *target = &((StageActor *)Game::getPlayer(this->targetPlayer))->position;
			this->target = *target;
			if (this->target.y + 0x28000 <= this->position.y) {
				this->switchState(&Object148::func_ov038_0214270c);
			} else {
				this->switchState(&Object148::func_ov038_02142414);
			}
			return true;
		}
		this->rotation.y = data_ov038_021432cc[this->direction] + (this->phase >> 12);
		if (this->rotation.z != -0x4000) {
			if (!func_02043674(&this->rotation.z, -0x4000, 64, 0x200, 64)) {
				this->rotation.z = -0x4000;
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object148::func_ov038_0214270c()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(3, 0x40000000, 0x800, 0);
		this->heightIndex = (this->position.y - this->target.y - 0x30000) >> 16;
		if ((s16)this->heightIndex < 0) {
			this->heightIndex = 0;
		} else if (this->heightIndex > 7) {
			this->heightIndex = 7;
		}
		this->divePhase = 0;
		this->rollLeft = 0x1c000;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		Vec3_32 *target = &((StageActor *)Game::getPlayer(this->targetPlayer))->position;
		if (this->phase < 0x10000000) {
			this->phase += data_ov038_021432f8[this->heightIndex] << 12;
		}
		this->divePhase += data_ov038_02143308[this->heightIndex] << 12;
		if (this->divePhase > 0x8000000) {
			this->divePhase = 0x8000000;
		}
		if (this->rollLeft != 0) {
			this->rollLeft -= 0x800;
			this->rotation.z -= 0x800;
		}
		this->velocity.x = scaleBy(this->velH, _FixedCos(angleOf(this->phase)));
		this->velocity.y = scaleBy(-data_ov038_021432e8[this->heightIndex], _FixedSin(angleOf(this->divePhase)));
		const Vec3_32 *movement = &data_ov000_020caed8[this->targetPlayer];
		this->position.x += movement->x;
		this->applyVelocity();
		func_020433f8(&this->rotation.y, func_02043b6c(this->velocity.x, -this->velocity.y), 0x200);
		func_020433f8(&this->rotation.x, func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]), 0x200);
		if ((this->direction == 0 && this->position.x > target->x + 0x10000) || (this->direction != 0 && this->position.x < target->x - 0x10000)) {
			this->switchState(&Object148::func_ov038_021425b4);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object148::func_ov038_021425b4()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(0, 0, 0x2000, 0);
		this->minVelocity.x = data_ov038_021432d0[this->direction];
		this->minVelV = 0x4000;
		this->accelV = -0x300;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		const Vec3_32 *movement = &data_ov000_020caed8[this->targetPlayer];
		this->position.x += movement->x;
		this->applyVelocity();
		this->updateHorizontalVelocity();
		this->StepVelocityYClamped();
		func_02043604(&this->rotation.x, func_02043b6c(-(this->velocity.y - 0x1000), this->velocity.x * data_ov000_020c4ec4[this->direction]), 8, 0x400);
		s16 angle = data_ov038_021432cc[this->direction];
		if (this->rotation.y != angle) {
			func_02043604(&this->rotation.y, angle, 16, 0x400);
		}
		if (this->rotation.z != 0) {
			func_02043604(&this->rotation.z, 0, 16, 0x400);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object148::func_ov038_02142414()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(0, 0, 0x1800, 0);
		this->velH = data_ov038_021432e0[this->direction];
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->phase += 0x100000;
		if (this->phase > 0x10000000) {
			this->phase = 0x10000000;
		}
		this->velocity.x = scaleBy(this->velH, _FixedCos(angleOf(this->phase)));
		this->velocity.y = scaleBy(0x600, _FixedSin(angleOf(this->phase)));
		this->applyVelocity();
		const Vec3_32 *movement = &data_ov000_020caed8[this->targetPlayer];
		this->position.x += movement->x;
		this->rotation.y = data_ov038_021432cc[this->direction] + (this->phase >> 12);
		if (this->rotation.z != 0) {
			func_02043604(&this->rotation.z, 0, 16, 0x400);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object148::loadResources()
{
	FS::Cache::loadFile(0x4ed, false);
	FS::Cache::loadFile(0x4ec, false);
	return true;
}

bool Object148::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4ed);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ec), 0, 0, 0)) {
		return true;
	}
	return false;
}

s32 Object148::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0xc00);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov038_021432cc[this->direction];
	this->centerOffset.set(0, 0, 0);
	this->_34c = 111;
	this->colliderConfig.rect.x = data_ov038_02143318.rect.x;
	this->colliderConfig.rect.y = data_ov038_02143318.rect.y;
	this->colliderConfig.rect.halfWidth = data_ov038_02143318.rect.halfWidth;
	this->colliderConfig.rect.halfHeight = data_ov038_02143318.rect.halfHeight;
	this->colliderConfig.group = data_ov038_02143318.group;
	this->colliderConfig.attack = data_ov038_02143318.attack;
	this->colliderConfig.detectGroups = data_ov038_02143318.detectGroups;
	this->colliderConfig.detectAttacks = data_ov038_02143318.detectAttacks;
	this->colliderConfig.options = data_ov038_02143318.options;
	this->colliderConfig.callback = data_ov038_02143318.callback;
	this->activeCollider.init(this, this->colliderConfig, 0);
	this->activeCollider.link();
	this->switchState(&Object148::func_ov038_02142c00);
	return 1;
}

bool Object148::onUpdate_0()
{
	this->updateState();
	this->destroyInactive(0);
	return true;
}

void Object148::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u8 side = (u32)(this->activeCollider._3c & 0x80000000) >> 31;
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result == 1) {
			this->linked_player = player->linked_player;
			this->_3ee = side;
			this->collisionType |= 0x2000;
		}
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
}

void Object148::_42(u32 x, u32 y, u32 z, u8 mode)
{
	Vec3_32 position;
	StageEntity::_42(x, y, z, mode);
	position = func_02045bdc(&this->position, &this->centerOffset);
	func_02022b64(157, &position);
	func_02022b64(158, &position);
}

void Object148::onStomped()
{
	this->direction = this->_3ee;
	this->_42(data_ov000_020c4ec4[this->direction] << 11, 0, -0x300, 0);
}

void Object148::_30()
{
	Vec3_32 position;
	StageEntity::_30();
	position = func_02045bdc(&this->position, &this->centerOffset);
	func_02022b64(157, &position);
	func_02022b64(158, &position);
}

s32 Object148::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->applyFireballWiggle();
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->_35c);
	return 1;
}

void Object148::pendingDestroy()
{
}

s32 Object148::onDestroy()
{
	return 1;
}
