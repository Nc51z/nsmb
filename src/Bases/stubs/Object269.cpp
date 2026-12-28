#include "Object269.hpp"
#include "../Player/PlayerBase.hpp"

extern Object269::StateFunc data_ov089_0217fe40;
extern Object269::StateFunc data_ov089_0217fe48;
extern Object269::StateFunc data_ov089_0217fe50;
extern Object269::StateFunc data_ov089_0217fe58;
extern Object269::StateFunc data_ov089_0217fe60;
extern Object269::StateFunc data_ov089_0217fe68;

struct Direction269 {
	s16 x;
	s16 y;
	s16 z;
};

// Joint being animated by a model
struct NodeJoint {
	u32 flags; // 0x00
	u8 _pad_4[0x24];
	s32 rotation[9]; // 0x28
	Vec3_32s position; // 0x4c
};

// Model being rendered
struct NodeModel {
	u8 _pad_0[0x2c];
	Object269 *owner; // 0x2c
};

// Rendering state given to the command callbacks of a model
struct NodeRenderState {
	u8 *command; // 0x00
	NodeModel *model; // 0x04
	u32 flags; // 0x08
	u8 _pad_c[0xa2];
	u8 nodeID; // 0xae
	u8 _pad_af[0x5];
	NodeJoint *joint; // 0xb4
};

Vec3_32 func_02045908(Vec3_32 *);
extern "C" void func_0200b26c(Mat4x3 *, Mat4x3 *);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);
extern "C" void func_02022a7c(u32, Vec3_32 *, Direction269 *);
extern "C" void func_0201ec30(u32);
extern "C" u32 func_02020260(u8);
extern "C" void func_ov089_0217f030(void *);
void func_02012314(u32, u32);
extern u32 data_02085ac4;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern AcConfig data_ov089_0217f93c;
extern Collider *data_ov089_0217fcfc;
extern s16 data_ov089_0217f938[];

void Object269::pendingDestroy()
{
}

void Object269::_11()
{
}

bool Object269::loadResources()
{
	FS::Cache::loadFile(0x5f9, false);
	FS::Cache::loadFile(0x5f8, false);
	FS::Cache::loadFile(0x5fa, false);
	return true;
}

bool Object269::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x5f9);
	if (!this->modelAnm.create(bmd, FS::Cache::getFile(0x5f8), 0, 0, 0)) {
		return false;
	}
	if (this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x5fa), 0, this->modelAnm.texture)) {
		return true;
	}
	return false;
}

s32 Object269::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	this->func_ov089_0217f000(func_ov089_0217f030);
	this->func_ov089_0217f0f4(this);
	this->position.set(this->position.x + 0x10000, this->position.y + 0x10000, 0x180000);
	this->barrelOffset.x = 0xa000;
	this->barrelOffset.y = 0;
	this->barrelOffset.z = 0;
	this->_3e9 = 1;
	this->barrelAngle = 0x4000;
	this->_6c8 = this->position.y + 0x20000;
	this->scale.set(0x1000);
	this->tiltAngle = 0;
	this->isLoaded = 0;
	this->isPlayerNear = 0;
	this->colorIndex = (this->settings >> 28) & 0xf;
	if (this->colorIndex >= 9) {
		this->colorIndex = 0;
	}
	if (this->colorIndex >= 5) {
		this->colorIndex -= 5;
	} else {
		this->colorIndex = 0;
	}
	this->animationCtrl.setFrame(this->colorIndex);
	this->activeCollider.init(this, data_ov089_0217f93c, 0);
	this->_554.set(0x1200);
	this->collider.init(this, &data_ov089_0217fcfc, 0, 0, (u32)&this->_554);
	this->collider.link();
	this->func_ov089_0217eea0();
	this->activeSize.x = 0x100;
	this->activeSize.y = 0x100;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x20;
	this->renderSize.x = 0x100;
	this->renderSize.y = 0x100;
	this->modelAnm.init(0, 0x40000000, 0x1000, 0);
	this->func_ov089_0217f7d4(&data_ov089_0217fe48);
	this->activeCollider.link();
	return 1;
}

bool Object269::onUpdate_0()
{
	this->func_ov089_0217f78c();
	this->collider.updatePosition();
	this->_564.update();
	this->_5d4.update();
	this->_644.update();
	if (this->isLoaded != 0) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->loadedPlayerID);
		player->virt_36(this, &this->_534, -this->tiltAngle, this->barrelAngle + 0x4400);
		Object269Settings settings = *(Object269Settings *)&this->settings;
		u32 world;
		if (settings.world != 0) {
			world = settings.world - 1;
		} else {
			world = save.game.currentWorld;
		}
		data_02085ac4 = world | 0x2000;
	}
	this->isPlayerNear = 0;
	this->destroyInactive(0);
	return true;
}

