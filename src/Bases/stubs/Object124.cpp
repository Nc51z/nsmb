#include "Object124.hpp"
#include "../Player/PlayerActor.hpp"

extern Object124::StateFunction data_ov110_0218a940;
extern Object124::StateFunction data_ov110_0218a948;
extern Object124::StateFunction data_ov110_0218a950;
extern Object124::StateFunction data_ov110_0218a958;
extern AcConfig data_ov110_0218a724;

extern "C" {
	void func_02022244(Vec3_32 *);
	void func_02045abc(Vec3_32 *, s32);
}

static inline Vec3_32 subtractCenters(const Vec3_32 &a, const Vec3_32 &aOffset, const Vec3_32 &b, const Vec3_32 &bOffset)
{
	Vec3_32 centerA = func_02045bdc(&a, &aOffset);
	Vec3_32 centerB = func_02045bdc(&b, &bOffset);
	return centerA.sub(&centerB);
}

static inline void wrapTransform(Vec3_32 &position, Vec3_16 &rotation)
{
	Actor::wrapPosition(&position, &rotation, 1);
}

bool Object124::onUpdate_0()
{
	this->func_ov110_0218a5a4();
	this->destroyInactive(0);
	return true;
}

void Object124::_24()
{
}

void Object124::_23()
{
}

void Object124::_21()
{
}

void Object124::onStomped()
{
}

bool Object124::loadResources()
{
	FS::Cache::loadFile(0x5f4, false);
	return true;
}

void Object124::func_ov110_0218a2ac()
{
	if (this->bouncedPlayers[0] >= 0) {
		this->func_ov110_0218a2ec(0);
	}
	if (this->bouncedPlayers[1] >= 0) {
		this->func_ov110_0218a2ec(1);
	}
}

bool Object124::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5f4), 0, 0)) {
		return true;
	}
	return false;
}

void *Object124::create()
{
	return new Object124();
}

Object124::StateFunction data_ov110_0218a940 = &Object124::func_ov110_02189f90;
Object124::StateFunction data_ov110_0218a958 = &Object124::func_ov110_02189efc;
Object124::StateFunction data_ov110_0218a950 = &Object124::func_ov110_02189e78;
Object124::StateFunction data_ov110_0218a948 = &Object124::func_ov110_02189de0;

// 0x0218a800
ActorProfile Object124_Profile = { Object124::create, 124, 143, Object124::loadResources };

s32 Object124::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	this->_35c = this->scale;
	wrapTransform(position, rotation);
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->_35c);
	return 1;
}

s32 Object124::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	u32 toRight = this->settings & 0xf;
	u32 offset = (this->settings >> 4) & 0xf;
	this->position.z = 0x80000;
	if (offset != 0) {
		if (toRight != 0) {
			this->position.x += offset << 13;
		} else {
			this->position.x -= offset << 13;
		}
	}
	this->scale.set(0x1000);
	this->activeCollider.init(this, data_ov110_0218a724, 0);
	this->activeCollider._aa = 1;
	this->activeCollider.link();
	this->_484.x = 0;
	this->_484.y = 0;
	this->_490.x = 0;
	this->_490.y = 0;
	this->_49d = 0xff;
	this->_49c = 0;
	this->centerOffset.set(0, 0, 0);
	this->_4ce[0] = -1;
	this->_4ce[1] = -1;
	if (data_ov000_020ca2a4.value != 0 && (data_ov000_020ca2cc & data_0208af3c) != 0) {
		this->switchState(&data_ov110_0218a950);
		return 1;
	}
	this->switchState(&data_ov110_0218a940);
	return 1;
}

bool Object124::func_ov110_02189de0()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->visible = 1;
		this->scale.x = 0;
		this->scale.y = 0;
		this->scale.z = 0;
	} else if (this->updateStep == -1) {
		this->activeCollider.link();
	} else {
		this->scale.x += 0x400;
		if (this->scale.x >= 0x1000) {
			this->scale.x = 0x1000;
			this->switchState(&data_ov110_0218a940);
		}
		this->scale.y = this->scale.x;
		this->scale.z = this->scale.x;
	}
	return true;
}

bool Object124::func_ov110_02189e78()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_33c != 0 && (this->_334 & data_0208af3c) == 0) {
			this->switchState(&data_ov110_0218a948);
		}
	}
	return true;
}

bool Object124::func_ov110_02189efc()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.unlink();
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
	} else if (this->updateStep == -1) {
		this->visible = 0;
	} else {
		this->scale.x -= 0x400;
		if (this->scale.x <= 0) {
			this->scale.x = 0;
			this->switchState(&data_ov110_0218a950);
		}
		this->scale.y = this->scale.x;
		this->scale.z = this->scale.x;
	}
	return true;
}

