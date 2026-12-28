#include "Object213.hpp"
#include "../Player/PlayerBase.hpp"

extern AcConfig data_ov117_0218de9c;
extern AcConfig data_ov117_0218deb8;
void func_ov117_0218dd4c(Object213 *self, StageActor *other);
void func_ov117_0218dd34(Object213 *self, StageActor *other);
void func_ov117_0218dccc(Object213 *self, StageActor *other);
extern Object213::StateFunc data_ov117_0218e000;
extern Object213::StateFunc data_ov117_0218e008;
extern Object213::StateFunc data_ov117_0218e010;
extern Object213::StateFunc data_ov117_0218e018;
extern Object213::StateFunc data_ov117_0218e020;
extern Object213::StateFunc data_ov117_0218e028;
extern Object213::StateFunc data_ov117_0218e030;
extern Object213::StateFunc data_ov117_0218e038;
extern Object213::StateFunc data_ov117_0218e040;
extern Object213::StateFunc data_ov117_0218e048;
extern Object213::StateFunc data_ov117_0218e050;
extern Object213::StateFunc data_ov117_0218e058;
extern Object213::StateFunc data_ov117_0218e060;
extern Object213::StateFunc data_ov117_0218e068;
extern Object213::StateFunc data_ov117_0218e070;
extern Object213::StateFunc data_ov117_0218e078;
extern Object213::StateFunc data_ov117_0218e080;
extern Object213::StateFunc data_ov117_0218e088;
extern Object213::StateFunc data_ov117_0218e090;
extern Object213::StateFunc data_ov117_0218e098;
extern Object213::StateFunc data_ov117_0218e0a0;
extern Object213::StateFunc data_ov117_0218e0a8;

static inline s32 Math_abs(s32 value)
{
	return value < 0 ? -value : value;
}

bool Object213::func_ov117_0218d050(u32 arg)
{
	if (this->step == 0) {
		switch (this->direction) {
		case 0:
		case 1:
			this->collider.initRectEx(-0x8000, 0x2a000, 0x8000, 0, 0);
			break;
		case 2:
		case 3:
			this->collider.initRectEx(-0x8000, 0, 0x8000, -0x28000, 0);
			break;
		case 4:
			this->collider.initRectEx(0, 0x8000, 0x2a000, 0x2000, 0);
			break;
		case 5:
			this->collider.initRectEx(0, 0x8000, 0x2a000, -0x8000, 0);
			break;
		case 6:
			this->collider.initRectEx(-0x2a000, 0x8000, 0, 0x2000, 0);
			break;
		case 7:
			this->collider.initRectEx(-0x2a000, 0x8000, 0, -0x8000, 0);
			break;
		}
		this->step++;
	} else if (this->step == -1) {
		this->_514.z = this->rotation.z;
		func_02012398(0xb, &this->position);
	} else {
		switch (this->direction) {
		case 0:
			this->rotation.z += 0x800;
			if (this->rotation.z >= 0) {
				this->rotation.z = 0;
				this->func_ov117_0218db38(data_ov117_0218e040, 0);
			}
			break;
		case 1:
			this->rotation.z -= 0x800;
			if (this->rotation.z <= 0) {
				this->rotation.z = 0;
				this->func_ov117_0218db38(data_ov117_0218e038, 0);
			}
			break;
		case 2:
			this->rotation.z -= 0x800;
			if ((u16)this->rotation.z <= 0x8000) {
				this->rotation.z = -0x8000;
				this->func_ov117_0218db38(data_ov117_0218e030, 0);
			}
			break;
		case 3:
			this->rotation.z += 0x800;
			if ((u16)this->rotation.z >= 0x8000) {
				this->rotation.z = -0x8000;
				this->func_ov117_0218db38(data_ov117_0218e028, 0);
			}
			break;
		case 4:
			this->rotation.z -= 0x800;
			if (this->rotation.z <= -0x4000) {
				this->rotation.z = -0x4000;
				this->func_ov117_0218db38(data_ov117_0218e000, 0);
			}
			break;
		case 5:
			this->rotation.z += 0x800;
			if (this->rotation.z >= -0x4000) {
				this->rotation.z = -0x4000;
				this->func_ov117_0218db38(data_ov117_0218e048, 0);
			}
			break;
		case 6:
			this->rotation.z += 0x800;
			if (this->rotation.z >= 0x4000) {
				this->rotation.z = 0x4000;
				this->func_ov117_0218db38(data_ov117_0218e010, 0);
			}
			break;
		case 7:
			this->rotation.z -= 0x800;
			if (this->rotation.z <= 0x4000) {
				this->rotation.z = 0x4000;
				this->func_ov117_0218db38(data_ov117_0218e050, 0);
			}
			break;
		}
	}
	return true;
}

