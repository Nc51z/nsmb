#include "Object183.hpp"

extern "C" void func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *);
extern "C" bool func_0201c080(void *);
extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov010_020db1e0(s32);

extern "C" bool func_ov010_020db1b4(void *, s32);

extern "C" {
	void func_ov010_020db118(void *, s32);
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
	void func_ov010_020ea18c(UnkPath *, Vec2_32 *, s32, s32);
	void func_ov010_020ea010(UnkPath *);
	void func_ov010_020ea0f4(UnkPath *, s32);
	void func_ov010_020ea140(UnkPath *);
	Vec2_32 func_ov010_020ea120(UnkPath *);
	void func_ov010_020ea10c(UnkPath *, Vec2_32 *);
	extern u8 data_02085b20;
}

s32 Object183::onDestroy()
{
	this->func_ov096_02186a7c();
	return 1;
}

void Object183::func_ov096_02186614()
{
}

bool Object183::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x587), 0, 0)) {
		return false;
	}
	return func_ov010_020db1b4(&this->textureVec3, 0x588);
}

bool Object183::loadResources()
{
	FS::Cache::loadFile(0x587, false);
	func_ov010_020db1e0(0x588);
	return func_ov010_020daecc();
}

void *Object183::create()
{
	return new Object183();
}

// 0x02188040
ActorProfile Object183_Profile = { Object183::create, 183, 222, Object183::loadResources };

bool Object183::switchState(StateFunction function, u32 arg)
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

void Object183::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object183::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object183::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	this->func_ov096_02186a38();
	return true;
}

s32 Object183::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!this->Unk_ov010_021256bc::onCreate()) {
		return 0;
	}
	func_ov010_020db118(&this->textureVec3, 0);
	this->_76c = this->position;
	this->_780 = -0x1000;
	this->_782 = 0;
	this->func_ov096_02186ab8();
	this->func_ov096_02186888();
	this->func_ov096_02186850();
	u32 settings = this->settings;
	this->_785 = (settings & 0x100000) >> 20;
	this->updateFunction = NULL;
	u32 waiting = settings & 0x10000000;
	this->_77c = waiting;
	if (waiting) {
		this->switchState(&Object183::func_ov096_021861d4, 0);
	} else {
		this->switchState(&Object183::func_ov096_02185f3c, 0);
	}
	return 1;
}

bool Object183::func_ov096_02185f3c(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->position = this->_76c;
		this->_780 = -0x1000;
		this->_782 = 0;
		if (this->_785) {
			{
				Vec2_32 point(this->position.x, this->position.y);
				func_ov010_020ea18c(&this->_6f8, &point, 0, 1);
			}
			func_ov010_020ea010(&this->_6f8);
		}
		this->func_ov096_02186618();
		this->renderFunction = &Object183::func_ov096_0218650c;
	} else if (this->updateStep != -1) {
		if (this->_77c && !(data_0208af3c & this->_334)) {
			this->switchState(&Object183::func_ov096_021861d4, 0);
		} else {
			Vec3_32 position = this->position;
			s16 angle = this->_780;
			u8 onPath = this->_785;
			this->func_ov096_0218626c();
			if (this->_782 < -0x100) {
				this->_782 = -0x100;
			} else if (this->_782 > 0x100) {
				this->_782 = 0x100;
			}
			this->_780 += this->_782;
			s32 speed = -this->_782 << 3;
			if (!onPath) {
				this->position.x += speed;
			} else {
				func_ov010_020ea0f4(&this->_6f8, speed);
				func_ov010_020ea140(&this->_6f8);
				Vec2_32 point = func_ov010_020ea120(&this->_6f8);
				this->position.x = point.x;
				this->position.y = point.y;
			}
			this->func_ov096_02186888();
			if (this->func_ov096_02186734()) {
				this->_780 = angle;
				this->_782 = 0;
				this->position = position;
				this->func_ov096_02186888();
				if (onPath) {
					Vec2_32 point(position.x, position.y);
					func_ov010_020ea10c(&this->_6f8, &point);
				}
			}
			this->func_ov096_02186690();
			this->func_ov096_02186850();
		}
	}
	return true;
}

bool Object183::func_ov096_021861d4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object183::func_ov096_02186614;
		this->func_ov096_02186654();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->switchState(&Object183::func_ov096_02185f3c, 0);
		}
	}
	return true;
}

