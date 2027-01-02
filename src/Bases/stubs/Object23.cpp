#include "Object23.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" void func_ov010_020e3d4c(Vec3_32 *, u32, Vec3_32 *);

extern bool (Object23::*data_ov032_02143978)(s32);
extern bool (Object23::*data_ov032_02143988)(s32);
extern bool (Object23::*data_ov032_02143960)(s32);
extern bool (Object23::*data_ov032_02143968)(s32);

extern u32 data_ov032_02143860[];
extern s32 data_ov032_02143868[];
extern s16 data_ov032_0214384c[];
extern bool (Object23::*data_ov032_021439a0)(s32);
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

extern s32 data_ov032_021438fc[];
extern s32 data_ov032_021438cc[];
extern s32 data_ov032_0214387c[];
extern s32 data_ov032_0214388c[];
extern s32 data_ov032_021438dc[];
extern s32 data_ov032_021438ec[];
extern s32 data_ov032_0214389c[];
extern s32 data_ov032_021438bc[];
extern s16 data_ov032_02143858[];
extern const AcConfig data_ov032_0214391c;
extern "C" void func_ov032_0214257c(void *);
extern "C" void func_0200b26c(Mat4x3 *, void *);

struct NodeJoint_23 {
	u32 flags;	  // 0x00
	u8 _pad_04[0x24];
	u8 matrix[0x30];  // 0x28
};

struct NodeModel_23 {
	u8 _pad_00[0x2c];
	Object23 *owner; // 0x2c
};

struct NodeRenderState_23 {
	u8 *command;	     // 0x00
	NodeModel_23 *model; // 0x04
	u32 flags;	     // 0x08
	u8 _pad_0c[0xa2];
	u8 node; // 0xae
	u8 _pad_af[0x5];
	NodeJoint_23 *joint; // 0xb4
};

// Tilts the body of the model
extern "C" void func_ov032_0214257c(void *param)
{
	NodeRenderState_23 *state = (NodeRenderState_23 *)param;
	NodeJoint_23 *joint = state->joint;
	s32 node = (state->flags & 0x10) != 0 ? state->node : -1;
	Object23 *self = state->model->owner;
	if (node != 6) {
		return;
	}
	joint->flags &= ~2;
	MTX::setRotationX(Game_modelMatrix, self->_594);
	func_0200b26c(&Game_modelMatrix, joint->matrix);
}
extern bool (Object23::*data_ov032_02143980)(s32);

extern "C" void func_02043604(s16 *, s32, s32, s32);
extern s16 data_ov032_02143938[];
extern s16 data_ov032_02143850[];
extern s32 data_ov032_021438ac[];
extern s32 data_ov032_0214390c[];
extern bool (Object23::*data_ov032_021439b0)(s32);

struct NodeCallbackState {
	u8 _pad_000[0x4];
	Ns3dDrawable *drawable; // 0x4
	u32 flags; // 0x8
	u8 _pad_00c[0xa2];
	u8 index; // 0xae
	u8 _pad_0af[0x5];
	u32 *matrix; // 0xb4
};
inline s32 getNodeIndex(NodeCallbackState *node)
{
	return (node->flags & 0x10) != 0 ? node->index : -1;
}
extern bool (Object23::*data_ov032_021439b8)(s32);
extern bool (Object23::*data_ov032_02143970)(s32);
extern bool (Object23::*data_ov032_02143990)(s32);

extern bool (Object23::*data_ov032_02143998)(s32);
extern s16 data_ov032_02143854[];

namespace Nitro {
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
}
extern bool (Object23::*data_ov032_021439a8)(s32);
extern bool (Object23::*data_ov032_021439c0)(s32);
extern Vec3_32s data_ov032_02143870;

void Object23::_21()
{
}

void Object23::_27()
{
	this->_26();
}

void Object23::pendingDestroy()
{
}

bool Object23::loadResources()
{
	FS::Cache::loadFile(0xc71205f1, false);
	FS::Cache::loadFile(0xc71105f0, false);
	return true;
}

void Object23::func_ov032_02142e88()
{
	if ((this->_598 & 2) != 0) {
		this->_59a = this->func_ov000_0209ac8c(&this->position);
	} else {
		this->_59a = this->func_ov000_0209acd4(&this->position);
	}
}