bool Object213::func_ov117_0218d3b4(u32 arg)
{
	if (this->step == 0) {
		this->timer = 4;
		this->step++;
	} else if (this->step == -1) {
		this->rotation.z = this->_514.z;
	} else {
		if ((this->timer & 1) != 0) {
			this->rotation.z = this->_514.z + 0x200;
		} else {
			this->rotation.z = this->_514.z - 0x200;
		}
		this->timer--;
		if (this->timer == 0) {
			this->func_ov117_0218db38(data_ov117_0218e0a8, 0);
		}
	}
	return true;
}

bool Object213::func_ov117_0218d450(u32 arg)
{
	if (this->step == 0) {
		func_02012398(0xb, &this->position);
		this->_514.z = this->rotation.z;
		this->step++;
	} else if (this->step != -1) {
		Vec2_32 distance;
		this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
		PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
		s32 range = 0x40;
		if (player->powerup == 3) {
			range = 0x50;
		}
		s32 isAway = 0;
		switch (this->direction) {
		case 0:
			if (distance.x < -0x10 || distance.x > 0x35 || Math_abs(distance.y) > range) {
				isAway = 1;
			}
			break;
		case 1:
			if (distance.x < -0x32 || distance.x > 0x12 || Math_abs(distance.y) > range) {
				isAway = 1;
			}
			break;
		case 2:
			if (distance.x < -0x10 || distance.x > 0x35 || Math_abs(distance.y) > 0x40) {
				isAway = 1;
			}
			break;
		case 3:
			if (distance.x < -0x32 || distance.x > 0x12 || Math_abs(distance.y) > 0x40) {
				isAway = 1;
			}
			break;
		case 4:
			if (distance.x < -0x10 || distance.x > 0x35 || Math_abs(distance.y) > 0x40) {
				isAway = 1;
			}
			break;
		case 5:
			if (distance.x < -0x10 || distance.x > 0x35 || Math_abs(distance.y) > 0x40) {
				isAway = 1;
			}
			break;
		case 6:
			if (distance.x < -0x32 || distance.x > 0x12 || Math_abs(distance.y) > 0x40) {
				isAway = 1;
			}
			break;
		case 7:
			if (distance.x < -0x32 || distance.x > 0x12 || Math_abs(distance.y) > 0x40) {
				isAway = 1;
			}
			break;
		}
		if (isAway == 1) {
			this->func_ov117_0218db38(data_ov117_0218e008, 0);
		}
	}
	return true;
}

