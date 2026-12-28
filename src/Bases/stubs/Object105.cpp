#include "Object105.hpp"

struct SpeedTable_105 {
	s16 values[4];
};

extern SpeedTable_105 data_ov090_02184c00;
extern u8 data_02085b20;
extern Vec3_32 data_0208b4b4;
extern u32 data_0208b4a0;
extern void *data_0208b498;
extern void *data_0208b494;
extern u32 data_0208b49c;
extern u32 data_0208b4a4;
extern u8 data_ov090_02185484;

extern "C" {
	void func_ov090_0217dd50(void *, s32, u32);
	bool func_ov090_0217ddc0(void *, u32);
	void func_ov090_0217db60(void *, Vec3_32 *, u16);
	void func_0201b964(SegmentPlatform *, StageActor *, Vec2_32 *, Vec2_32 *);
	void func_02021338(Vec3_32 *);
}

static inline s16 getAcceleration(u32 index)
{
	SpeedTable_105 table = data_ov090_02184c00;
	return table.values[index];
}

extern "C" void func_ov090_0217ddf4(s32);

s32 Object105::onDestroy()
{
	return 1;
}

void Object105::pendingDestroy()
{
}

bool Object105::loadResources()
{
	FS::Cache::loadFile(0x53c, false);
	func_ov090_0217ddf4(2);
	return true;
}

void *Object105::create()
{
	return new Object105();
}

// 0x02185478
ActorProfile Object105_Profile = { Object105::create, 105, 165, Object105::loadResources };

bool Object105::switchState(StateFunction function, u32 arg)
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

s32 Object105::onRender()
{
	this->_480.func_ov090_02184390(&this->_414, this->angle);
	this->_428.func_ov090_021847cc(&this->_414, this->angle);
	return 1;
}

bool Object105::onUpdate_0()
{
	this->updateState(0);
	this->destroyInactive(0);
	return true;
}

s32 Object105::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->angle = 0;
	this->previousAngle = -0x7fff;
	this->previousSide = 0;
	this->speed = 0;
	this->acceleration = getAcceleration(this->settings & 3);
	this->_414.set(this->position.x, this->position.y - 0x32000, this->position.z);
	this->_428.func_ov090_02184ab8(this->angle);
	u32 width = (this->settings >> 4) & 3;
	this->_480.width = width;
	this->_480.func_ov090_02184788();
	func_ov090_0217dd50(&this->_480._194, 0xc800, width);
	this->switchState(&Object105::func_ov090_0218412c, 0);
	return 1;
}

bool Object105::updateState(u32 arg)
{
	if (!this->updateFunction) {
		return false;
	}
	return (this->*updateFunction)(arg);
}

void Object105::func_ov090_02183ed4(u32 side)
{
	switch (side) {
	case 0:
		if (this->previousSide != 0) {
			this->acceleration = this->speed >> 3;
			if (this->acceleration < 0) {
				this->acceleration = -this->acceleration;
			}
			this->speed = 0;
		}
		this->speed += this->acceleration;
		if (this->speed > 0x180) {
			this->speed = 0x180;
		}
		if (this->angle > 0) {
			this->angle -= this->speed;
			if (this->angle < 0) {
				this->angle = 0;
			}
		} else if (this->angle < 0) {
			this->angle += this->speed;
			if (this->angle > 0) {
				this->angle = 0;
			}
		} else {
			this->speed = 0;
		}
		this->previousSide = 0;
		break;
	case 1:
		if (this->previousSide == 0) {
			this->acceleration = getAcceleration(this->settings & 3);
		}
		this->speed += this->acceleration;
		if (this->speed > 0x180) {
			this->speed = 0x180;
		}
		this->angle += this->speed;
		if (this->angle > 0x3000) {
			this->angle = 0x3000;
		}
		this->previousSide = 1;
		break;
	case 2:
		if (this->previousSide == 0) {
			this->acceleration = getAcceleration(this->settings & 3);
		}
		this->speed += this->acceleration;
		if (this->speed > 0x180) {
			this->speed = 0x180;
		}
		this->angle -= this->speed;
		if (this->angle < -0x3000) {
			this->angle = -0x3000;
		}
		this->previousSide = 2;
		break;
	}
}

static inline bool hasTurned(Object105 *self)
{
	return self->angle != self->previousAngle;
}

bool Object105::func_ov090_0218412c(u32)
{
	if (this->updateStep == 0) {
		this->_480.func_ov090_02184628(this);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->func_ov090_02183ed4(this->_480.func_ov090_02184430(this->position.x));
		if (hasTurned(this)) {
			Vec3_32 position;
			this->_428.func_ov090_02184890(&position, this->angle);
			this->_480._00 = position;
			this->_480.func_ov090_02184628(this);
			this->previousAngle = this->angle;
		} else {
			this->_480.func_ov090_02184520(this);
		}
	}
	return true;
}

bool Object105::onHeapCreated()
{
	s32 loaded = this->_428.texture.load(FS::Cache::getFile(0x53c)) ? true : false;
	if (!loaded) {
		return false;
	}
	return func_ov090_0217ddc0(&this->_480._194, 2);
}

void UnkSegments_105::func_ov090_02184390(Vec3_32 *center, u16 angle)
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	*(volatile u32 *)0x4000444 = 0;
	Vec3_32 position;
	position.x = center->x + this->_00.x;
	position.y = center->y + this->_00.y;
	position.z = center->z + this->_00.z;
	func_ov090_0217db60(&this->_194, &position, angle);
	*(volatile u32 *)0x4000448 = 1;
}

