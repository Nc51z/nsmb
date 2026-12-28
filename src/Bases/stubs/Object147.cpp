#include "Object147.hpp"

extern Object147::StateFunction data_ov068_021792a0;
extern Object147::StateFunction data_ov068_021792b8;
extern u32 data_ov000_020ca2c0;
extern u32 data_ov000_020ca2c4[2];
extern s16 data_ov000_020c4ed0[];
extern AcConfig data_ov068_0217906c;
extern u8 data_ov068_02178fd0[];
extern u8 data_ov068_02178fd4[];
extern u8 data_ov068_02178fdc[];
extern s16 data_ov068_02178fe4[];
extern s32 data_ov068_02178fe8[];
extern s32 data_ov068_02178ff0[];
extern s32 data_ov068_02178ffc[];
extern s32 data_ov068_0217900c[];
extern s32 data_ov068_0217901c[];
extern s32 data_ov068_0217902c[];
extern s32 data_ov068_0217903c[];
extern s32 data_ov068_0217904c[];
extern s32 data_ov068_0217905c[];
extern s32 data_ov068_021792cc[];

namespace Nitro {
	u16 Math_func_01ffcedc(s32, s32);
}

extern "C" {
	void func_ov000_020a4758(ActiveCollider *, s16, s32, s32);
	bool func_ov000_020a8d20(CollisionManager *);
	void func_ov000_020a8de8(CollisionManager *, Vec2_32 *);
	void func_ov000_020a9030(CollisionManager *, u8, u8);
}

static inline void wrapTransform(Vec3_32 &position, Vec3_16 &rotation)
{
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

static inline void addVectors(Vec3_32 *a, Vec3_32s *b, Vec3_32 *result)
{
	Nitro::Math_AddVec3_32s(a, b, result);
}

extern s16 data_ov068_02178fd8[];
extern s16 data_ov068_02178fe0[];

void Object147::_21()
{
}

bool Object147::loadResources()
{
	FS::Cache::loadFile(0x5e7, false);
	FS::Cache::loadFile(0x58f, false);
	return true;
}

void Object147::pendingDestroy()
{
}

s32 Object147::onDestroy()
{
	return 1;
}

bool Object147::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5e7);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x58f), 0, 0, 0)) {
		return false;
	}
	this->modelAnm.init(0, 0, 0x1000, 0);
	return true;
}

bool Object147::onUpdate_3()
{
	if (this->reversed != 0) {
		this->rotation.x = this->rotation.x - data_ov068_02178fe0[this->direction];
	} else {
		this->rotation.x = this->rotation.x + data_ov068_02178fe0[this->direction];
	}
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object147::onUpdate_defeated()
{
	if (this->reversed != 0) {
		this->rotation.x = this->rotation.x - data_ov068_02178fd8[this->direction];
	} else {
		this->rotation.x = this->rotation.x + data_ov068_02178fd8[this->direction];
	}
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->func_ov000_0209c820(-0x300);
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void *Object147::create()
{
	return new Object147();
}

// 0x021792c0
ActorProfile Object147_Profile = { Object147::create, 147, 170, Object147::loadResources };

bool Object147::switchState(StateFunction function, u32 arg)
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

void Object147::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

void Object147::_42(u32 x, u32 y, u32 z, u8 mode)
{
	s16 yaw = this->rotation.y;
	StageEntity::_42(x, y, z, mode);
	this->rotation.y = yaw;
}

bool Object147::onUpdate_0()
{
	u32 flags = data_ov000_020ca2c0;
	if (((flags & 10) && ((1 << this->_2be) & data_ov000_020ca2c4[0])) || ((flags & 20) && ((1 << this->_2be) & data_ov000_020ca2c4[1]))) {
		this->onMegaGroundPound();
		return true;
	}
	this->updateState(0);
	this->destroyInactive(0);
	return true;
}

s32 Object147::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	wrapTransform(position, rotation);
	this->applyFireballWiggle();
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::rotateY(Game_modelMatrix, data_ov068_02178fe4[this->reversed] - rotation.y);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	MTX::rotateY(Game_modelMatrix, rotation.y - data_ov068_02178fe4[this->reversed]);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->_35c);
	return true;
}