void Object183::func_ov096_0218626c()
{
	s16 angle;
	if (this->func_ov096_021867f0(&angle)) {
		angle += 0x4000;
		s16 current = angle;
		if (current < -0x200 && current > -0x7e00) {
			this->_782 += 12;
			this->func_ov096_021863d0();
			return;
		}
		if (current > 0x200 && current < 0x7e00) {
			this->_782 -= 12;
			this->func_ov096_021863d0();
			return;
		}
		if ((u16)(s16)(current - 0x7e00) <= 0x400) {
			this->func_ov096_021863d0();
			return;
		}
		if ((u16)(s16)(this->_782 + 72) <= 144) {
			s16 speed;
			if (current < 0) {
				speed = 72;
				angle += 72;
				if (angle > 0) {
					speed -= angle;
				}
			} else {
				speed = -72;
				angle -= 72;
				if (angle < 0) {
					speed -= angle;
				}
			}
			this->_782 = speed;
		}
	} else {
		this->func_ov096_021863d0();
	}
}

void Object183::func_ov096_021863d0()
{
	s32 speed = this->_782;
	if (speed < 0) {
		speed += 4;
		if (speed > 0) {
			speed = 0;
		}
	} else {
		speed -= 4;
		if (speed < 0) {
			speed = 0;
		}
	}
	this->_782 = speed;
}

void Object183::func_ov096_0218650c()
{
	Nitro::func_01ff9010();
	this->func_ov096_02186930();
	{
		Vec3_32 position = this->position;
		position.z -= 0x400;
		MTX::setTranslation(Game_modelMatrix, position);
	}
	MTX::rotateZ(Game_modelMatrix, this->_780);
	this->model.matrix = Game_modelMatrix;
	static Vec3_32 scale(0x1000, 0x1000, 0x1000);
	this->model.render(&scale);
}

void Object183::func_ov096_02186618()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		func_0201c080(&step->platform);
		step++;
	} while (step < end);
}

void Object183::func_ov096_02186654()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		func_0201c01c(&step->platform);
		step++;
	} while (step < end);
}

void Object183::func_ov096_02186690()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		s32 z = this->position.z;
		Vec3_32 position(step->_70.x, step->_70.y - 0x8000, z);
		Vec3_32 lastPosition(step->_7c.x, step->_7c.y - 0x8000, z);
		StageEntity::func_ov000_0209c590(&position, &lastPosition, 1, 1);
		step++;
	} while (step < end);
}

bool Object183::func_ov096_02186734()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		Vec2_32 point = step->_70;
		point.x -= 0x10000;
		if (this->func_ov096_02186b50(&point)) {
			return true;
		}
		point.x += 0x20000;
		if (this->func_ov096_02186b50(&point)) {
			return true;
		}
		step++;
	} while (step < end);
	return false;
}

bool Object183::func_ov096_021867f0(s16 *angle)
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		for (PlatformManager *rider = step->platform.manager; rider; rider = rider->next) {
			if (rider->owner->actorType == 1) {
				*angle = step->_88;
				return true;
			}
		}
		step++;
	} while (step < end);
	return false;
}

void Object183::func_ov096_02186850()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		step->_7c = step->_70;
		step++;
	} while (step < end);
}

void Object183::func_ov096_02186888()
{
	s32 angle = (u16)this->_780;
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		u16 current = angle;
		step->_70.x = _FixedCos(current) << 5;
		step->_70.y = _FixedSin(current) << 5;
		step->platform.center = step->_70;
		step->_70.x += this->position.x;
		step->_70.y += this->position.y;
		step->_88 = current;
		angle += 0x4000;
		step++;
	} while (step < end);
}

void Object183::func_ov096_02186930()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		Vec3_32 position;
		position.x = step->_70.x;
		position.y = step->_70.y;
		position.z = this->position.z;
		position.x &= -0x1000;
		position.y &= -0x1000;
		Nitro::func_02062418(&data_02085b20);
		static Vec3_32 offset(-0x10000, 0x8000, 0);
		func_ov010_020daf10(&this->textureVec3, &position, &offset, 0x20000, 0);
		step++;
	} while (step < end);
}

void Object183::func_ov096_02186a38()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		step->platform.update();
		step++;
	} while (step < end);
}

void Object183::func_ov096_02186ab8()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		func_0201bd60(&step->platform, this, 0, 0, 0x8000, 0x14000, -0x14000, 0, 0, NULL);
		step->_70.set(this->position.x, this->position.y);
		step->_7c = step->_70;
		step->_88 = 0;
		step++;
	} while (step < end);
}

s32 Object183::func_ov096_02186b50(Vec2_32 *point)
{
	return func_ov000_020a6d18(point->x, point->y) & 0x10000 ? 1 : 0;
}

void Object183::func_ov096_02186a7c()
{
	Unk_ov096_02186ce4 *step = &this->_4b8[0];
	Unk_ov096_02186ce4 *end = &this->_4b8[4];
	do {
		func_0201c01c(&step->platform);
		step++;
	} while (step < end);
}
