#include "Object165.hpp"
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov010_020dc758(Unk_ov010_02125b80 *, s32, s32);
	void func_ov010_020f8f70(void *, s32, s32, s32);
	void func_ov010_020f8e78(void *, void *);
}

extern "C" bool func_ov010_020f9620(void *);

extern "C" void func_ov010_020f966c();
extern s32 data_ov000_020ca8c0;
extern s16 data_ov010_02121728[];

bool Object165::loadResources()
{
	func_ov010_020f966c();
	return true;
}

void Object165::func_ov010_020dcb28()
{
}

bool Object165::func_ov010_020dc970()
{
	this->collider.updatePosition();
	this->destroyInactive(0);
	return true;
}

bool Object165::onHeapCreated()
{
	return func_ov010_020f9620(&this->texture[0]);
}

s32 Object165::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object165::create()
{
	return new Object165();
}

// 0x02125dd8
ActorProfile Object165_Profile = { Object165::create, 165, 204, Object165::loadResources };

bool Object165::switchState(StateFunction function, u32 arg)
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

void Object165::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object165::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object165::onUpdate_0()
{
	this->updateState(0);
	this->func_ov010_020dc970();
	return true;
}

bool Object165::func_ov010_020dc99c()
{
	if (!this->Unk_ov010_02125b80::onCreate()) {
		return false;
	}
	this->renderFunction = &Object165::func_ov010_020dcaa8;
	u32 settings = this->settings;
	u32 width = (settings & 7) + 1;
	if (width < 2) {
		width = 2;
	}
	s32 height = 1;
	height <<= (settings & 0x3000) >> 12;
	func_ov010_020dc758(this, width, height);
	s32 size = width << 16;
	this->_530 = size >> 1;
	this->position.y -= height << 15;
	this->centerOffset.set(size >> 1, 0, 0);
	this->collider.initEx(this, 0x1000, height << 15, size - 0x2000, 0x1000 - (height << 15), Object165::func_ov010_020dcbec, Object165::func_ov010_020dcb88, Object165::func_ov010_020dcb2c, 0, 255, NULL);
	this->collider.link();
	return true;
}

void Object165::func_ov010_020dcaa8()
{
	Vec3_32 position = this->position;
	position.x += this->_530;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020f8e78(&this->texture[0], &position);
}

void Object165::func_ov010_020dcb2c(Object165 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		s32 middle = self->_530;
		middle += self->position.x;
		if (actor->position.x < middle) {
			actor->_2bf |= 2;
		} else {
			actor->_2bf |= 1;
		}
	}
}

void Object165::func_ov010_020dcb88(Object165 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		actor->_2bf |= 8;
		return;
	}
	bool isPlayer = actor->actorType == 1;
	if (isPlayer) {
		if (self->velocity.y < 0) {
			((PlayerActor *)actor)->_9c4 |= 2;
		}
	}
}

void Object165::func_ov010_020dcbec(Object165 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		actor->_2bf |= 4;
		return;
	}
	bool isPlayer = actor->actorType == 1;
	if (!isPlayer) {
		return;
	}
	if (isPlayer) {
		if (self->velocity.y > 0) {
			((PlayerActor *)actor)->_9c4 |= 1;
		}
	}
}

s32 Object165::onCreate()
{
	if (!this->func_ov010_020dc99c()) {
		return 0;
	}
	this->_544 = this->position.y;
	u32 settings = this->settings;
	u32 tiles = (settings & 0xf00) >> 8;
	this->viewOffset.x = 0x40;
	this->viewOffset.y = 0;
	this->activeSize.x = 0x80;
	this->activeSize.y = (tiles << 5) + 0x80;
	this->renderSize.x = 0x80;
	this->renderSize.y = (tiles << 5) + 0x80;
	u32 upward = (settings & 0x10000) >> 16;
	u8 direction = upward;
	this->_550 = direction;
	this->_54f = direction;
	if (upward) {
		this->_53c[0] = -(s32)tiles << 16;
		this->_53c[1] = 0;
	} else {
		this->_53c[0] = 0;
		this->_53c[1] = tiles << 16;
	}
	this->_53c[0] += this->position.y;
	this->_53c[1] += this->position.y;
	this->_54c = data_ov010_02121728[(settings & 0x1000000) >> 24];
	this->updateFunction = NULL;
	s32 triggered = settings & 0x10000000;
	this->_548 = triggered;
	if (triggered) {
		this->switchState(&Object165::func_ov010_020dd03c, 0);
	} else {
		this->switchState(&Object165::func_ov010_020dcee8, 0);
	}
	return 1;
}

bool Object165::func_ov010_020dcee8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object165::func_ov010_020dcaa8;
		this->collider.link();
		this->velocity.set(0, 0, 0);
	} else if (this->updateStep == -1) {
		this->velocity.set(0, 0, 0);
	} else {
		s32 limit = this->_54c;
		s32 direction = this->_54f & 1;
		s32 next = (direction + 1) & 1;
		s32 y = this->position.y;
		s32 start = this->_53c[direction];
		s32 end = this->_53c[next];
		if (direction) {
			y = -y;
			start = -start;
			end = -end;
		}
		s32 speed = ((y - start) >> 4) + 0x200;
		s32 brake = ((end - y) >> 4) + 0x200;
		if (speed >= brake) {
			speed = brake;
		}
		if (speed > limit) {
			speed = limit;
		}
		y += speed;
		if (y >= end) {
			speed = 0;
			y = end;
			this->_54f = next;
		}
		if (direction) {
			speed = -speed;
			y = -y;
		}
		this->velocity.y = speed;
		this->position.y = y;
		if (this->_548 && !(data_0208af3c & this->_334)) {
			this->switchState(&Object165::func_ov010_020dd03c, 0);
		}
	}
	return true;
}

bool Object165::func_ov010_020dd03c(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object165::func_ov010_020dcb28;
		this->position.y = this->_544;
		this->_54f = this->_550;
		this->collider.unlink();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->switchState(&Object165::func_ov010_020dcee8, 0);
		}
	}
	return true;
}

s32 Unk_ov010_02125b80::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->position.z = 0;
	return 1;
}

void func_ov010_020dc758(Unk_ov010_02125b80 *self, s32 width, s32 height)
{
	func_ov010_020f8f70(self->texture, width - 2, height - 1, 0);
}
