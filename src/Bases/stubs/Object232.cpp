#include "Object232.hpp"

#include "../Player/PlayerBase.hpp"

// Actor standing on a platform
struct Rider {
	u32 _0; // 0x00
	StageActor *player; // 0x04
	u32 _8; // 0x08
	Rider *next; // 0x0c
};

extern "C" {
	void func_0201b6d4(void *, void *, Vec2_32, Vec2_32, Vec2_32, Vec2_32);
	s32 FixedDiv(s32, s32);
	bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
	bool func_0201c01c(void *);
	bool func_0201c080(void *);
	s32 func_0201da28(void *, s32, s32, s32, s32);
	s32 func_0201da70(void *, s32, s32);
	void func_0201dbcc(void *, s32, s32, s32, s32);
	void func_ov054_0215fed0(void *, Vec3_32 *);
	void func_ov054_02160118(void *);
	bool func_ov054_02160624(void *);
	void func_ov054_02160654();
}
extern u8 data_02085b20;

bool Object232::loadResources()
{
	FS::Cache::loadFile(0x5c3, false);
	func_ov054_02160654();
	return true;
}

void Object232::pendingDestroy()
{
}

bool Object232::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5c3), 0, 0)) {
		return false;
	}
	return func_ov054_02160624(&this->rope);
}

s32 Object232::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->position.z = 0x100000;
	this->scale.set(0x1000);
	Object232Settings settings = *(Object232Settings *)&this->settings;
	this->halfWidth = (u8)settings.width << 15;
	if (this->halfWidth == 0) {
		this->halfWidth = 0x80000;
	}
	s32 height = (u8)settings.height;
	if (height >= 8) {
		height -= 16;
	}
	this->points[0].x = 0;
	this->points[0].y = 0;
	this->points[1].x = this->halfWidth;
	this->points[1].y = -0x8000;
	this->points[2].x = this->halfWidth;
	this->points[2].y = -0x8000;
	this->points[3].x = this->halfWidth * 2;
	this->points[3].y = height << 16;
	func_0201b6d4(&this->platform, this, this->points[0], this->points[3], this->points[1], this->points[2]);
	func_0201c080(&this->platform);
	func_0201bd60(&this->ends[0], this, this->points[0].x, this->points[0].y, 0x3000, 0x8000, -0x8000, 0, 0, 0);
	func_0201c080(&this->ends[0]);
	func_0201bd60(&this->ends[1], this, this->points[3].x, this->points[3].y, 0x3000, 0x8000, -0x8000, 0, 0, 0);
	func_0201c080(&this->ends[1]);
	Vec2_32 offset;
	func_ov054_02160118(&this->rope);
	this->rope.state = 1;
	this->rope.points[0].x = this->points[0].x;
	this->rope.points[0].y = this->points[0].y;
	offset = this->func_ov098_02187d20(0);
	this->rope.points[1].x = offset.x;
	this->rope.points[1].y = offset.y;
	offset = this->func_ov098_02187d20(1);
	this->rope.points[2].x = offset.x;
	this->rope.points[2].y = offset.y;
	this->rope.points[3].x = this->points[3].x;
	this->rope.points[3].y = this->points[3].y;
	func_0201dbcc(&this->springs[0], 0x400, 0x140, this->points[1].y, 0x7fffffff);
	func_0201dbcc(&this->springs[1], 0x400, 0x140, this->points[2].y, 0x7fffffff);
	this->playerMask = 0;
	this->collisionType = 1;
	return 1;
}

s32 Object232::onDestroy()
{
	func_0201c01c(&this->platform);
	func_0201c01c(&this->ends[0]);
	func_0201c01c(&this->ends[1]);
	return 1;
}

s32 Object232::onRender()
{
	Vec3_32 position;
	position.x = this->platform.pointStart.x;
	position.y = this->platform.pointStart.y - 0x5000;
	position.z = this->position.z + 0x10000;
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	position.x = this->platform.pointEnd.x;
	position.y = this->platform.pointEnd.y - 0x5000;
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	position.x = this->position.x;
	position.y = this->position.y;
	position.z = this->position.z;
	position.y -= 0x2000;
	func_ov054_0215fed0(&this->rope, &position);
	return 1;
}

