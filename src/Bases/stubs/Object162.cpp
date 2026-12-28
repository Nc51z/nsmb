#include "Object162.hpp"
#include "Object161.hpp"

extern Mat4x3 data_02085b20;
extern s16 data_ov010_02121724[];
bool func_0200ae9c(Vec3_32 *, FxRect *, s8);

extern "C" {
	void func_ov010_020daf10(TextureVec3 *, Vec3_32 *, Vec3_32 *, s32, u16);
	void func_ov010_020db118(TextureVec3 *, u8);
}

void *Object162::create()
{
	return new Object162();
}

void *Object163::create()
{
	return new Object162();
}

// 0x02125a4c
ActorProfile Object162_Profile = { Object162::create, 162, 201, Object161::loadResources };

// 0x02125a58
ActorProfile Object163_Profile = { Object163::create, 163, 202, Object161::loadResources };

bool Object162::switchState(StateFunction function, u32 arg)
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

void Object162::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

bool Object162::func_ov010_020dc3b0(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov010_020db318();
		this->rotatingPlatform.unlink();
	} else if (this->updateStep == -1) {
		this->offset = 0;
		this->speed = 0;
		this->direction = this->startDirection;
		this->func_ov010_020db338();
	} else if (data_0208af3c & this->_334) {
		this->switchState(&Object162::func_ov010_020dc298, 0);
	}
	return true;
}

bool Object162::func_ov010_020dc298(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->rotatingPlatform.link();
	} else if (this->updateStep != -1) {
		s32 x, maxStep, from, to;
		u32 current, next;
		x = this->offset;
		maxStep = this->maxSpeed;
		current = this->direction & 1;
		next = (current + 1) & 1;
		from = this->limits[current];
		to = this->limits[next];
		if (current) {
			x = -x;
			from = -from;
			to = -to;
		}
		s32 step = ((x - from) >> 4) + 0x200;
		s32 stepEnd = ((to - x) >> 4) + 0x200;
		if (step >= stepEnd) {
			step = stepEnd;
		}
		if (step > maxStep) {
			step = maxStep;
		}
		x += step;
		if (x >= to) {
			step = 0;
			x = to;
			this->direction = next;
		}
		if (current) {
			x = -x;
			step = -step;
		}
		this->speed = step;
		this->offset = x;
		if (this->triggered && !(data_0208af3c & this->_334)) {
			this->switchState(&Object162::func_ov010_020dc3b0, 0);
		}
	}
	return true;
}

s32 Object162::onCreate()
{
	if (!this->Unk_ov010_021257d0::onCreate()) {
		return 0;
	}
	u32 settings = this->settings;
	s32 tiles = (settings & 0xf) + 1;
	if (tiles < 2) {
		tiles = 2;
	}
	this->width = tiles << 16;
	this->_4b8.set(-tiles << 15, 0x8000, 0);
	func_ov010_020db118(&this->textureVec3, 0);
	this->func_ov010_020db43c();
	s32 right = tiles << 15;
	this->halfWidth = right;
	this->bounds.x = right;
	this->bounds.y = 0;
	this->bounds.halfWidth = right;
	this->bounds.halfHeight = 0x8000;
	this->offset = 0;
	this->centerOffset.set(right, 0, 0);
	right += 0x4000;
	this->rotatingPlatform.init(this, 0, 0, 0x8000, right, -right, 0, 0, 0);
	this->rotatingPlatform.link();
	u32 distance = (settings & 0xf00) >> 8;
	u8 direction = (settings & 0x10000) >> 16;
	this->startDirection = direction;
	this->direction = direction;
	if (direction) {
		this->limits[0] = -distance << 16;
		this->limits[1] = 0;
	} else {
		this->limits[0] = 0;
		this->limits[1] = distance << 16;
	}
	this->maxSpeed = data_ov010_02121724[(settings & 0x1000000) >> 24];
	this->speed = 0;
	this->updateFunction = NULL;
	s32 triggered = settings & 0x10000000;
	this->triggered = triggered;
	if (triggered) {
		if (data_ov000_020ca2cc & data_0208af3c) {
			this->func_ov010_020db2f0();
			this->switchState(&Object162::func_ov010_020dc298, 0);
		} else {
			this->switchState(&Object162::func_ov010_020dc3b0, 0);
		}
	} else {
		this->func_ov010_020db2f0();
		this->switchState(&Object162::func_ov010_020dc298, 0);
	}
	return 1;
}

bool Object162::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	this->func_ov010_020db360();
	this->rotatingPlatform.center.x = this->halfWidth + this->offset;
	this->rotatingPlatform.center.y = 0;
	this->centerOffset.set(this->halfWidth + this->offset, 0, 0);
	this->rotatingPlatform.update();
	return true;
}

s32 Object162::onRender()
{
	s32 hidden = this->_42e ? false : true;
	if (hidden) {
		return 1;
	}
	Vec3_32 position = this->position;
	position.x += this->halfWidth;
	position.x += this->offset;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020daf10(&this->textureVec3, &position, &this->_4b8, this->width, 0);
	return 1;
}

s32 Object162::onDestroy()
{
	this->rotatingPlatform.unlink();
	return 1;
}

bool Object162::_01()
{
	if (this->_3e9) {
		return false;
	}
	if (this->_340 == 5) {
		return false;
	}
	Vec3_32 position = this->position;
	position.x += this->offset;
	if (func_0200ae9c(&position, &this->bounds, data_02085a7c)) {
		return true;
	}
	return false;
}
