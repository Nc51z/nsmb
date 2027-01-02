#include "Object209.hpp"
#include "../Player/PlayerActor.hpp"

extern Object209::StateFunc data_ov088_02182560;
extern Object209::StateFunc data_ov088_02182568;
extern Object209::StateFunc data_ov088_02182570;

// Joint being animated by a model
struct NodeJoint {
	u32 flags; // 0x00
	u8 _pad_4[0x24];
	Mat4x3 matrix; // 0x28
};

// Model being rendered
struct NodeModel {
	u8 _pad_0[0x2c];
	Object209 *owner; // 0x2c
};

// Rendering state given to the command callbacks of a model
struct NodeRenderState {
	u8 *command; // 0x00
	NodeModel *model; // 0x04
	u8 _pad_8[0xac];
	NodeJoint *joint; // 0xb4
};

extern "C" {
	void func_0200b26c(Mat4x3 *, Mat4x3 *);
	void func_ov010_020ea010(void *);
	void func_ov010_020ea140(void *);
	void func_ov088_02180c78(void *, Vec3_32 *);
	void func_ov088_02180c9c(void *, u32, u32);
	void func_ov088_021810d0(void *);
}
Vec2_32 func_ov010_020ea120(void *);
void func_ov010_020ea18c(void *, Vec2_32 *, s32, s32);
extern u8 data_02085b20;
extern u32 data_ov000_020ca8c0;
extern s16 data_ov088_02181d30[][4];
extern s16 data_ov088_02181d40[][4];

extern "C" bool func_ov088_02180ce4(void *);

extern "C" void func_ov088_02180d14();

bool Object209::loadResources()
{
	FS::Cache::loadFile(0x5fd, false);
	func_ov088_02180d14();
	return true;
}

s32 Object209::onDestroy()
{
	this->_4b0.unlink();
	this->_51c.unlink();
	this->_588.unlink();
	return 1;
}

bool Object209::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5fd), 0, 0)) {
		return false;
	}
	return func_ov088_02180ce4(&this->texture);
}

inline s32 Object209::getCenterX(Collider *collider)
{
	return this->position.x + ((collider->c.x + collider->d.x) >> 1);
}

inline void Object209::clearRiders()
{
	u8 *isRiding = this->isRiding;
	isRiding[0] = 0;
	isRiding[1] = 0;
}

s32 Object209::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->clearRiders();
	u32 height;
	s32 right;
	u32 settings;
	s32 left;
	s32 innerRight;
	u32 speed;
	u32 direction;
	u32 width;
	s32 bottom;
	settings = this->settings;
	width = settings & 3;
	height = (settings & 0x3000) >> 12;
	this->func_ov088_021810a8(func_ov088_021810d0);
	this->func_ov088_02181140(this);
	func_ov088_02180c9c(&this->texture, width + 4, height + 3);
	right = (width + 4) << 15;
	speed = (settings & 0x3000000) >> 24;
	direction = (settings & 0x10000) >> 16;
	this->angularVelocity = data_ov088_02181d30[direction][speed];
	this->angle = 0;
	this->turnTimer = 0;
	left = -right;
	this->_4b0.initEx(this, left, -0x8000, right, -0x17000, func_ov088_0218199c, func_ov088_02181938, func_ov088_02181834, 0, 0, NULL);
	this->_4b0.link();
	bottom = -(height + 3) << 16;
	innerRight = right - 0x10000;
	this->_51c.initEx(this, left, -0x17000, -innerRight, bottom - 0x18000, NULL, func_ov088_02181938, func_ov088_021817fc, 0, 0, NULL);
	this->_51c._6a = 0x20;
	this->_51c.link();
	this->_588.initEx(this, innerRight, -0x17000, right, bottom - 0x18000, NULL, func_ov088_02181938, func_ov088_021817c4, 0, 0, NULL);
	this->_588._6a = 0x20;
	this->_588.link();
	{
		Vec2_32 point(this->position.x, this->position.y);
		func_ov010_020ea18c(&this->path, &point, data_ov088_02181d40[direction][speed], 0);
	}
	func_ov010_020ea010(&this->path);
	this->previousPosition.x = this->position.x;
	this->previousPosition.y = this->position.y;
	this->previousPosition.z = this->position.z;
	this->state = NULL;
	if (((settings & 0x100000) >> 20) != 0) {
		this->func_ov088_02181a90(data_ov088_02182568, 0);
	} else {
		this->func_ov088_02181a90(data_ov088_02182570, 0);
	}
	return 1;
}