bool Object147::func_ov068_02177ba4(u32)
{
	if (this->updateStep == 0) {
		func_ov000_020a8de8(&this->collisionMgr, &this->_4b4[this->backIndex]);
		this->surface = this->collisionMgr._ad;
		this->reversed = this->collisionMgr._ae;
		this->pathStep = data_ov000_020c4ec4[this->reversed];
		u8 front = this->frontIndex;
		this->frontIndex = this->backIndex;
		this->backIndex = front;
		this->rotation.x = -this->rotation.x;
		this->velocity.set(0, 0, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->rotation.y += data_ov000_020c4ed0[this->reversed];
		if (this->rotation.y == data_ov000_020c4ec8[this->reversed]) {
			this->switchState(data_ov068_021792a0, 0);
			return true;
		}
	}
	return true;
}

bool Object147::func_ov068_02177cb0(u32)
{
	if (this->updateStep == 0) {
		this->velH = data_ov068_02178fe8[this->reversed];
		this->updateStep++;
	} else if (this->updateStep != -1 && this->velH != 0) {
		Vec3_32 unused;
		u16 angle = this->collisionMgr._8c;
		this->velocity.x = scaleBy(this->velH, _FixedCos(angle));
		this->velocity.y = scaleBy(this->velH, _FixedSin(angle));
		this->velocity.z = 0;
		addVectors(&this->_4a4, &this->velocity, &this->_4a4);
		if (!func_ov000_020a8d20(&this->collisionMgr)) {
			this->velH = 0;
			this->activeCollider.unlink();
			this->minVelocity.y = -0x4000;
			func_02012398(112, &this->position);
			this->direction = ((this->position.x & 0x8000) >> 15) ^ 1;
			this->func_ov000_0209ab90(1, 0, 0x18000, 0);
			this->_42(data_ov000_020c4ed4[this->direction], 0x3000, -0x300, 0);
			return true;
		}
		this->frontIndex += this->pathStep;
		this->centerIndex += this->pathStep;
		this->backIndex += this->pathStep;
		this->frontIndex &= 63;
		this->centerIndex &= 63;
		this->backIndex &= 63;
		this->_4b4[this->frontIndex].x = this->_4a4.x;
		this->_4b4[this->frontIndex].y = this->_4a4.y;
		this->position.x = this->_4b4[this->centerIndex].x;
		this->position.y = this->_4b4[this->centerIndex].y;
		if (this->reversed) {
			this->surface = (((u16)this->rotation.x + 0x2000) & 0xc000) >> 14;
		} else {
			this->surface = (u16)((0x2000 - this->rotation.x) & 0xc000) >> 14;
		}
		this->modelAnm.frameController.update();
		if (this->reversed) {
			this->rotation.x = Nitro::Math_func_01ffcedc(this->_4b4[this->backIndex].y - this->_4a4.y, this->_4b4[this->backIndex].x - this->_4a4.x);
			func_ov000_020a4758(&this->activeCollider, this->rotation.x, 0, 0x8000);
		} else {
			this->rotation.x = Nitro::Math_func_01ffcedc(this->_4b4[this->backIndex].y - this->_4a4.y, this->_4a4.x - this->_4b4[this->backIndex].x);
			func_ov000_020a4758(&this->activeCollider, -this->rotation.x, 0, 0x8000);
		}
		this->viewOffset.x = this->activeCollider.rect.x >> 12;
		this->viewOffset.y = this->activeCollider.rect.y >> 12;
	}
	return true;
}

s32 Object147::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->surface = (this->settings & 0x30) >> 4;
	this->reversed = this->settings & 1;
	this->scale.set(0x1000);
	this->rotation.y = data_ov000_020c4ec8[this->reversed];
	this->position.x += data_ov068_0217902c[this->surface];
	this->position.y += data_ov068_0217903c[this->surface];
	if (!CollisionManager::getSolidTileType(this->position.x, this->position.y)) {
		return 0;
	}
	this->activeCollider.init(this, data_ov068_0217906c, 0);
	this->activeCollider.link();
	u8 side = this->surface;
	this->activeSize.set(48, 48);
	this->viewOffset.set(data_ov068_02178ffc[side], data_ov068_0217900c[side]);
	this->renderSize.set(16, 16);
	this->collisionMgr.func_ov000_020ab010(this, data_ov068_02178ff0, data_ov068_02178ff0, data_ov068_02178ff0, 0);
	this->_4a4.set(this->position.x + data_ov068_0217904c[this->surface], this->position.y + data_ov068_0217905c[this->surface], this->position.z);
	this->collisionMgr._18 = &this->_4a4;
	func_ov000_020a9030(&this->collisionMgr, data_ov068_02178fdc[this->surface], this->reversed);
	this->rotation.x = this->collisionMgr._8c;
	if (this->reversed == 0) {
		this->rotation.x = -this->rotation.x;
	}
	this->pathStep = data_ov000_020c4ec4[this->reversed];
	this->frontIndex = data_ov068_02178fd4[this->reversed];
	this->centerIndex = 32;
	this->backIndex = data_ov068_02178fd0[this->reversed];
	s32 i;
	s32 x = this->position.x - data_ov068_021792cc[this->surface] * 8;
	s32 y = this->position.y - data_ov068_0217901c[this->surface] * 8;
	for (i = 0; i < 64; i++) {
		this->_4b4[i].x = x;
		this->_4b4[i].y = y;
		x += scaleBy(data_ov068_021792cc[this->surface], 0x400);
		y += scaleBy(data_ov068_0217901c[this->surface], 0x400);
	}
	this->_4a4.x = this->_4b4[this->frontIndex].x;
	this->_4a4.y = this->_4b4[this->frontIndex].y;
	this->position.x = this->_4b4[this->centerIndex].x;
	this->position.y = this->_4b4[this->centerIndex].y;
	this->switchState(data_ov068_021792b8, 0);
	return 1;
}
