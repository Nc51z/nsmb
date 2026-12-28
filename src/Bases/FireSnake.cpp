#include "FireSnake.hpp"

namespace Nitro { u16 Math_func_01ffcedc(s32, s32); }

extern bool (FireSnake::*data_ov023_0213ed18)(s32);
extern s16 data_ov023_0213eb80[];
extern s32 data_ov023_0213eb84[];
extern AcConfig data_ov023_0213eb98;
extern "C" bool func_01fff93c(CollisionManager *, u32);

extern bool (FireSnake::*data_ov023_0213ed28)(s32);
extern bool (FireSnake::*data_ov023_0213ed10)(s32);
extern bool (FireSnake::*data_ov023_0213ed30)(s32);
extern bool (FireSnake::*data_ov023_0213ed20)(s32);
extern AcConfig data_ov023_0213ebb4;
extern u32 data_ov023_0213eb8c[];

ActorProfile FireSnake_Profile = {
    FireSnake::create,
    0x6A,
    0x7A,
    FireSnake::loadResources,
};
ActorProfile FireSnakeUnused_Profile = {
    FireSnake::create_unused,
    0x2E,
    0x3C,
    FireSnake::loadResources,
};

void FireSnake::_43(u32 arg0, u32 arg1, u32 arg2)
{
	StageEntity::_43(arg0, arg1, arg2);
	this->_340 = 0;
	this->func_ov023_0213e6bc(data_ov023_0213ed28, 0);
}

void FireSnake::_42(u32 arg0, u32 arg1, u32 arg2, u8 arg3)
{
	StageEntity::_42(arg0, arg1, arg2, arg3);
	this->_340 = 0;
	this->func_ov023_0213e6bc(data_ov023_0213ed10, 0);
}

void FireSnake::_36()
{
}

s32 FireSnake::onDestroy()
{
	this->func_ov023_0213e58c();
	return 1;
}

bool FireSnake::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov023_0213e680(0);
	this->func_ov023_0213e2e0();
	this->_b4f++;
	s32 frame = (this->_b4f & 7) << 12;
	this->_514.setFrame(frame);
	this->_534.setFrame(frame);
	this->func_ov023_0213e4c4();
	this->func_ov023_0213e490();
	return true;
}

s32 FireSnake::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000);
	this->collisionMgr.func_ov000_020ab010(this, data_ov023_0213eb8c, 0, 0, 0);
	this->activeCollider.init(this, data_ov023_0213ebb4, 0);
	this->activeCollider.link();
	this->func_ov023_0213e2e0();
	this->_554 = NULL;
	this->func_ov023_0213e6bc(data_ov023_0213ed20, 0);
	this->func_ov023_0213e5c0();
	return 1;
}

bool FireSnake::func_ov023_0213e0fc(s32)
{
	if (this->_b4c == 0) {
		this->_b4c++;
		this->activeCollider.unlink();
		this->func_ov023_0213e484();
		this->velocity.set(0, 0x3000, 0);
		this->minVelocity.set(0, -0x4000, 0);
		this->accelV = -0x100;
	} else if (this->_b4c != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
	}
	return true;
}

bool FireSnake::func_ov023_0213e180(s32)
{
	if (this->_b4c == 0) {
		this->_b4c++;
		this->_b4d = 0x10;
	} else if (this->_b4c != -1) {
		this->_b4d--;
		if (this->_b4d == 0) {
			this->func_ov023_0213e6bc(data_ov023_0213ed30, 0);
		}
	}
	return true;
}

bool FireSnake::func_ov023_0213e680(s32 arg0)
{
	return (this->*_554)(arg0);
}

bool FireSnake::func_ov023_0213e6bc(bool (FireSnake::*arg0)(s32), s32 arg1)
{
	if (this->_554 != arg0) {
		if (this->_554 != NULL) {
			this->_b4c = -1;
			(this->*_554)(arg1);
		}
		this->_554 = arg0;
		this->_b4c = 0;
		(this->*_554)(arg1);
	}
	return true;
}