bool Object23::_01()
{
	this->_599 = 0;
	if (StageEntity::_01()) {
		this->_599 = 1;
	}
	return false;
}

s32 Object23::onDestroy()
{
	this->_4dc.unlink();
	return 1;
}

bool Object23::onHeapCreated()
{
	void* value = FS::Cache::getFile(0xc71205f1);
	if (this->modelAnm.create(value, FS::Cache::getFile(0xc71105f0), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object23::_22()
{
	this->func_ov032_0214353c(data_ov032_021439a8, 0);
	func_02012398(0x7b, &this->position);
}

void Object23::func_ov032_021432a8()
{
	Mat4x3 matrix;
	this->modelAnm.getNodeMatrix(6, &matrix);
	Vec3_32s offset = data_ov032_02143870;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_4a4);
	offset.x = 0;
	offset.y = 0x6000;
	offset.z = 0;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_4b4);
}

bool Object23::func_ov032_021434d4(s32 arg0)
{
	if (this->_49c == NULL) {
		this->func_ov032_0214353c(data_ov032_021439c0, 0);
	}
	return (this->*_49c)(arg0);
}

bool Object23::func_ov032_0214353c(bool (Object23::*arg0)(s32), s32 arg1)
{
	if (this->_49c != arg0) {
		if (this->_49c != NULL) {
			this->_59b = -1;
			(this->*_49c)(arg1);
		}
		this->_49c = arg0;
		this->_59b = 0;
		(this->*_49c)(arg1);
	}
	return true;
}

void Object23::stopVelocity()
{
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->func_ov000_0209ab90(1, offset->x, offset->y, this->linked_player);
	func_02012398(0x7b, &pos);
	this->func_ov032_0214353c(data_ov032_02143998, 0);
}

bool Object23::onUpdate_0()
{
	if (func_ov000_020a6d18(this->_4d0.x, this->_4d0.y) == 0) {
		this->destroy(true);
		return true;
	}
	this->func_ov032_021434d4(0);
	this->destroyInactive(0);
	s32 x = this->_4b4.x - this->position.x;
	s32 y = this->_4b4.y - this->position.y;
	this->activeCollider.rect.x = x;
	this->activeCollider.rect.y = y;
	this->_4dc.resetCollisionState();
	return true;
}

void Object23::func_ov032_02143468()
{
	if ((this->_598 & 2) != 0) {
		this->direction = this->func_ov000_0209ac8c(&this->position) ^ 1;
	} else {
		this->direction = this->func_ov000_0209acd4(&this->position) ^ 1;
	}
	u8 side = this->direction;
	if ((u8)(this->_598 + 0xff) <= 1) {
		side = side ^ 1;
	}
	this->rotation.y = data_ov032_02143854[side];
}

void Object23::_31()
{
	Game::getPlayer(this->linked_player);
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->func_ov000_0209ab90(1, offset->x, offset->y, this->linked_player);
	func_02012398(0x7b, &pos);
	this->func_ov032_0214353c(data_ov032_021439b8, 0);
}

void Object23::_26()
{
	Game::getPlayer(this->linked_player);
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->func_ov000_0209ab90(1, offset->x, offset->y, this->linked_player);
	func_020200d4(this->linked_player, 0xa);
	func_02012398(0x178, &pos);
	func_02012398(0x7b, &pos);
	this->func_ov032_0214353c(data_ov032_02143970, 0);
}

void Object23::_24()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	if (player->_7b9 < 10) {
		player->_7b9++;
	}
	if (player->_7b9 > 8) {
		player->_7b9 = 8;
	}
	this->func_ov000_0209ab90(player->_7b9, offset->x, offset->y, this->linked_player);
	func_02012398(0x7b, &pos);
	this->func_ov032_0214353c(data_ov032_02143990, 0);
}

void Object23::func_ov032_02141fd4()
{
	Vec3_32 pos;
	pos.x = this->_4c4.x;
	pos.y = this->_4c4.y;
	pos.z = 0x80000;
	Actor *actor = Actor::spawnActor(0x42, 5, &pos, NULL, NULL, NULL);
	if (actor != NULL) {
		actor->position.x -= 0x8000;
		actor->velocity.x = data_ov032_021438ac[this->_598];
		actor->velocity.y = data_ov032_0214390c[this->_598];
	}
}

