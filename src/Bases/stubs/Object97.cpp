#include "Object97.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov017_02133cf8[];
extern s32 data_ov000_020ca2c0;
extern AcConfig data_ov017_02133964;

extern "C" {
	void func_02022020(s32);
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	void func_ov010_020f982c(s32, s32);
}

static inline void decrement(u16 &timer)
{
	if (timer != 0) {
		timer--;
	}
}

s32 Object97::onDestroy()
{
	return 1;
}

void Object97::pendingDestroy()
{
}

s32 Object97::onRender()
{
	return 1;
}

void *Object97::create()
{
	return new Object97();
}

// 0x02133d08
ActorProfile Object97_Profile = { Object97::create, 97, 253, NULL };

bool Object97::switchState(StateFunction function, u32 arg)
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

void Object97::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

void Object97::func_ov017_02133138(ActiveCollider *collider, ActiveCollider *other)
{
	Object97 *self;
	PlayerBase *player;
	player = (PlayerBase *)other->owner;
	self = (Object97 *)collider->owner;
	if (player->actorType != 1) {
		return;
	}
	s32 id = player->linked_player;
	if (!player->virt_25(self, 0, 0x4000, 0)) {
		return;
	}
	if (self->_45e[id]) {
		return;
	}
	self->_45e[id] = 1;
	Vec3_32 *position = &player->position;
	self->_400[id].x = position->x;
	self->_400[id].y = position->y;
	self->_400[id].z = 0x200000;
	*(u16 *)((u8 *)self->owner + 0x574) = 1;
	func_02012398(data_ov017_02133cf8[id], &self->_400[id]);
}

void Object97::func_ov017_02133200(Actor *owner)
{
	this->owner = owner;
}

extern "C" Actor *func_ov017_02133208(Vec3_32 *position)
{
	return Actor::spawnActor(97, 0, position, 0, 0, 0);
}

bool Object97::onUpdate_0()
{
	if (data_ov000_020ca2c0 & 0x100) {
		Base::destroy();
		return true;
	}
	this->updateState(0);
	return true;
}

s32 Object97::onCreate()
{
	this->_45e[1] = 0;
	this->_45e[0] = this->_45e[1];
	this->scale.set(0x1000);
	this->position.z = 0x200000;
	this->_438 = 0;
	this->_43c = 0;
	this->_440 = 0;
	this->_444 = 0;
	this->_448 = 0;
	this->_44c = 0;
	this->_450 = 0;
	this->_452 = 0;
	this->_45a = 0;
	this->_454 = 0;
	this->switchState(&Object97::func_ov017_02133304, 0);
	this->collisionType = 0;
	return 1;
}

bool Object97::func_ov017_02133304(u32)
{
	if (this->updateStep == 0) {
		this->_3e9 = 1;
		this->activeCollider.init(this, data_ov017_02133964, 0);
		this->hitbox.x = 0;
		this->hitbox.y = -0x8000;
		this->hitbox.halfWidth = 0x4000;
		this->hitbox.halfHeight = 0x8000;
		this->bottomHeight = 0x8000;
		this->topHeight = 0x8000;
		this->activeCollider.rect.x = this->hitbox.x;
		this->activeCollider.rect.y = this->hitbox.y;
		this->activeCollider.rect.halfWidth = this->hitbox.halfWidth;
		this->activeCollider.rect.halfHeight = this->hitbox.halfHeight;
		this->activeCollider.link();
		this->lifeTimer = 16;
		this->finished = 0;
		this->_452 = 7;
		this->_454 = 9;
		this->growTimer = 3;
		this->shrinking = 0;
		func_02012398(93, &this->position);
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_3e9 = 0;
	} else {
		u8 wasActive = this->_45a;
		this->_45a = 0;
		this->position.x = this->owner->position.x;
		if (this->finished == 0) {
			this->lifeTimer--;
			if (this->lifeTimer == 0) {
				*(u16 *)((u8 *)this->owner + 0x574) = 0;
				func_02022020(this->_438);
				func_02022020(this->_43c);
				func_02022020(this->_440);
				this->finished = 1;
				this->_450 = 11;
			}
		} else {
			decrement(this->_450);
			if (this->_450 == 4) {
				this->activeCollider.unlink();
			}
			if (this->_450 == 0) {
				this->Base::destroy();
				return true;
			}
		}
		decrement(this->_454);
		if (this->_454 == 0) {
			this->_45a = 1;
		}
		decrement(this->_452);
		if (this->_452 == 0 && this->finished == 0) {
			Vec3_32 effectPosition(this->position);
			s32 height = -0xe0000;
			effectPosition.y = height;
			this->_444 = func_02022824(this->_444, 20, &effectPosition, NULL, (s32)&height, 0, 0);
			this->_448 = func_02022824(this->_448, 21, &effectPosition, NULL, (s32)&height, 0, 0);
			this->_44c = func_02022824(this->_44c, 22, &effectPosition, NULL, (s32)&height, 0, 0);
		}
		this->_438 = func_02022824(this->_438, 17, &this->position, NULL, 0, 0, 0);
		this->_43c = func_02022824(this->_43c, 18, &this->position, NULL, 0, 0, 0);
		this->_440 = func_02022824(this->_440, 19, &this->position, NULL, 0, 0, 0);
		if (wasActive != this->_45a && this->_45a != 0) {
			func_ov010_020f982c(6, this->_2be);
		}
		decrement(this->growTimer);
		if (this->shrinking == 0) {
			if (this->growTimer == 0) {
				this->bottomHeight += 0x8000;
				if (this->bottomHeight >= 0x30000) {
					this->bottomHeight = 0x40000;
				}
			}
			this->topHeight = this->bottomHeight;
			if (this->finished != 0) {
				this->shrinking = 1;
			}
		} else {
			this->bottomHeight -= 0x8000;
			if (this->bottomHeight <= 0x8000) {
				this->bottomHeight = 0x8000;
			}
			this->topHeight += 0x8000;
			if (this->topHeight >= 0x70000) {
				this->topHeight = 0x70000;
			}
		}
		this->hitbox.y = -this->topHeight;
		this->hitbox.halfHeight = this->bottomHeight;
		this->activeCollider.rect.x = this->hitbox.x;
		this->activeCollider.rect.y = this->hitbox.y;
		this->activeCollider.rect.halfWidth = this->hitbox.halfWidth;
		this->activeCollider.rect.halfHeight = this->hitbox.halfHeight;
	}
	return true;
}