bool Object213::func_ov117_0218d6d8(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step == -1) {
		switch (this->direction) {
		case 0:
		case 2:
			this->collider.initRectEx(0, 0x8000, 0x2a000, -0x8000, 0);
			break;
		case 1:
		case 3:
			this->collider.initRectEx(-0x2a000, 0x8000, 0, -0x8000, 0);
			break;
		}
	} else {
		switch (this->direction) {
		case 0:
			this->rotation.z -= 0x400;
			if (this->rotation.z <= -0x4000) {
				this->rotation.z = -0x4000;
				this->func_ov117_0218db38(data_ov117_0218e090, 0);
			}
			break;
		case 1:
			this->rotation.z += 0x400;
			if (this->rotation.z >= 0x4000) {
				this->rotation.z = 0x4000;
				this->func_ov117_0218db38(data_ov117_0218e088, 0);
			}
			break;
		case 2:
			this->rotation.z += 0x400;
			if (this->rotation.z >= -0x4000) {
				this->rotation.z = -0x4000;
				this->func_ov117_0218db38(data_ov117_0218e080, 0);
			}
			break;
		case 3:
			this->rotation.z -= 0x400;
			if (this->rotation.z <= 0x4000) {
				this->rotation.z = 0x4000;
				this->func_ov117_0218db38(data_ov117_0218e078, 0);
			}
			break;
		case 4:
			this->rotation.z += 0x800;
			if (this->rotation.z >= 0) {
				this->rotation.z = 0;
				this->func_ov117_0218db38(data_ov117_0218e070, 0);
			}
			break;
		case 5:
			this->rotation.z -= 0x800;
			if ((u16)this->rotation.z <= 0x8000) {
				this->rotation.z = -0x8000;
				this->func_ov117_0218db38(data_ov117_0218e068, 0);
			}
			break;
		case 6:
			this->rotation.z -= 0x800;
			if (this->rotation.z <= 0) {
				this->rotation.z = 0;
				this->func_ov117_0218db38(data_ov117_0218e060, 0);
			}
			break;
		case 7:
			this->rotation.z += 0x800;
			if ((u16)this->rotation.z >= 0x8000) {
				this->rotation.z = -0x8000;
				this->func_ov117_0218db38(data_ov117_0218e058, 0);
			}
			break;
		}
	}
	return true;
}

bool Object213::func_ov117_0218d970(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1 && this->isTouched != 0) {
		Vec2_32 distance;
		this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
		s32 isTriggered = 0;
		switch (this->direction) {
		case 0:
			if (distance.x < 0) {
				isTriggered = 1;
			}
			break;
		case 1:
			if (distance.x > 0) {
				isTriggered = 1;
			}
			break;
		case 2:
			if (distance.x < 0) {
				isTriggered = 1;
			}
			break;
		case 3:
			if (distance.x > 0) {
				isTriggered = 1;
			}
			break;
		case 4:
		case 6:
			isTriggered = 1;
			this->collider.initRectEx(-0x8000, 0x2a000, 0x8000, 0, 0);
			break;
		case 5:
			if (distance.x > 0xa && distance.x <= 0x2d && distance.y > 0) {
				isTriggered = 1;
				this->collider.initRectEx(-0x8000, 0, 0x8000, -0x28000, 0);
			}
			break;
		case 7:
			if (distance.x < -8 && distance.x > -0x38 && distance.y > 0) {
				isTriggered = 1;
				this->collider.initRectEx(-0x8000, 0, 0x8000, -0x28000, 0);
			}
			break;
		}
		if (isTriggered == 1) {
			this->func_ov117_0218db38(data_ov117_0218e098, 0);
			this->isTouched = 0;
		} else {
			this->isTouched = 0;
		}
	}
	return true;
}
bool Object213::func_ov117_0218db38(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		if (this->state != NULL) {
			this->step = 0;
			(this->*this->state)(arg);
		}
	}
	return true;
}

bool Object213::onUpdate_0()
{
	(this->*this->state)(0);
	this->destroyInactive(0);
	this->isTouched = 0;
	this->collider.updatePosition();
	return true;
}

s32 Object213::onRender()
{
	Vec3_32 position = this->position;
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
	this->model[this->modelIndex].matrix = Game_modelMatrix;
	this->model[this->modelIndex].render(&this->scale);
	return 1;
}