bool Object124::func_ov110_02189f90()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->wobbling = 0;
		this->wobbleTimer = 0;
		this->bouncedPlayers[0] = -1;
		this->bouncedPlayers[1] = -1;
		this->bounceTimers[0] = 0;
		this->bounceTimers[1] = 0;
		this->wobblePhase = ((Wifi::random() & 0x7fff) * 4) >> 15;
		if (this->wobblePhase == 1) {
			this->scale.y = 0x1100;
			this->scale.x = 0xf80;
		}
		if (this->wobblePhase == 3) {
			this->scale.y = 0xf80;
			this->scale.x = 0x1100;
		}
	} else if (this->updateStep != -1) {
		this->func_ov110_0218a2ac();
		if (this->wobbling != 0) {
			if (this->wobbleTimer != 0) {
				this->wobbleTimer--;
			}
			if (this->wobbleTimer == 0) {
				this->wobbling = 0;
				this->_4ce[0] = -1;
				this->_4ce[1] = -1;
				this->func_ov110_0218a148(0);
			} else {
				this->func_ov110_0218a148(1);
				if (this->wobbleTimer >= 16) {
					if (this->_4ce[0] >= 0) {
						((PlayerBase *)Game::getPlayer(0))->st1 |= 0x80;
					}
					if (this->_4ce[1] >= 0) {
						((PlayerBase *)Game::getPlayer(1))->st1 |= 0x80;
					}
				}
			}
		} else {
			this->func_ov110_0218a148(0);
		}
		if (this->_33c != 0 && (this->_334 & data_0208af3c) != 0) {
			this->switchState(&data_ov110_0218a958);
		}
	}
	return true;
}

void Object124::func_ov110_0218a148(u32 strong)
{
	s32 limit;
	if (strong != 0) {
		this->wobbleSpeed = 0x100;
		limit = this->wobbleLimit;
	} else {
		if (this->wobbleLimit > 0x1200) {
			this->wobbleLimit -= 8;
		} else {
			this->wobbleLimit = 0x1200;
		}
		if (this->wobbleSpeed > 0x20) {
			this->wobbleSpeed -= 4;
		} else {
			this->wobbleSpeed = 0x20;
		}
		limit = this->wobbleLimit;
	}
	if (this->wobblePhase == 0) {
		this->scale.y += this->wobbleSpeed;
		this->scale.x -= this->wobbleSpeed >> 1;
		if (this->scale.y >= limit) {
			this->wobblePhase = (this->wobblePhase + 1) & 3;
		}
	} else if (this->wobblePhase == 1) {
		this->scale.y -= this->wobbleSpeed;
		this->scale.x += this->wobbleSpeed >> 1;
		if (this->scale.y <= 0x1000) {
			this->wobblePhase = (this->wobblePhase + 1) & 3;
		}
	} else if (this->wobblePhase == 2) {
		this->scale.x += this->wobbleSpeed;
		this->scale.y -= this->wobbleSpeed >> 1;
		if (this->scale.x >= limit) {
			this->wobblePhase = (this->wobblePhase + 1) & 3;
		}
	} else {
		this->scale.x -= this->wobbleSpeed;
		this->scale.y += this->wobbleSpeed >> 1;
		if (this->scale.x <= 0x1000) {
			this->scale.x = 0x1000;
			this->scale.y = 0x1000;
			this->wobblePhase = (this->wobblePhase + 1) & 3;
		}
	}
}

void Object124::_26()
{
	Vec3_32 position(this->position);
	func_02022244(&position);
	StageEntity::_26();
}

void Object124::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	StageEntity *owner = (StageEntity *)collider->owner;
	const Vec3_32 *source = &owner->position;
	const Vec3_32 *playerSource = &player->position;
	const Vec3_32 *playerOffsetSource = &player->centerOffset;
	const Vec3_32 *offsetSource = &owner->centerOffset;
	Vec3_32 position(*source);
	Vec3_32 playerPosition(*playerSource);
	Vec3_32 playerOffset(*playerOffsetSource);
	Vec3_32 offset(*offsetSource);
	Vec3_32 direction = subtractCenters(position, offset, playerPosition, playerOffset);
	direction.z = 0;
	direction = this->tryNormalizeVec3(&direction);
	func_02045abc(&direction, 0x1700);
	s32 index = player->linked_player;
	this->bouncedPlayers[index] = index;
	this->bounceTimers[index] = 4;
	this->_4a4[index].x = -direction.x;
	this->_4a4[index].y = -direction.y;
	this->wobbling = 1;
	this->_4d0 = 0;
	this->wobbleTimer = 64;
	this->wobbleLimit = 0x1300;
	this->_4c4 = 0x100;
}

void Object124::func_ov110_0218a2ec(u32 index)
{
	if (this->bounceTimers[index] != 0) {
		this->bounceTimers[index]--;
	}
	if (this->bounceTimers[index] != 0) {
		StageActor *player = (StageActor *)Game::getPlayer(this->bouncedPlayers[index]);
		player->velH = this->_4a4[index].x;
		player->velocity.y = this->_4a4[index].y;
		this->_4ce[index] = index;
		func_02012398(0x15e, &this->position);
	} else {
		this->bouncedPlayers[index] = -1;
		this->bounceTimers[index] = 0;
	}
}

void Object124::func_ov110_0218a5a4()
{
	if (!this->updateFunction) {
		this->switchState(&data_ov110_0218a940);
	}
	(this->**updateFunction)();
}

bool Object124::switchState(StateFunction *function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->**updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->**updateFunction)();
	}
	return true;
}