bool Object209::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov088_02181a54(0);
	this->func_ov088_02181770();
	this->_4b0.updatePosition();
	this->_51c.updatePosition();
	this->_588.updatePosition();
	this->clearRiders();
	this->previousPosition.x = this->position.x;
	this->previousPosition.y = this->position.y;
	this->previousPosition.z = this->position.z;
	return true;
}

s32 Object209::onRender()
{
	{
		Vec3_32 position = this->position;
		position.x &= -0x1000;
		position.y &= -0x1000;
		position.z += 0x400;
		MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	}
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	Vec3_32 position = this->position;
	position.x &= -0x1000;
	position.y &= -0x1000;
	func_ov088_02180c78(&this->texture, &position);
	return 1;
}

void Object209::func_ov088_021810a8(Ns3dCmdFunc callback)
{
	this->model.setCommandCallback(callback, NULL, 6, 2);
}

// Turns the gears of the platform
extern "C" void func_ov088_021810d0(void *param)
{
	NodeRenderState *state = (NodeRenderState *)param;
	Object209 *self = state->model->owner;
	if (state->command[1] != 2) {
		return;
	}
	state->joint->flags &= ~2;
	MTX::setRotationZ(Game_modelMatrix, self->angle);
	MTX::rotateY(Game_modelMatrix, 0);
	MTX::rotateX(Game_modelMatrix, 0);
	func_0200b26c(&Game_modelMatrix, &state->joint->matrix);
}

void Object209::func_ov088_02181140(void *owner)
{
	this->model.setOwner(owner);
}

// Follows the path, and turns the gears the other way at each end
bool Object209::func_ov088_02181628(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		func_ov010_020ea140(&this->path);
		{
			Vec2_32 point = func_ov010_020ea120(&this->path);
			this->position.x = point.x;
			this->position.y = point.y;
		}
		s16 speed = this->angularVelocity;
		if (this->path._6f & 1) {
			this->path._6f &= ~1;
			this->path._70 = 1;
			speed = -speed;
			this->angularVelocity = speed;
			this->turnTimer = 8;
		}
		if (this->turnTimer == 0) {
			this->angle += speed;
		} else {
			this->turnTimer--;
			if (this->turnTimer == 0) {
				this->path._70 = 0;
			}
		}
	}
	return true;
}

// Waits for a player
bool Object209::func_ov088_02181710(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->isActivated = 0;
	} else if (this->step != -1) {
		if (this->isActivated != 0) {
			this->func_ov088_02181a90(data_ov088_02182560, 0);
		}
	}
	return true;
}

// Moves the players standing on the platform
void Object209::func_ov088_02181770()
{
	s32 distance;
	u8 *isRiding;
	s32 i;
	isRiding = this->isRiding;
	distance = this->position.x - this->previousPosition.x;
	for (i = 0; i < 2; i++) {
		if (*isRiding++ != 0) {
			PlayerActor *player = (PlayerActor *)Game::getPlayer(i);
			if (player != NULL) {
				player->position.x += distance;
			}
		}
	}
}

void Object209::func_ov088_021817c4(Object209 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	self->func_ov088_02181864(actor, &self->_588);
}

void Object209::func_ov088_021817fc(Object209 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	self->func_ov088_02181864(actor, &self->_51c);
}

void Object209::func_ov088_02181834(Object209 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	self->func_ov088_02181864(actor, &self->_4b0);
}

// Pushes an actor on the side of a collider
void Object209::func_ov088_02181864(StageActor *actor, Collider *collider)
{
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		if (actor->position.x < this->getCenterX(collider)) {
			actor->_2bf |= 2;
		} else {
			actor->_2bf |= 1;
		}
		return;
	}
	this->func_ov088_02181a00(actor);
	bool isPlayer = actor->actorType == 1;
	if (!isPlayer) {
		return;
	}
	if (actor->position.x < this->getCenterX(collider)) {
		if (this->lastStep.x < 0) {
			((PlayerActor *)actor)->_9c4 |= 4;
		}
	} else {
		if (this->lastStep.x > 0) {
			((PlayerActor *)actor)->_9c4 |= 8;
		}
	}
}