void Object23::_23()
{
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->func_ov032_02141fd4();
	this->func_ov000_0209ab90(1, offset->x, offset->y, this->linked_player);
	func_02012398(0x7b, &pos);
	this->func_ov032_0214353c(data_ov032_021439b0, 0);
}

bool Object23::func_ov032_0214288c(s32)
{
	if (this->_59b == 0) {
		Vec3_32 pos(this->position);
		Vec3_32 *offset = &this->centerOffset;
		pos.x += offset->x;
		pos.y += offset->y;
		func_02022220(&pos);
		this->activeCollider.unlink();
		this->_4dc.unlink();
		this->destroy(true);
		this->_59b++;
	}
	return true;
}

void Object23::func_ov032_02142dec()
{
	s32 distanceX;
	s32 distanceY;
	this->getDistanceToPlayer((s32)&distanceX, (s32)&distanceY);
	s32 far;
	if (distanceX > -0x50 && distanceX < 0x50) {
		far = 0;
	} else {
		far = 1;
	}
	if ((this->_598 & 2) != 0) {
		this->_597 = this->direction;
	} else {
		this->_597 = (u32)(distanceY & 0x80000000) >> 31;
	}
	func_02043604(&this->_594, data_ov032_02143938[this->_597 + ((this->_598 << 2) + (far << 1))], 8, 0x400);
}

s32 Object23::func_ov032_021433c4()
{
	u8 side = this->_59a;
	if ((u8)(this->_598 + 0xff) <= 1) {
		side ^= 1;
	}
	s16 target = data_ov032_02143854[side];
	this->rotation.y += data_ov032_02143850[side];
	if (side != 0) {
		if (this->rotation.y <= target) {
			this->direction = this->_59a;
			this->rotation.y = target;
			return true;
		}
	} else if (this->rotation.y >= target) {
		this->direction = this->_59a;
		this->rotation.y = target;
		return true;
	}
	return false;
}

s32 Object23::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	if (this->object_id == 0x17) {
		this->_598 = 0;
	} else if (this->object_id == 0x18) {
		this->_598 = 1;
	} else if (this->object_id == 0x19) {
		this->_598 = 2;
	} else if (this->object_id == 0x1a) {
		this->_598 = 3;
	}
	this->centerOffset.set(data_ov032_021438fc[this->_598], data_ov032_021438cc[this->_598], 0);
	this->_4c4.x = this->position.x + data_ov032_0214387c[this->_598];
	this->_4c4.y = this->position.y + data_ov032_0214388c[this->_598];
	this->_4d0.x = this->position.x + data_ov032_021438dc[this->_598];
	this->_4d0.y = this->position.y + data_ov032_021438ec[this->_598];
	this->_596 = this->settings & 1;
	this->_594 = 0;
	this->modelAnm.setCommandCallback(func_ov032_0214257c, NULL, 6, 2);
	this->modelAnm.drawable.userData = this;
	this->position.z = -0x100000;
	this->scale.set(0x1000, 0x1000, 0x1000);
	this->activeCollider.init(this, data_ov032_0214391c, 0);
	this->activeCollider.link();
	this->_4dc.init(this, data_ov032_0214391c, 0);
	u8 kind = this->_598;
	this->_4dc.rect.x = data_ov032_0214391c.rect.x + data_ov032_0214389c[kind];
	this->_4dc.rect.y = data_ov032_0214391c.rect.y + data_ov032_021438bc[kind];
	this->_4dc.link();
	this->func_ov032_02143468();
	this->rotation.z = data_ov032_02143858[this->_598];
	this->accelV = 0;
	this->func_ov032_0214353c(data_ov032_02143980, 0);
	this->collisionType &= ~6;
	return true;
}