bool Object213::onHeapCreated()
{
	if (!this->model[0].create(FS::Cache::getFile(0x5f5), 0, 0)) {
		return false;
	}
	if (this->model[1].create(FS::Cache::getFile(0x5f6), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object213::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	Object213Settings settings = *(Object213Settings *)&this->settings;
	this->direction = settings.direction;
	this->position.z = 0x60000;
	this->scale.set(0x1000);
	switch (this->direction) {
	case 1:
		this->position.x -= 0x1000;
	case 0:
		this->collider.initEx(this, -0x8000, 0x2a000, 0x8000, 0, func_ov117_0218dd4c, func_ov117_0218dd34, func_ov117_0218dccc, 0, 0, NULL);
		this->rotation.z = 0;
		this->modelIndex = this->direction & 1;
		break;
	case 2:
	case 3:
		this->position.y += 0x1000;
		this->collider.initEx(this, -0x8000, 0, 0x8000, -0x28000, func_ov117_0218dd4c, func_ov117_0218dd34, func_ov117_0218dccc, 0, 0, NULL);
		this->rotation.z = -0x8000;
		this->modelIndex = (this->direction & 1) ^ 1;
		break;
	case 4:
		this->collider.initEx(this, 0, 0x8000, 0x2a000, 0x2000, func_ov117_0218dd4c, func_ov117_0218dd34, func_ov117_0218dccc, 0, 0, NULL);
		this->rotation.z = -0x4000;
		this->modelIndex = (this->direction & 1) ^ 1;
		break;
	case 5:
		this->position.y += 0x1000;
		this->collider.initEx(this, 0, 0x8000, 0x2a000, -0x8000, func_ov117_0218dd4c, func_ov117_0218dd34, func_ov117_0218dccc, 0, 0, NULL);
		this->collider._6b = 8;
		this->rotation.z = -0x4000;
		this->modelIndex = (this->direction & 1) ^ 1;
		break;
	case 6:
		this->position.x -= 0x1000;
		this->collider.initEx(this, -0x2a000, 0x8000, 0, 0x2000, func_ov117_0218dd4c, func_ov117_0218dd34, func_ov117_0218dccc, 0, 0, NULL);
		this->rotation.z = 0x4000;
		this->modelIndex = this->direction & 1;
		break;
	case 7:
		this->position.y += 0x2000;
		this->collider.initEx(this, -0x2a000, 0x8000, 0, -0x8000, func_ov117_0218dd4c, func_ov117_0218dd34, func_ov117_0218dccc, 0, 0, NULL);
		this->collider._6b = 8;
		this->rotation.z = 0x4000;
		this->modelIndex = this->direction & 1;
		break;
	}
	if (this->direction == 4) {
		this->activeCollider.init(this, data_ov117_0218de9c, 0);
		this->activeCollider.link();
	} else if (this->direction == 6) {
		this->activeCollider.init(this, data_ov117_0218deb8, 0);
		this->activeCollider.link();
	}
	this->collider.link();
	this->_514 = this->rotation;
	this->isTouched = 0;
	this->func_ov117_0218db38(data_ov117_0218e018, 0);
	return 1;
}

static inline bool isEntity(StageActor *actor)
{
	return actor->actorType == 2;
}

// Object touching the platform from below
void func_ov117_0218dd4c(Object213 *self, StageActor *other)
{
	if (isEntity(other)) {
		return;
	}
	if (self->direction == 5 || self->direction == 7) {
		self->isTouched = 1;
	}
}

void func_ov117_0218dd34(Object213 *self, StageActor *other)
{
	if (isEntity(other)) {
		return;
	}
}

void func_ov117_0218dccc(Object213 *self, StageActor *other)
{
	if (isEntity(other)) {
		return;
	}
	if (self->state == data_ov117_0218e020) {
		if (self->direction < 4) {
			self->isTouched = 1;
		}
	}
}

s32 func_ov117_0218dc30(ActiveCollider *collider, ActiveCollider *other)
{
	Object213 *self = (Object213 *)collider->owner;
	if (self->isState(data_ov117_0218e0a0)) {
		if (self->direction == 4 || self->direction == 6) {
			self->isTouched = 1;
		}
	}
	return 1;
}

bool Object213::loadResources()
{
	FS::Cache::loadFile(0x5f5, false);
	FS::Cache::loadFile(0x5f6, false);
	return true;
}

void *Object213::create()
{
	return new Object213();
}

// 0x0218e0b0
ActorProfile Object213_Profile = { Object213::create, 213, 259, Object213::loadResources };
