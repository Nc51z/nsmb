#include "Object166.hpp"
#include "../Player/PlayerActor.hpp"

extern s16 data_ov010_0212172c[];
extern Mat4x3 data_02085b20;
extern s32 data_ov000_020ca8c0;
extern "C" {
	bool func_ov010_020dc774(void *);
	void func_ov010_020dc758(void *, s32, s32);
	void func_ov010_020f8e78(void *, void *);
}

void Object166::func_ov010_020dda54()
{
}

s32 Object166::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object166::create()
{
	return new Object166();
}

void *Object166::create2()
{
	return new Object166();
}

// 0x02125f28
ActorProfile Object167_Profile = { Object166::create2, 167, 206, NULL /* TODO: 0x020dc7c4 */ };

// 0x02125f34
ActorProfile Object166_Profile = { Object166::create, 166, 205, NULL /* TODO: 0x020dc7c4 */ };

bool Object166::switchState(StateFunction function, u32 arg)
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

void Object166::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

bool Object166::_01()
{
	if (this->_3e9) {
		return false;
	}
	if (this->_340 == 5) {
		return false;
	}
	Vec3_32 position = this->position;
	position.x += this->_54c;
	if (func_0200ae9c(&position, &this->_538, data_02085a7c)) {
		return true;
	}
	return false;
}

s32 Object166::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object166::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	{
		Vec2_32 &c = this->collider.c;
		Vec2_32 &d = this->collider.d;
		Vec2_32 start = c;
		Vec2_32 end = d;
		start.x = this->_54c + 0x1000;
		end.x = this->_54c + this->_548;
		this->collider.initRect(start, end, 0);
	}
	this->centerOffset.set(this->_558 + this->_54c, 0, 0);
	this->collider.updatePosition();
	return true;
}

s32 Object166::onCreate()
{
	if (!func_ov010_020dc774(this)) {
		return 0;
	}
	u32 settings = this->settings;
	u32 width = (settings & 0xf) + 1;
	u32 height = 1 << ((settings & 0x3000) >> 12);
	if (width < 2) {
		width = 2;
	}
	func_ov010_020dc758(this, width, height);
	s32 size = width << 16;
	this->_558 = size >> 1;
	this->position.y -= height << 15;
	this->_538.x = size >> 1;
	this->_538.y = 0;
	this->_538.halfWidth = size >> 1;
	this->_538.halfHeight = height << 15;
	this->_54c = 0;
	this->centerOffset.set(size >> 1, 0, 0);
	s32 right = size - 0x2000;
	this->_548 = right;
	this->collider.initEx(this, 0x1000, height << 15, right, 0x1000 - (height << 15), func_ov010_020ddb68, func_ov010_020ddb30, func_ov010_020dda58, 0, 0xff, 0);
	this->collider._6b = 2;
	if (settings & 0x100000) {
		this->collider._6b |= 0x80;
	}
	this->collider.link();
	u32 dir = (settings & 0x10000) >> 16;
	this->direction = this->_565 = dir;
	s32 range = (settings & 0xf00) >> 8;
	if (dir == 0) {
		this->_550[0] = 0;
		this->_550[1] = range << 16;
	} else {
		this->_550[0] = -range << 16;
		this->_550[1] = 0;
	}
	this->_560 = data_ov010_0212172c[(settings & 0x1000000) >> 24];
	this->_562 = 0;
	this->renderFunction = &Object166::func_ov010_020dd9c8;
	this->updateFunction = NULL;
	this->_55c = settings & 0x10000000;
	if (this->_55c) {
		this->switchState(&Object166::func_ov010_020dd910, 0);
	} else {
		this->switchState(&Object166::func_ov010_020dd7e0, 0);
	}
	return 1;
}

bool Object166::func_ov010_020dd7e0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object166::func_ov010_020dd9c8;
		this->collider.link();
	} else if (this->updateStep != -1) {
		s32 next;
		s32 dir;
		s32 end;
		s32 speed;
		s32 start;
		s32 offset;
		dir = this->direction & 1;
		offset = this->_54c;
		speed = this->_560;
		next = (dir + 1) & 1;
		start = this->_550[dir];
		end = this->_550[next];
		if (dir) {
			offset = -offset;
			start = -start;
			end = -end;
		}
		s32 step = ((offset - start) >> 4) + 0x200;
		s32 stop = ((end - offset) >> 4) + 0x200;
		if (step >= stop) {
			step = stop;
		}
		if (step > speed) {
			step = speed;
		}
		offset += step;
		if (offset >= end) {
			step = 0;
			offset = end;
			this->direction = next;
		}
		if (dir) {
			step = -step;
			offset = -offset;
		}
		this->_562 = step;
		this->_54c = offset;
		if (this->_55c) {
			if (!(data_0208af3c & this->_334)) {
				this->switchState(&Object166::func_ov010_020dd910, 0);
			}
		}
	}
	return true;
}

bool Object166::func_ov010_020dd910(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object166::func_ov010_020dda54;
		this->_54c = 0;
		this->_562 = 0;
		this->direction = this->_565;
		this->collider.unlink();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->switchState(&Object166::func_ov010_020dd7e0, 0);
		}
	}
	return true;
}

void Object166::func_ov010_020dd9c8()
{
	Vec3_32 position = this->position;
	position.x += this->_54c;
	position.x += this->_558;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020f8e78(&this->texture[0], &position);
}

void Object166::func_ov010_020dda58(Object166 *self, PlayerActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		s32 middle = self->position.x + ((self->_548 + 0x1000) >> 1);
		middle += self->_54c;
		if (actor->position.x < middle) {
			actor->_2bf |= 2;
		} else {
			actor->_2bf |= 1;
		}
		return;
	}
	bool isPlayer = actor->actorType == 1;
	if (isPlayer) {
		s32 middle = self->position.x + ((self->_548 + 0x1000) >> 1);
		middle += self->_54c;
		if (actor->position.x < middle) {
			if (self->_562 < 0) {
				actor->_9c4 |= 4;
			}
		} else {
			if (self->_562 > 0) {
				actor->_9c4 |= 8;
			}
		}
	}
}

void Object166::func_ov010_020ddb30(Object166 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		actor->_2bf |= 8;
	}
}

void Object166::func_ov010_020ddb68(Object166 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		actor->_2bf |= 4;
	}
}
