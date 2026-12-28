#include "Object182.hpp"

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
	void func_ov010_020db360(void *);
	bool func_ov010_020db45c(void *);
	void func_ov010_020db118(void *, s32);
	void func_ov010_020db43c(void *);
	void func_ov010_020db2f0(void *);
	void func_ov010_020ea140(void *);
	void func_ov010_020db318(void *);
	void func_ov010_020db338(void *);
	void func_ov010_020ea010(void *);
}

extern s16 data_ov012_02131f98[][4];
extern "C" {
Vec2_32 func_ov010_020ea120(void *);
void func_ov010_020ea18c(void *, Vec2_32, s32, s32);
void func_ov010_020ea0bc(void *, Vec2_32, s32);
}

extern "C" bool func_0201c01c(void *);

s32 Object182::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object182::create()
{
	return new Object182();
}

// 0x02132364
ActorProfile Object182_Profile = { Object182::create, 182, 221, NULL /* TODO: 0x020db4c0 */ };

bool Object182::switchState(StateFunction function, u32 arg)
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

void Object182::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object182::onRender()
{
	bool visible = this->_42e;
	bool hidden = !visible;
	if (hidden) {
		return 1;
	}
	Vec3_32 position = this->position;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	static Vec3_32 offset(-0x20000, 0x8000, 0);
	func_ov010_020daf10(&this->textureVec3, &position, &offset, 0x40000, 0);
	return 1;
}

bool Object182::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	func_ov010_020db360(this);
	return true;
}

s32 Object182::onCreate()
{
	if (!func_ov010_020db45c(this)) {
		return 0;
	}
	func_ov010_020db118(&this->textureVec3, 0);
	func_ov010_020db43c(this);
	this->rotatingPlatform.init(this, 0, 0, 0x8000, 0x24000, -0x24000, 0, 0, 0);
	this->rotatingPlatform.flags = 4;
	u32 settings = this->settings;
	this->updateFunction = NULL;
	s32 triggered = settings & 0x10000000;
	this->_52c = triggered;
	if (triggered) {
		this->_51c = this->position;
		if (data_ov000_020ca2cc & data_0208af3c) {
			this->rotatingPlatform.link();
			func_ov010_020db2f0(this);
			if ((settings & 0x100000) >> 20) {
				this->switchState(&Object182::func_ov012_021314d0, 0);
			} else {
				this->switchState(&Object182::func_ov012_021313fc, 0);
			}
		} else {
			this->switchState(&Object182::func_ov012_0213158c, 0);
		}
	} else {
		this->rotatingPlatform.link();
		func_ov010_020db2f0(this);
		if ((settings & 0x100000) >> 20) {
			this->switchState(&Object182::func_ov012_021314d0, 0);
		} else {
			this->switchState(&Object182::func_ov012_021313fc, 0);
		}
	}
	return 1;
}

bool Object182::func_ov012_021313fc(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov012_02131660();
	} else if (this->updateStep != -1) {
		if (this->_52c && !(data_0208af3c & this->_334)) {
			this->switchState(&Object182::func_ov012_0213158c, 0);
		} else {
			func_ov010_020ea140(&this->_4a0);
			{
				Vec2_32 point = func_ov010_020ea120(&this->_4a0);
				this->position.x = point.x;
				this->position.y = point.y;
			}
			this->rotatingPlatform.update();
		}
	}
	return true;
}

bool Object182::func_ov012_021314d0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_52c && !(data_0208af3c & this->_334)) {
			this->switchState(&Object182::func_ov012_0213158c, 0);
		} else {
			if (this->func_ov012_02131734()) {
				this->switchState(&Object182::func_ov012_021313fc, 0);
			}
			this->rotatingPlatform.update();
		}
	}
	return true;
}

bool Object182::func_ov012_0213158c(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		func_ov010_020db318(this);
		this->rotatingPlatform.unlink();
	} else if (this->updateStep == -1) {
		this->position = this->_51c;
		this->rotatingPlatform.link();
		func_ov010_020db338(this);
	} else if (data_0208af3c & this->_334) {
		if ((this->settings & 0x100000) >> 20) {
			this->switchState(&Object182::func_ov012_021314d0, 0);
		} else {
			this->switchState(&Object182::func_ov012_021313fc, 0);
		}
	}
	return true;
}

void Object182::func_ov012_02131660()
{
	u32 settings = this->settings;
	s32 speed = data_ov012_02131f98[(settings & 0x10000) >> 16][(settings & 0x3000000) >> 24];
	func_ov010_020ea18c(&this->_4a0, Vec2_32(this->position.x, this->position.y), speed, 0);
	func_ov010_020ea0bc(&this->_4a0, Vec2_32(0x18000, 0), 1);
	func_ov010_020ea0bc(&this->_4a0, Vec2_32(-0x18000, 0), 2);
	func_ov010_020ea010(&this->_4a0);
}

bool Object182::func_ov012_02131734()
{
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager; manager = manager->next) {
		if (manager->owner->actorType == 1) {
			return true;
		}
	}
	return false;
}
