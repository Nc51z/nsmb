#include "Object161.hpp"

extern "C" {
	bool func_ov010_020db45c(void *);
	void func_ov010_020db118(void *);
	void func_ov010_020db43c(void *);
	void func_ov010_020db2f0(void *);
}

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
	void func_ov010_020db360(void *);
	void func_ov010_020db318(void *);
	void func_ov010_020db338(void *);
}

extern "C" bool func_0201c01c(void *);
extern "C" bool func_ov010_020daecc();
extern "C" bool func_ov010_020db1b4(void *, s32);
extern "C" void func_ov010_020db1e0(s32);
extern s16 data_ov010_02121720[];

bool Object161::onHeapCreated()
{
	return func_ov010_020db1b4(&this->textureVec3, 0xc70b0596);
}

bool Object161::loadResources()
{
	func_ov010_020db1e0(0xc70b0596);
	return func_ov010_020daecc();
}

s32 Object161::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object161::create()
{
	return new Object161();
}

// 0x02125904
ActorProfile Object161_Profile = { Object161::create, 161, 200, Object161::loadResources };

bool Object161::switchState(StateFunction function, u32 arg)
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

void Object161::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object161::onRender()
{
	s32 hidden = this->_42e ? false : true;
	if (hidden) {
		return 1;
	}
	Vec3_32 position = this->position;
	position.x -= this->_4b8.x;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020daf10(&this->textureVec3, &position, &this->_4b8, this->_4d0, 0);
	return 1;
}

bool Object161::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	func_ov010_020db360(this);
	this->rotatingPlatform.update();
	return true;
}

bool Object161::func_ov010_020db9a0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->rotatingPlatform.link();
		this->velocity.set(0, 0, 0);
	} else if (this->updateStep != -1) {
		s32 y, maxStep, from, to;
		u32 current, next;
		y = this->position.y;
		maxStep = this->_4d8;
		current = this->_4db & 1;
		next = (current + 1) & 1;
		from = this->_4a0[current];
		to = this->_4a0[next];
		if (current) {
			y = -y;
			from = -from;
			to = -to;
		}
		s32 step = ((y - from) >> 4) + 0x200;
		s32 stepEnd = ((to - y) >> 4) + 0x200;
		if (step >= stepEnd) {
			step = stepEnd;
		}
		if (step > maxStep) {
			step = maxStep;
		}
		y += step;
		if (y >= to) {
			y = to;
			this->_4db = next;
		}
		if (current) {
			y = -y;
		}
		this->position.y = y;
		if (this->_4d4 && !(data_0208af3c & this->_334)) {
			this->switchState(&Object161::func_ov010_020dbab8, 0);
		}
	}
	return true;
}

bool Object161::func_ov010_020dbab8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		func_ov010_020db318(this);
		this->rotatingPlatform.unlink();
	} else if (this->updateStep == -1) {
		this->position = this->_4a8;
		this->_4db = this->_4dc;
		func_ov010_020db338(this);
	} else if (data_0208af3c & this->_334) {
		this->switchState(&Object161::func_ov010_020db9a0, 0);
	}
	return true;
}

s32 Object161::onCreate()
{
	if (!func_ov010_020db45c(this)) {
		return 0;
	}
	s32 width = (this->settings & 7) + 1;
	if (width < 2) {
		width = 2;
	}
	this->_4d0 = width << 16;
	this->_4b8.set(-width << 15, 0x8000, 0);
	func_ov010_020db118(&this->textureVec3);
	func_ov010_020db43c(this);
	s32 right = width << 15;
	this->centerOffset.set(right, 0, 0);
	right += 0x4000;
	this->rotatingPlatform.init(this, 0, 0, 0x8000, right, -right, 0, 0, 0);
	this->rotatingPlatform.link();
	this->_4a8 = this->position;
	u32 settings = this->settings;
	u32 distance = (settings & 0xf00) >> 8;
	this->viewOffset.set(64, 0);
	this->activeSize.set(128, (distance << 5) + 16);
	this->renderSize.set(128, (distance << 5) + 16);
	u32 direction = (settings & 0x10000) >> 16;
	this->_4db = this->_4dc = direction;
	if (direction) {
		this->_4a0[0] = -distance << 16;
		this->_4a0[1] = 0;
	} else {
		this->_4a0[0] = 0;
		this->_4a0[1] = distance << 16;
	}
	this->_4a0[0] += this->position.y;
	this->_4a0[1] += this->position.y;
	this->_4d8 = data_ov010_02121720[(settings & 0x1000000) >> 24];
	this->updateFunction = NULL;
	s32 triggered = settings & 0x10000000;
	this->_4d4 = triggered;
	if (triggered) {
		if (data_ov000_020ca2cc & data_0208af3c) {
			func_ov010_020db2f0(this);
			this->switchState(&Object161::func_ov010_020db9a0, 0);
		} else {
			this->switchState(&Object161::func_ov010_020dbab8, 0);
		}
	} else {
		func_ov010_020db2f0(this);
		this->switchState(&Object161::func_ov010_020db9a0, 0);
	}
	return 1;
}