bool Object232::onUpdate_0()
{
	StageActor *players[2];
	s32 count = 0;
	players[0] = NULL;
	players[1] = NULL;
	bool isEmpty = true;
	for (Rider *rider = (Rider *)this->platform.manager; rider != NULL; rider = rider->next) {
		StageActor *player = rider->player;
		bool isPlayer = player->actorType == 1;
		if (isPlayer) {
			players[count] = player;
			count++;
		}
	}
	if (count == 2) {
		StageActor *right = players[1];
		StageActor *left = players[0];
		if (left->position.x > right->position.x) {
			players[0] = right;
			players[1] = left;
		}
	}
	u8 mask;
	u8 playerID;
	s32 i;
	s32 next;
	u8 bit;
	StageActor *player;
	mask = 0;
	for (i = 0; i < count; i++) {
		isEmpty = false;
		next = i + 1;
		player = players[i];
		playerID = player->linked_player;
		this->points[next].x = player->position.x - this->position.x;
		bit = 1 << playerID;
		mask |= bit;
		if ((this->playerMask & bit) == 0) {
			this->springs[playerID].value = player->position.y - (this->position.y + FixedDiv(_FixedMul(this->points[next].x, this->platform.pointStep.y), this->platform.pointStep.x));
		}
		s32 x = this->points[next].x;
		s32 target = -0x18000;
		if (x < 0x10000) {
			target = _FixedMul(x >> 4, -0x18000);
		} else if (x > this->points[3].x - 0x10000) {
			if (count == 1) {
				target = _FixedMul((this->points[3].x - x) >> 4, -0x18000);
			} else {
				u32 after = next + 1;
				target = _FixedMul((this->points[after].x - x) >> 4, -0x18000);
			}
		}
		this->points[next].y = func_0201da28(&this->springs[playerID], target, 0x400, 0x1000, 0x10);
		s32 depth = FixedDiv(this->springs[playerID].value, -0x18000);
		if (x > this->halfWidth) {
			x = this->halfWidth * 2 - x;
		}
		s32 ratio = _FixedMul(FixedDiv(x, this->halfWidth), 0x1200);
		if (ratio > 0x1000) {
			ratio = 0x1000;
		}
		((PlayerBase *)player)->_7c0 = _FixedMul(depth, _FixedMul(ratio, 0x800) + 0x800) * 22 >> 12;
		this->playerMask |= bit;
	}
	if (!isEmpty) {
		if (count == 1) {
			this->points[2].x = this->points[1].x;
			this->points[2].y = this->points[1].y;
			if (mask & 1) {
				this->springs[1] = this->springs[0];
			} else {
				this->springs[0] = this->springs[1];
			}
			this->rope.state = 2;
		} else {
			this->rope.state = 3;
		}
		this->playerMask &= mask;
	} else {
		if (this->playerMask != 0) {
			this->playerMask = 0;
		}
		Math::expLerp(&this->points[1].x, this->halfWidth, 0x200, 0x1000, 0x10);
		Math::expLerp(&this->points[2].x, this->halfWidth, 0x200, 0x1000, 0x10);
		this->points[1].y = func_0201da70(&this->springs[0], -0x8000, 0);
		this->points[2].y = func_0201da70(&this->springs[1], -0x8000, 0);
		this->rope.state = 1;
	}
	this->platform.controlStart.x = this->points[1].x;
	this->platform.controlStart.y = this->points[1].y;
	this->platform.controlEnd.x = this->points[2].x;
	this->platform.controlEnd.y = this->points[2].y;
	this->platform.update();
	Vec2_32 offset = this->func_ov098_02187d20(0);
	this->rope.points[1].x = offset.x;
	this->rope.points[1].y = offset.y;
	offset = this->func_ov098_02187d20(1);
	this->rope.points[2].x = offset.x;
	this->rope.points[2].y = offset.y;
	this->ends[0].update();
	this->ends[1].update();
	this->destroyInactive(0);
	return true;
}

// Position of a control point of the rope, relative to its start
Vec2_32 Object232::func_ov098_02187d20(u32 isSecond)
{
	Vec2_32 offset;
	if (isSecond != 0) {
		Vec2_32 *point = &this->platform.middleEnd;
		offset.x = point->x;
		offset.y = point->y;
	} else {
		Vec2_32 *point = &this->platform.middleStart;
		offset.x = point->x;
		offset.y = point->y;
	}
	s32 *start = &this->platform.pointStart.x;
	offset.x -= start[0];
	offset.y -= start[1];
	return offset;
}

void *Object232::create()
{
	return new Object232();
}

// 0x02189718
ActorProfile Object232_Profile = { Object232::create, 232, 195, Object232::loadResources };