s32 Object269::onRender()
{
	Vec3_32 position = this->position;
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->scale);
	this->modelAnm.getNodePosition(4, this->_534);
	this->modelAnm.getNodePosition(8, this->_544);
	return 1;
}

s32 Object269::onDestroy()
{
	this->collider.unlink();
	func_0201c01c(&this->_564);
	func_0201c01c(&this->_5d4);
	func_0201c01c(&this->_644);
	return 1;
}

void Object269::func_ov089_0217eea0()
{
	func_0201b918(&this->_564, this, 0x18000, 0x9000, -0x18000, 0x9000);
	func_0201c080(&this->_564);
	func_0201b918(&this->_5d4, this, -0x18000, 0x9000, -0x20000, -0x4000);
	func_0201c080(&this->_5d4);
	func_0201b918(&this->_644, this, 0x20000, -0x4000, 0x18000, 0x9000);
	func_0201c080(&this->_644);
}

void Object269::func_ov089_0217f000(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

// Turns the barrel of the cannon
extern "C" void func_0201ec30(u32);
extern "C" u32 func_02020260(u8);
extern "C" void func_ov089_0217f030(void *param)
{
	NodeRenderState *state = (NodeRenderState *)param;
	NodeJoint *joint = state->joint;
	s32 node = (state->flags & 0x10) ? state->nodeID : -1;
	Object269 *self = state->model->owner;
	if (self == NULL) {
		return;
	}
	if (node == 2) {
		joint->flags &= ~2;
		Vec3_32s *offset = &self->barrelOffset;
		joint->position.x = offset->x;
		joint->position.y = offset->y;
		joint->position.z = offset->z;
		MTX::setRotationX(Game_modelMatrix, self->barrelAngle);
		func_0200b26c(&Game_modelMatrix, (Mat4x3 *)state->joint->rotation);
	}
	if (node == 4) {
		state->joint->flags &= ~2;
		MTX::setRotationZ(Game_modelMatrix, self->tiltAngle);
		func_0200b26c(&Game_modelMatrix, (Mat4x3 *)state->joint->rotation);
	}
}

void Object269::func_ov089_0217f0f4(void *owner)
{
	this->modelAnm.setOwner(owner);
}

bool Object269::func_ov089_0217f0fc()
{
	if (this->step == 0) {
		this->step++;
		this->isLoaded = 0;
	} else if (this->step != -1) {
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object269::func_ov089_0217f14c()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0x1000;
		this->velocity.z = 0;
		this->stateTimer = 0x10;
	} else if (this->step != -1) {
		if (this->stateTimer != 0) {
			this->stateTimer--;
		}
		if (this->stateTimer == 0) {
			PlayerBase *player = (PlayerBase *)Game::getPlayer(this->loadedPlayerID);
			if (player->virt_37(this, 0x4000, -this->tiltAngle, 0x6000, 1, 1, 0x3c)) {
				this->func_ov089_0217f7d4(&data_ov089_0217fe60);
				func_0201ec30(1);
				if (func_02020260(this->loadedPlayerID) == 0) {
					func_02012398(0x44, &this->position);
				} else {
					func_02012398(0x140, &this->position);
				}
				Vec3_32 distance = this->_544.sub((Vec3_32s *)&this->_534.x);
				func_02045908(&distance);
				Direction269 direction;
				direction.x = distance.x;
				direction.y = distance.y;
				direction.z = distance.z;
				func_02022a7c(0x7b, &this->_544, &direction);
				func_02022a7c(0x7c, &this->_544, &direction);
				func_02022a7c(0x7d, &this->_544, &direction);
			}
			this->modelAnm.frameController.update();
		}
	}
	return true;
}

bool Object269::func_ov089_0217f304()
{
	if (this->step == 0) {
		this->step++;
		this->stateTimer = 0x10;
	} else if (this->step != -1) {
		if (this->stateTimer != 0) {
			this->stateTimer--;
		}
		if (this->stateTimer == 1) {
			func_02012398(0x19e, &this->position);
		}
		if (this->stateTimer == 0) {
			this->tiltAngle += 0x100;
			if (this->tiltAngle >= -0x2000) {
				this->tiltAngle = -0x2000;
				func_02012398(0x19f, &this->position);
				this->func_ov089_0217f7d4(&data_ov089_0217fe50);
			}
		}
	}
	return true;
}

bool Object269::func_ov089_0217f3c4()
{
	if (this->step == 0) {
		this->step++;
		this->targetAngle = data_ov089_0217f938[1];
		this->stateTimer = 0x10;
		this->turnedAngle = 0;
		this->isTilted = 0;
	} else if (this->step != -1) {
		if (this->stateTimer != 0) {
			this->stateTimer--;
		}
		if (this->stateTimer == 1) {
			func_02012398(0x19e, &this->position);
		}
		if (this->stateTimer == 0) {
			this->tiltAngle -= 0x100;
			if (this->tiltAngle <= -0x4000) {
				this->tiltAngle = -0x4000;
				if (this->isTilted == 0) {
					func_02012398(0x19f, &this->position);
					this->isTilted = 1;
				}
			}
			this->barrelAngle += 0x200;
			this->turnedAngle += 0x200;
			if (this->turnedAngle >= 0xdc00) {
				this->barrelAngle = this->targetAngle;
				this->func_ov089_0217f7d4(&data_ov089_0217fe40);
			}
			func_02012314(0x1a0, (u32)&this->position);
		}
	}
	return true;
}

bool Object269::func_ov089_0217f4f8()
{
	if (this->step == 0) {
		this->step++;
		this->stateTimer = 0x10;
	} else if (this->step != -1) {
		if (this->stateTimer != 0) {
			this->stateTimer--;
		}
		if (this->stateTimer == 1) {
			func_02012398(0x19d, &this->position);
		}
		if (this->stateTimer == 0) {
			this->barrelOffset.x += 0x1000;
			if (this->barrelOffset.x >= 0x30000) {
				this->barrelOffset.x = 0x30000;
				this->func_ov089_0217f7d4(&data_ov089_0217fe68);
			}
		}
	}
	return true;
}

bool Object269::func_ov089_0217f5a4()
{
	if (this->step == 0) {
		this->step++;
		this->phase = 0;
	} else if (this->step != -1) {
		if (this->phase == 0) {
			if (this->isPlayerNear != 0) {
				PlayerBase *player = (PlayerBase *)Game::getPlayer(this->nearPlayerID);
				if (player->func_ov011_0212bfc4()) {
					this->phase = 1;
					Vec3_32 *current = &player->position;
					Vec3_32 playerPosition = *current;
					Vec3_32 target = playerPosition;
					target.x = this->position.x;
					target.y = this->position.y + 0x18000;
					player->func_ov011_0212bfc0(&target);
					data_ov000_020ca898 |= 0x10;
					data_ov000_020ca880 |= 0x10;
				}
			}
		} else if (this->phase == 1) {
			if (((PlayerBase *)Game::getPlayer(this->nearPlayerID))->st1 & 0x80000) {
				this->loadedPlayerID = this->nearPlayerID;
				this->isLoaded = 1;
				this->collider.unlink();
				func_0201c01c(&this->_564);
				func_0201c01c(&this->_5d4);
				func_0201c01c(&this->_644);
				this->func_ov089_0217f7d4(&data_ov089_0217fe58);
			}
		}
	}
	return true;
}

void Object269::func_ov089_0217f738(Object269 *self, PlayerBase *player)
{
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	s8 playerID = player->linked_player;
	if (player->powerup == 3) {
		return;
	}
	s32 distance = player->position.x - self->position.x;
	if (distance < 0) {
		distance = -distance;
	}
	if (distance <= 0x8000) {
		self->nearPlayerID = playerID;
		self->isPlayerNear = 1;
	}
}

void Object269::func_ov089_0217f78c()
{
	if (this->state == NULL) {
		this->func_ov089_0217f7d4(&data_ov089_0217fe48);
	}
	(this->*(*this->state))();
}

bool Object269::func_ov089_0217f7d4(StateFunc *state)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*(*this->state))();
		}
		this->state = state;
		this->step = 0;
		(this->*(*this->state))();
	}
	return true;
}

void *Object269::create()
{
	return new Object269();
}

bool (Object269::*data_ov089_0217fe48)() = &Object269::func_ov089_0217f5a4;
bool (Object269::*data_ov089_0217fe58)() = &Object269::func_ov089_0217f4f8;
bool (Object269::*data_ov089_0217fe68)() = &Object269::func_ov089_0217f3c4;
bool (Object269::*data_ov089_0217fe40)() = &Object269::func_ov089_0217f304;
bool (Object269::*data_ov089_0217fe50)() = &Object269::func_ov089_0217f14c;
bool (Object269::*data_ov089_0217fe60)() = &Object269::func_ov089_0217f0fc;

// 0x0217fcf0
ActorProfile Object269_Profile = { Object269::create, 269, 103, Object269::loadResources };