bool Object23::func_ov032_02142ebc(s32)
{
	Vec2_32 distance;
	if (this->_59b == 0) {
		this->modelAnm.init(data_ov032_02143860[this->_596], 0x40000000, 0x1000, 0);
		if ((this->_598 & 2) != 0) {
			this->velocity.set(data_ov032_02143868[this->_598 & 1], 0, 0);
			this->minVelocity.set(data_ov032_02143868[this->_598 & 1], 0, 0);
		} else {
			this->velocity.set(0, data_ov032_02143868[this->_598 & 1], 0);
			this->minVelocity.set(0, data_ov032_02143868[this->_598 & 1], 0);
		}
		this->_590 = 0x20;
		this->func_ov032_02143468();
		this->func_ov032_02142e88();
		this->_59b++;
	} else if (this->_59b != -1) {
		if (this->_590 != 0) {
			this->_590--;
			this->applyVelocity();
		}
		this->func_ov032_021433c4();
		if (this->_596 != 0 && (u16)(this->modelAnm.frameController.currentFrame >> 12) > 8) {
			this->func_ov032_02142dec();
		}
		this->modelAnm.update();
		if (this->modelAnm.frameController.currentFrame == 0x2e000 || this->modelAnm.frameController.currentFrame == 0x3b000 || this->modelAnm.frameController.currentFrame == 0x49000) {
			func_02012398(0x78, &this->position);
		}
		if (this->modelAnm.frameController.finished()) {
			if ((this->_598 & 2) != 0 && this->_596 == 0) {
				this->_590 = 0x38;
			} else {
				this->_590 = data_ov032_0214384c[this->_596];
			}
			this->func_ov032_0214353c(data_ov032_021439a0, 0);
			return true;
		}
	}
	return true;
}

bool Object23::func_ov032_02142938(s32)
{
	Vec2_32 distance;
	if (this->_59b == 0) {
		this->modelAnm.init(data_ov032_02143860[this->_596], 0x40000000, -0x1000, 0);
		this->modelAnm.frameController.currentFrame = (u32)((this->modelAnm.frameController.getFrameCount() - 1) << 16) >> 4;
		if ((this->_598 & 2) != 0) {
			this->velocity.set(-data_ov032_02143868[this->_598 & 1], 0, 0);
			this->minVelocity.set(-data_ov032_02143868[this->_598 & 1], 0, 0);
		} else {
			this->velocity.set(0, -data_ov032_02143868[this->_598 & 1], 0);
			this->minVelocity.set(0, -data_ov032_02143868[this->_598 & 1], 0);
		}
		this->_590 = 0x20;
		this->_59a ^= 1;
		this->_59b++;
	} else if (this->_59b != -1) {
		if (this->_590 != 0) {
			this->_590--;
			this->applyVelocity();
		}
		this->func_ov032_021433c4();
		if (this->_596 != 0) {
			func_02043604(&this->_594, 0, 6, 0x1800);
		}
		this->modelAnm.update();
		if (this->modelAnm.frameController.currentFrame == 0x2e000 || this->modelAnm.frameController.currentFrame == 0x3b000 || this->modelAnm.frameController.currentFrame == 0x49000) {
			func_02012398(0x78, &this->position);
		}
		if (this->modelAnm.frameController.finished()) {
			if ((this->_598 & 2) != 0) {
				this->position.x = this->_58c;
				this->_590 = data_ov032_0214384c[this->_596];
				this->func_ov032_0214353c(data_ov032_02143978, 0);
				return true;
			} else {
				this->position.y = this->_58c;
				this->_590 = data_ov032_0214384c[this->_596];
				this->func_ov032_0214353c(data_ov032_02143988, 0);
				return true;
			}
		}
	}
	return true;
}