bool FireSnake::onHeapCreated()
{
	if (!this->_3f4.create(FS::Cache::getFile(0x4fe), 0, 0)) {
		return false;
	}
	if (!this->_514.create(&this->_3f4.drawable, FS::Cache::getFile(0x4ff), 0, this->_3f4.texture)) {
		return false;
	}
	this->_514.setFrame(0);
	if (!this->_484.create(FS::Cache::getFile(0x4fc), 0, 0)) {
		return false;
	}
	if (!this->_534.create(&this->_484.drawable, FS::Cache::getFile(0x4fd), 0, this->_484.texture)) {
		return false;
	}
	this->_534.setFrame(0);
	return true;
}

s32 FireSnake::onRender()
{
	this->applyFireballWiggle();
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateX(Game_modelMatrix, this->rotation.x);
	MTX::rotateY(Game_modelMatrix, this->rotation.y);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->_35c);
	this->func_ov023_0213e37c();
	return 1;
}

void FireSnake::func_ov023_0213e484()
{
	this->func_ov023_0213e58c();
}

bool FireSnake::func_ov023_0213e1ec(s32)
{
	if (this->_b4c == 0) {
		this->_b4c++;
		this->direction = this->func_ov000_0209acd4(&this->position);
		s32 velocityX = data_ov023_0213eb80[this->direction];
		u32 index = ((Wifi::random() & 0x7fff) << 1) >> 15;
		this->velocity.set(velocityX, data_ov023_0213eb84[index], 0);
		this->minVelocity.set(velocityX, -0x4000, 0);
		this->accelV = -0x100;
	} else if (this->_b4c != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->velocity.y < 0 && func_01fff93c(&this->collisionMgr, 0)) {
			this->func_ov023_0213e6bc(data_ov023_0213ed18, 0);
		}
	}
	return true;
}

void FireSnake::func_ov023_0213e490()
{
	ActiveCollider *collider = this->_55c;
	ActiveCollider *end = collider + 4;
	do {
		collider->resetCollisionState();
		collider++;
	} while (collider < end);
}

void FireSnake::func_ov023_0213e58c()
{
	ActiveCollider *collider = this->_55c;
	ActiveCollider *end = collider + 4;
	do {
		collider->unlink();
		collider++;
	} while (collider < end);
}

void FireSnake::func_ov023_0213e5c0()
{
	this->func_ov023_0213e648();
	this->_b4e = 0;
	Vec2_32 *point = this->_81c;
	Vec2_32 *last = point + 4;
	do {
		point->set(this->position.x, this->position.y);
		point++;
	} while (point < last);
	ActiveCollider *collider = this->_55c;
	ActiveCollider *end = collider + 4;
	do {
		collider->init(this, data_ov023_0213eb98, 0);
		collider->link();
		collider++;
	} while (collider < end);
}

void FireSnake::func_ov023_0213e648()
{
	Vec2_32 pos(this->position.x, this->position.y);
	Vec2_32 *point = this->_84c;
	Vec2_32 *last = point + 0x40;
	do {
		*point = pos;
		point++;
	} while (point < last);
}

void FireSnake::func_ov023_0213e2e0()
{
	s32 x;
	s32 y;
	Vec2_32 direction;
	if (this->getDistanceToPlayer((s32)&x, (s32)&y) != 0) {
		direction.x = x << 12;
		direction.y = y << 12;
	} else {
		direction.x = 0;
		direction.y = 0;
	}
	u16 angle = Nitro::Math_func_01ffcedc(direction.y, direction.x);
	this->rotation.x = -_FixedSin(angle);
	this->rotation.y = _FixedCos(angle);
}

void FireSnake::func_ov023_0213e37c()
{
	Vec2_32 *trail = this->_81c;
	Vec2_32 *end = trail + 4;
	s32 z = this->position.z - 0x20000;
	do {
		Vec3_32 pos(trail->x, trail->y, z);
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		this->_484.matrix = Game_modelMatrix;
		static Vec3_32 scale(0x1000, 0x1000, 0x1000);
		this->_484.render(&scale);
		z -= 0x1000;
		trail++;
	} while (trail < end);
}

void *FireSnake::create()
{
	return new FireSnake();
}
void *FireSnake::create_unused()
{
	return new FireSnake();
}

bool FireSnake::loadResources() {
	FS::Cache::loadFile(0x4fe, 0x0);
	FS::Cache::loadFile(0x4ff, 0x0);
	FS::Cache::loadFile(0x4fc, 0x0);
	FS::Cache::loadFile(0x4fd, 0x0);
	return true;
}