u32 UnkSegments_105::func_ov090_02184430(s32 x)
{
	for (s32 i = 0; i < 3; i++) {
		for (PlatformManager *rider = this->segmentPlatform[i].manager; rider; rider = rider->next) {
			StageActor *actor = rider->owner;
			if (actor->actorType == 1) {
				s32 distance = actor->position.x - x;
				if (distance > 0xc000) {
					return 2;
				}
				if (distance < -0xc000) {
					return 1;
				}
			}
		}
	}
	return 0;
}

void UnkSegments_105::func_ov090_021844a0(Vec2_32 *points, s16 angle)
{
	u32 i;
	s16 sine = _FixedSinCosTbl[((u16)angle >> 4) * 2];
	s16 cosine = _FixedSinCosTbl[((u16)angle >> 4) * 2 + 1];
	for (i = 0; i < 4; i++) {
		points[i].x = (cosine * this->_164[i].x - sine * this->_164[i].y) >> 12;
		points[i].y = (sine * this->_164[i].x + cosine * this->_164[i].y) >> 12;
	}
}

void UnkSegments_105::func_ov090_02184520(Object105 *owner)
{
	if (!owner) {
		return;
	}
	Vec3_32 *source = &owner->position;
	Vec3_32 position = *source;
	Vec2_32 points[4];
	this->func_ov090_021844a0(points, owner->angle);
	Vec3_32 *center = &owner->_414;
	for (s32 i = 0; i < 3; i++) {
		owner->position.set(center->x + this->_00.x, center->y + this->_00.y, center->z + this->_00.z);
		SegmentPlatform *platform = &this->segmentPlatform[i];
		platform->update();
	}
	owner->position = position;
}

void UnkSegments_105::func_ov090_02184628(Object105 *owner)
{
	if (!owner) {
		return;
	}
	Vec3_32 *source = &owner->position;
	Vec3_32 position = *source;
	Vec2_32 points[4];
	this->func_ov090_021844a0(points, owner->angle);
	Vec3_32 *center = &owner->_414;
	for (s32 i = 0; i < 3; i++) {
		owner->position.set(center->x + this->_00.x, center->y + this->_00.y, center->z + this->_00.z);
		{
			Vec2_32 start = points[i];
			Vec2_32 end = points[(u32)(i + 1)];
			func_0201b964(&this->segmentPlatform[i], owner, &start, &end);
		}
		this->segmentPlatform[i].link();
	}
	owner->position = position;
}

void UnkSegments_105::func_ov090_02184788()
{
	s32 width = (this->width + 2) << 16;
	this->_164[0].x = -width;
	this->_164[0].y = 0xc800;
	this->_164[1].x = 0x8000 - width;
	this->_164[1].y = 0x18800;
	this->_164[2].x = width - 0x8000;
	this->_164[2].y = 0x18800;
	this->_164[3].x = width;
	this->_164[3].y = 0xc800;
}

void RingTexture_105::func_ov090_021847cc(Vec3_32 *center, u16)
{
	Vec3_32 scale(0x100000);
	data_0208b494 = this->points;
	data_0208b4a0 = 18;
	data_0208b498 = &data_ov090_02185484;
	data_0208b4b4 = scale;
	data_0208b49c = this->textureParams;
	data_0208b4a4 = this->paletteParams;
	Vec3_32 position = *center;
	func_02021338(&position);
}

void RingTexture_105::func_ov090_02184ab8(s16)
{
	u32 texture;
	u32 palette;
	this->texture.getTextureParams(texture, 0);
	texture &= ~0xf0000;
	this->textureParams = texture;
	this->texture.getPaletteParams(palette, 0);
	this->paletteParams = palette;
}


static inline s32 scaleBy(s32 value, s64 factor)
{
	return (s32)((value * factor + 0x800) >> 12);
}

void RingTexture_105::func_ov090_02184890(Vec3_32 *position, s16 angle)
{
	s16 step = angle / 7;
	s32 index = 2;
	s16 current = 0;
	s32 x = 0;
	s32 y = -0x32000;
	this->points[0].x = -192;
	this->points[0].y = -800;
	this->points[1].x = 192;
	this->points[1].y = -800;
	for (s32 i = 1; i < 9; i++) {
		s32 sine = _FixedSinCosTbl[((u16)(current + 0x4000) >> 4) * 2];
		s32 cosine = _FixedSinCosTbl[((u16)(current + 0x4000) >> 4) * 2 + 1];
		x += scaleBy(cosine, 0xc800);
		y += scaleBy(sine, 0xc800);
		if (i == 7) {
			position->x = x;
			position->y = y;
			position->z = 0x1000;
		}
		s32 sideX = _FixedSinCosTbl[((u16)current >> 4) * 2 + 1];
		s32 sideY = _FixedSinCosTbl[((u16)current >> 4) * 2];
		this->points[index].x = (x - scaleBy(sideX, 0xc000)) >> 8;
		this->points[index].y = (y - scaleBy(sideY, 0xc000)) >> 8;
		this->points[index + 1].x = (x + scaleBy(sideX, 0xc000)) >> 8;
		this->points[index + 1].y = (y + scaleBy(sideY, 0xc000)) >> 8;
		index += 2;
		current += step;
	}
}
