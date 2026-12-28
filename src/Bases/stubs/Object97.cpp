#include "Object97.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov017_02133cf8[];
extern s32 data_ov000_020ca2c0;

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