bool Object23::func_ov032_02142bb8(s32)
{
	if (this->_59b == 0) {
		if (this->_596 == 0) {
			this->modelAnm.init(0, 0, 0x1000, 0);
		}
		this->velocity.set(0, 0, 0);
		this->minVelocity.set(0, 0, 0);
		this->_59b++;
	} else if (this->_59b != -1) {
		u8 turned = this->func_ov032_021433c4();
		if (turned != 0) {
			this->_592 = 0;
			this->func_ov032_02142e88();
		}
		if (this->_596 != 0) {
			this->func_ov032_02142dec();
		}
		if (this->_590 != 0) {
			if (this->_592 == 0) {
				this->_590--;
			}
			if (this->_596 != 0) {
				u8 rate = (this->settings & 0x30) >> 4;
				if ((rate == 0 && this->_590 == 0x28) ||
				    (rate == 1 && (this->_590 == 0x10 || this->_590 == 0x40)) ||
				    (rate == 2 && (this->_590 == 8 || this->_590 == 0x30 || this->_590 == 0x58)) ||
				    (rate == 3 && (this->_590 == 0x10 || this->_590 == 0x1b || this->_590 == 0x26 || this->_590 == 0x31 || this->_590 == 0x3c || this->_590 == 0x47))) {
					if (turned != 0) {
						this->func_ov032_02143324();
						this->_592 = 1;
					} else if (this->_592 == 0) {
						this->_590++;
					}
				}
			}
		} else if (turned != 0) {
			this->func_ov032_0214353c(data_ov032_02143960, 0);
			return true;
		}
		this->modelAnm.update();
		if (this->modelAnm.frameController.currentFrame == 0x6000 || this->modelAnm.frameController.currentFrame == 0x13000 || this->modelAnm.frameController.currentFrame == 0x21000) {
			func_02012398(0x78, &this->position);
		}
	}
	return true;
}

bool Object23::func_ov032_021430d8(s32)
{
	if (this->_59b == 0) {
		this->modelAnm.init(data_ov032_02143860[this->_596], 0x40000000, 0x1000, 0);
		if ((this->_598 & 2) != 0) {
			this->_58c = this->position.x;
		} else {
			this->_58c = this->position.y;
		}
		this->velocity.set(0, 0, 0);
		this->minVelocity.set(0, 0, 0);
		this->activeCollider._28 &= ~2;
		this->activeCollider._2c = NULL;
		this->_59b++;
	} else if (this->_59b == -1) {
		this->activeCollider._28 |= 2;
		this->activeCollider._2c = StageEntity::damagePlayerCallback;
	} else {
		Vec2_32 distance;
		PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&distance.x, 0);
		if (player->_7b0 != 0) {
			this->_590 = 0x38;
			return true;
		}
		if (this->_590 != 0) {
			this->_590--;
			return true;
		}
		distance.y = player->position.y - (this->position.y + this->centerOffset.y);
		player->func_ov011_0212bbdc();
		if (absolute(distance.x) < 0x1c && (this->_598 & 2) == 0 && this->_598 == 0) {
			return true;
		}
		this->func_ov032_0214353c(data_ov032_02143968, 0);
	}
	return true;
}

void Object23::func_ov032_02143324()
{
	Vec3_32 pos(this->_4a4);
	u32 kind;
	if ((this->_598 & 2) != 0) {
		kind = (u8)(this->_598 & 1) | (u8)(this->direction << 1);
	} else {
		kind = this->direction | (u8)(this->_597 << 1);
	}
	Vec3_32 scale(0x1e99, 0x1e99, 0x1e99);
	func_ov010_020e3d4c(&pos, kind, &scale);
}

s32 Object23::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	this->wrapPosition(&pos, &rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	this->modelAnm.matrix = Game_modelMatrix;
	if (this->_599 != 0) {
		this->modelAnm.drawable.flags |= 4;
	} else {
		this->modelAnm.drawable.flags &= ~4;
	}
	this->modelAnm.render((Vec3_32s *)&this->scale.x);
	this->func_ov032_021432a8();
	return true;
}

void *Object23::create()
{
	return new Object23();
}

void *Object24::create()
{
	return new Object23();
}

void *Object25::create()
{
	return new Object23();
}

void *Object26::create()
{
	return new Object23();
}

// 0x021439c8
ActorProfile Object23_Profile = { Object23::create, 23, 31, Object23::loadResources };

// 0x021439d4
ActorProfile Object24_Profile = { Object24::create, 24, 32, NULL /* TODO: 0x02143678 */ };

// 0x021439e0
ActorProfile Object25_Profile = { Object25::create, 25, 33, NULL /* TODO: 0x02143678 */ };

// 0x021439ec
ActorProfile Object26_Profile = { Object26::create, 26, 34, NULL /* TODO: 0x02143678 */ };