void Object209::func_ov088_02181938(Object209 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		actor->_2bf |= 8;
		return;
	}
	if (self->lastStep.y < 0) {
		bool isPlayer = actor->actorType == 1;
		if (isPlayer) {
			((PlayerActor *)actor)->_9c4 |= 2;
		}
	}
}

void Object209::func_ov088_0218199c(Object209 *self, StageActor *actor)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = actor->actorType == 2;
	if (isEntity) {
		actor->_2bf |= 4;
		return;
	}
	if (self->lastStep.y > 0) {
		bool isPlayer = actor->actorType == 1;
		if (isPlayer) {
			((PlayerActor *)actor)->_9c4 |= 1;
		}
	}
}

void Object209::func_ov088_02181a00(StageActor *actor)
{
	bool isPlayer = actor->actorType == 1;
	if (isPlayer) {
		this->isActivated = 1;
		this->func_ov088_02181a40(actor->linked_player);
	}
}

void Object209::func_ov088_02181a40(u32 playerID)
{
	if (playerID < 2) {
		this->isRiding[playerID] = 1;
	}
}

bool Object209::func_ov088_02181a54(u32 arg)
{
	return (this->*this->state)(arg);
}
bool Object209::func_ov088_02181a90(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		this->step = 0;
		(this->*this->state)(arg);
	}
	return true;
}

extern "C" void func_ov088_02180d14()
{
	FS::Cache::loadFile(0x5aa, false);
}

void *Object209::create()
{
	return new Object209();
}

// 0x02182578
ActorProfile Object209_Profile = { Object209::create, 209, 275, Object209::loadResources };

namespace FS { namespace Cache {
}}

extern "C" bool func_ov088_02180ce4(void *);

extern "C" bool func_ov088_02180ce4(void *a0)
{
	return ((Texture *)a0)->load((void *)FS::Cache::getFile(0x5aa)) != 0;
}

struct Unk_02180e6c {
	Texture texture; // 0x0
	u32 params[2]; // 0x8
	u32 texCoords[4]; // 0x10
	s16 _20; // 0x20
	s16 _22; // 0x22
	s16 _24; // 0x24
	s16 _26; // 0x26
	s16 _28; // 0x28
	u8 _pad_2a[0x2];
};

inline u32 _PackTexCoord(s16 s, s16 t)
{
	return (u16)s | ((u16)t << 16);
}

extern u8 data_ov010_0212acf0[];
extern "C" void func_ov010_020f5d70(Vec3_32 *, void *);
extern "C" void func_ov010_020f5f90(Texture *, u32 *, u32, u32, u32);
extern "C" void func_ov088_02180d2c(void *);

extern "C" void func_ov088_02180e6c(Unk_02180e6c *self, s32 width, s32 height)
{
	s32 w = width << 9;
	s32 left = -w;
	self->_22 = w;
	self->_20 = left;
	s32 top = left + 0x400;
	self->_24 = top;
	self->_28 = -top;
	self->_26 = -(height << 10) - 0x600;
}

extern "C" void func_ov088_02180ea0(Unk_02180e6c *self, s8 width, s8 height)
{
	self->texCoords[0] = _PackTexCoord(width << 8, 0x100);
	self->texCoords[1] = _PackTexCoord(width << 8, 0);
	self->texCoords[2] = _PackTexCoord(0, height << 8);
	self->texCoords[3] = _PackTexCoord(0x100, height << 8);
}

extern "C" void func_ov088_02180c9c(void *self, u32 width, u32 height)
{
	func_ov088_02180ea0((Unk_02180e6c *)self, width, height);
	func_ov088_02180e6c((Unk_02180e6c *)self, width, height);
	func_ov010_020f5f90(&((Unk_02180e6c *)self)->texture, ((Unk_02180e6c *)self)->params, 0x30000, 0, 0);
}

extern "C" void func_ov088_02180c78(void *self, Vec3_32 *position)
{
	func_ov010_020f5d70(position, data_ov010_0212acf0);
	func_ov088_02180d2c(self);
}
