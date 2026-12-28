#include "Object55.hpp"
#include "../Player/PlayerActor.hpp"

static inline bool isInState(Object55 *actor, bool (Object55::**state)())
{
	return actor->_69c == state;
}
static inline const Vec3_32s *toFixed(const Vec3_32 *vec)
{
	return (const Vec3_32s *)&vec->x;
}

extern "C" void func_02045abc(Vec3_32 *, s32);
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

extern const AcConfig data_ov024_0213f178;
extern const AcConfig data_ov024_0213f15c;
extern u32 data_ov024_0213f108[];
extern u32 data_ov024_0213f0fc[];
extern u32 data_ov024_0213f114[];
extern u32 data_ov024_0213f120[];
extern u32 data_ov024_0213f12c[];
extern u32 data_ov024_0213f138[];
extern "C" void func_ov000_020aafc0(CollisionManager *, Vec3_32 *, Vec3_32 *, s8 *, void *, void *, void *, u32);
extern "C" void func_0201d960(PlatformManager *, Vec3_32 *, u32);

extern s32 data_ov024_0213f0ec[];
extern bool (Object55::*data_ov024_0213fa70)();
extern bool (Object55::*data_ov024_0213fa78)();
namespace Nitro { void Math_AddVec3_32s(const Vec3_32s *, const Vec3_32s *, Vec3_32s *); }
static inline bool isSame(bool (Object55::**state)(), bool (Object55::**expected)())
{
	return state == expected;
}
static inline void addVec(Vec3_32 &to, const Vec3_32 &offset)
{
	Nitro::Math_AddVec3_32s(&to, &offset, &to);
}

struct NodeCallbackState {
	u8 *command; // 0x0
	Ns3dDrawable *drawable; // 0x4
	u8 _pad_008[0xac];
	u32 *matrix; // 0xb4
};
extern s32 data_ov024_0213f0e4[];
extern s32 data_ov024_0213f0f4[];
extern s16 data_ov024_0213f0e0[];
extern s16 data_ov024_0213f0dc[];
extern s16 data_ov024_0213f0d8[];
extern s16 data_ov024_0213f194[];
extern s16 data_ov024_0213f144[];
extern u8 data_ov011_0212e224[];
extern "C" void func_0200b26c(Mat4x3 *, void *);
extern bool (Object55::*data_ov024_0213fa80)();
extern bool (Object55::*data_ov024_0213fa68)();
extern bool (Object55::*data_ov024_0213fa60)();

extern bool (Object55::*data_ov024_0213fa88)();

s32 Object55::onDestroy()
{
	return 1;
}

void Object55::onStomped()
{
}

void Object55::_24()
{
	StageEntity::_24();
}

bool Object55::loadResources()
{
	FS::Cache::loadFile(0x568, false);
	FS::Cache::loadFile(0x56a, false);
	FS::Cache::loadFile(0x567, false);
	FS::Cache::loadFile(0x569, false);
	return true;
}

void Object55::func_ov024_0213d694()
{
	if (this->_69c == NULL) {
		this->func_ov024_0213d6dc(&data_ov024_0213fa88);
	}
	(this->**_69c)();
}

bool Object55::func_ov024_0213d6dc(bool (Object55::**arg0)())
{
	if (this->_69c != arg0) {
		if (this->_69c != NULL) {
			this->_6c6 = -1;
			(this->**_69c)();
		}
		this->_69c = arg0;
		this->_6c6 = 0;
		(this->**_69c)();
	}
	return true;
}

bool Object55::preUpdate()
{
	if (!StageEntity::preUpdate()) {
		return false;
	}
	func_ov000_020aba48(&this->collisionManager);
	return true;
}

void Object55::func_ov024_0213c5b4(void *arg0)
{
	this->modelAnm.setOwner(arg0);
}

bool Object55::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x568);
	void *bca = FS::Cache::getFile(0x567);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	bmd = FS::Cache::getFile(0x56a);
	bca = FS::Cache::getFile(0x569);
	if (!this->_4bc.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

void Object55::func_ov024_0213c520(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

void Object55::func_ov024_0213c08c()
{
	this->modelAnm.getNodePosition(3, this->_670);
	if (this->_6c1 == 0) {
		return;
	}
	Vec3_32 pos(this->_650);
	Vec3_16 rot(this->_690);
	pos.y -= 0x2000;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::translate(Game_modelMatrix, 0, this->_6a4, 0);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::translate(Game_modelMatrix, 0, -this->_6a4, 0);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->_4bc.matrix = Game_modelMatrix;
	this->_4bc.render(&this->scale);
}

bool Object55::onUpdate_0()
{
	this->func_ov024_0213d694();
	if (this->isState(&data_ov024_0213fa88) || this->isState(&data_ov024_0213fa80)) {
		this->destroyInactive(0);
	} else if (this->func_ov024_0213c664()) {
		this->destroyInactive(0);
	}
	return true;
}

void func_ov024_0213c548(NodeCallbackState *node)
{
	if (node->command[1] != 3) {
		return;
	}
	Object55 *owner = (Object55 *)node->drawable->userData;
	if (owner == NULL) {
		return;
	}
	if (owner->_6c5 == 0) {
		return;
	}
	*node->matrix &= ~2;
	MTX::setRotationZ(Game_modelMatrix, owner->_6ac);
	func_0200b26c(&Game_modelMatrix, (u8 *)node->matrix + 0x28);
}

bool Object55::func_ov024_0213cadc()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		if (this->_6ae != 0) {
			this->_6b0 = 0xc0;
		} else {
			this->_6b0 = 0x80;
		}
	} else if (this->_6c6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		this->func_ov024_0213cc5c();
		if (this->_6b0 != 0) {
			this->_6b0--;
		} else {
			this->func_ov024_0213d6dc(&data_ov024_0213fa68);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object55::func_ov024_0213cb80()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->velocity.set(0, 0, 0);
		this->modelAnm.init(0, 0x40000000, 0x800, 0);
		this->_3e9 = 1;
		this->_6be = 1;
		this->activeCollider._28 &= ~0x400;
		this->activeCollider._2a |= 0x8000;
	} else if (this->_6c6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		this->func_ov024_0213cc5c();
		if (this->modelAnm.finished() == true) {
			this->func_ov024_0213d6dc(&data_ov024_0213fa60);
		}
		this->modelAnm.update();
	}
	return true;
}

void Object55::func_ov024_0213cc5c()
{
	this->collisionManager._rawr = 0;
	if (this->_6be == 0) {
		return;
	}
	u32 frame = this->modelAnm.getFrame();
	if (frame == 7) {
		this->_6c1 = 1;
		this->_650 = this->_670;
		this->_650.x += data_ov024_0213f0e4[this->direction];
		this->_650.y -= 0x8000;
		this->_660.x = data_ov024_0213f0f4[this->direction];
		this->_660.y = 0x2000;
		this->_690.y = this->rotation.y;
		this->_6c2 = 0;
		this->_6b2 = data_ov024_0213f0e0[0];
	} else if (frame > 7) {
		this->func_ov024_0213cd4c();
		this->_690.x += this->_6b2;
	}
}

bool Object55::func_ov024_0213cea4()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->_6c5 = 1;
		this->_6bc = 0;
	} else if (this->_6c6 != -1) {
		this->velocity.x = 0;
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		u8 done = 0;
		this->_6ac += data_ov024_0213f194[this->_6bc];
		if ((this->_6bc & 1) == 0) {
			if (this->_6ac <= data_ov024_0213f144[this->_6bc]) {
				this->_6ac = data_ov024_0213f144[this->_6bc];
				done++;
			}
		} else {
			if (this->_6ac >= data_ov024_0213f144[this->_6bc]) {
				this->_6ac = data_ov024_0213f144[this->_6bc];
				done++;
			}
		}
		if (done != 0) {
			this->_6bc++;
			if (this->_6bc >= 0xc) {
				this->func_ov024_0213d6dc(this->_6a0);
			}
		}
	}
	return true;
}

bool Object55::func_ov024_0213cfbc()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->velocity.x = 0;
		this->rotation.y = data_ov011_0212e224[this->direction];
		this->direction ^= 1;
	} else if (this->_6c6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		if (this->rotateToTarget(data_ov024_0213f0dc, data_ov024_0213f0d8)) {
			this->func_ov024_0213d6dc(&data_ov024_0213fa88);
		}
		this->modelAnm.update();
	}
	return true;
}

u32 Object55::func_ov024_0213d1e8()
{
	u32 result = 0;
	if (this->updateBottomSensors()) {
		this->velocity.y = 0;
		result |= 1;
	}
	if (this->collisionMgr.func_ov000_020aa990(0)) {
		result |= 2;
	}
	s32 left = 0;
	s32 right = 0;
	if (this->position.x < this->lastPosition.x) {
		left = -1;
	} else {
		right = -1;
	}
	if (this->collisionMgr.func_01ffe778(&left, 0)) {
		result |= 4;
	}
	this->collisionMgr.func_01ffe778(&right, 0);
	return result;
}

void Object55::entityCollision()
{
	s32 distance = this->activeCollider._4c;
	if ((this->direction == 1 && distance > 0) || (this->direction == 0 && distance < 0)) {
		if (this->isState(&data_ov024_0213fa88)) {
			this->func_ov024_0213d6dc(&data_ov024_0213fa80);
		}
	}
}

void Object55::postUpdate(u32 result)
{
	if ((u8)(Stage::actorFreezeFlag & this->actorCategory) == 0 && !this->pending_destroy) {
		this->collisionManager.func_ov000_020ab9ac();
	}
	StageEntity::postUpdate(result);
}

bool Object55::func_ov024_0213c664()
{
	if ((data_02085abc & 2) != 0) {
		return false;
	}
	if (this->collisionManager.func_ov000_020a6c9c()) {
		return false;
	}
	FxRect rect;
	rect.x = 0;
	rect.y = 0x8000;
	rect.halfWidth = 0x10000;
	rect.halfHeight = 0x10000;
	if (func_0200aed8(&this->_650, &rect, this->_2be) || StageEntity::func_ov000_0209ae88(&this->_650, &rect, this->_2be)) {
		return true;
	}
	return false;
}

void Object55::func_ov024_0213cd4c()
{
	this->_660.y -= 0x300;
	if (this->_660.y <= -0x4000) {
		this->_660.y = -0x4000;
	}
	this->_650 = func_02045bdc(&func_02045bdc(&this->_650, &this->_660), &this->_680);
	this->collisionManager.func_ov000_020a917c();
	if ((this->collisionManager._rawr & 0x1f40) != 0) {
		this->_660.y = 0;
		if (this->_6c2 >= 2) {
			this->_660.x = 0;
			this->_6b2 = 0;
		} else {
			this->_660.y = 0x1000;
			this->_6c2++;
			this->_6b2 -= 0x100;
		}
		Vec3_32 *offset = &this->collisionManager._54;
		this->_680.x = offset->x;
		this->_680.y = offset->y;
		this->_680.z = offset->z;
	} else {
		this->_680.set(0, 0, 0);
	}
	this->collisionManager.func_ov000_020aa990(0);
	if (this->collisionManager.func_01ffe778(0, 0)) {
		this->_660.x = -this->_660.x;
	}
}

bool Object55::func_ov024_0213d070()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->modelAnm.init(2, 0, 0x800, 0);
		this->_4bc.init(0, 0, 0x800, 0);
		this->velocity.x = data_ov024_0213f0ec[this->direction];
		this->_6a8 = 0;
	} else if (this->_6c6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 hit = this->func_ov024_0213d1e8();
		if ((hit & 1) != 0) {
			this->_6b6 = 1;
			this->_6b4 = 0;
			this->velocity.x = data_ov024_0213f0ec[this->direction];
			if (this->_31c.x != 0) {
				this->_6b4 = 1;
				this->_6a8 = this->_31c.x;
			}
		} else if (this->_6b6 != 0) {
			this->_6b6 = 0;
			if (this->_6b4 == 0) {
				this->position.x = this->lastPosition.x;
				this->collisionMgr.func_ov000_020a917c();
				this->func_ov024_0213d6dc(&data_ov024_0213fa80);
			} else {
				this->velocity.x = this->_6a8;
			}
			this->_6b4 = 0;
		}
		if ((hit & 4) != 0 && this->velocity.x != 0) {
			this->func_ov024_0213d6dc(&data_ov024_0213fa80);
		}
		this->modelAnm.update();
	}
	return true;
}

void Object55::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (!isSame(this->_69c, &data_ov024_0213fa88) && !isSame(this->_69c, &data_ov024_0213fa70) && !isSame(this->_69c, &data_ov024_0213fa80)) {
		return;
	}
	u8 touched = 0;
	if (this->_6ba != 0) {
		s32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
		if (result != 0) {
			if (result != 2) {
				if (!isSame(this->_69c, &data_ov024_0213fa70)) {
					this->_6a0 = this->_69c;
					this->func_ov024_0213d6dc(&data_ov024_0213fa70);
				} else {
					this->_6bc = 0;
				}
			}
		} else {
			touched++;
		}
	} else {
		s32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
		if (result != 0) {
			if (result != 2) {
				this->_6a0 = this->_69c;
				this->func_ov024_0213d6dc(&data_ov024_0213fa78);
				this->_6ae = 0;
				func_02012398(0x88, &this->position);
			}
		} else {
			touched++;
		}
	}
	if (touched == 0) {
		return;
	}
	if (this->stopPlayerInShell(collider, (PlayerActor *)player)) {
		this->func_ov024_0213d6dc(&data_ov024_0213fa80);
		return;
	}
	if (!player->virt_25(this, 0, 0x4000, 0)) {
		return;
	}
	this->direction = this->isInFrontOfTarget(player);
	if (isSame(this->_69c, &data_ov024_0213fa80)) {
		this->func_ov024_0213d6dc(&data_ov024_0213fa88);
	}
	this->rotation.y = data_ov024_0213f0dc[this->direction];
	this->velocity.x = data_ov024_0213f0ec[this->direction];
}

s32 Object55::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return false;
	}
	if (this->object_id == 0x37) {
		this->scale.set(0x1e00);
		this->activeCollider.init(this, data_ov024_0213f178, 0);
		this->collisionMgr.func_ov000_020ab010(this, data_ov024_0213f0fc, 0, data_ov024_0213f108, 0);
		this->_6a4 = 0x8000;
		this->_6ba = 0;
		this->centerOffset.set(0, 0x8000, 0);
		this->activeSize.x = 0x30;
		this->activeSize.y = 0x30;
		this->viewOffset.x = 0;
		this->viewOffset.y = 8;
		this->renderSize.x = 0x30;
		this->renderSize.y = 0x30;
	} else {
		this->func_ov024_0213c520((Ns3dCmdFunc)func_ov024_0213c548);
		this->func_ov024_0213c5b4(this);
		this->scale.set(0x3000);
		this->activeCollider.init(this, data_ov024_0213f15c, 0);
		this->collisionMgr.func_ov000_020ab010(this, data_ov024_0213f0fc, 0, data_ov024_0213f114, 0);
		this->_6a4 = 0xa000;
		this->_6ba = 1;
		this->centerOffset.set(0, 0xc000, 0);
		this->activeSize.x = 0x30;
		this->activeSize.y = 0x40;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0xc;
		this->renderSize.x = 0x30;
		this->renderSize.y = 0x40;
	}
	this->collisionMgr._64.x = this->position.x;
	this->activeCollider.link();
	func_ov000_020aafc0(&this->collisionManager, &this->_650, &this->_660, &this->linked_player, data_ov024_0213f120, data_ov024_0213f12c, data_ov024_0213f138, 0);
	*(Object55 **)&this->collisionManager._pad0[0] = this;
	this->collisionManager.__1 = &this->platformManager;
	func_0201d960(&this->platformManager, &this->_650, 0);
	this->platformManager.linkedCollisionMgr = &this->collisionManager;
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov024_0213f0dc[this->direction];
	this->_4a0.x = 0;
	this->_4a0.y = 0x8000;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->accelV = -0x300;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_6c1 = 0;
	this->_6b4 = 0;
	this->_6ae = 0;
	this->_680.set(0, 0, 0);
	this->velocity.x = data_ov024_0213f0ec[this->direction];
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->minVelocity.x = 0;
	this->minVelocity.y = -0x4000;
	this->minVelocity.z = 0;
	this->func_ov024_0213d6dc(&data_ov024_0213fa88);
	return true;
}

bool Object55::func_ov024_0213c710()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->_6c3 = 0;
		this->_6bf = 0;
		this->_6c0 = 1;
		this->_2cc = 0x20;
		this->_6c4 = 0;
		this->_6b8 = 0;
	} else if (this->_6c6 == -1) {
		this->_6ae = 0;
		this->activeCollider._28 |= 0x400;
		this->activeCollider._2a &= ~0x8000;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		if (this->_2cc == 0) {
			this->_6c0 = 0;
			if (this->_6c3 != 0) {
				this->_650 = this->_670;
			} else {
				Vec3_32 delta = this->_670.sub((Vec3_32s *)&this->_650.x);
				delta.z = 0;
				delta = this->tryNormalizeVec3(&delta);
				func_02045abc(&delta, 0x2000);
				this->_650.x += delta.x;
				this->_650.y += delta.y;
				s32 distanceX = absolute(this->_670.x - this->_650.x);
				s32 distanceY = absolute(this->_670.y - this->_650.y);
				if (distanceX < 0x4000 && distanceY < 0x4000) {
					this->_6c3 = 1;
				}
			}
			if (this->_690.x != 0) {
				this->_690.x += 0x800;
				if (this->_690.x >= -0x400 && this->_690.x < 0x400) {
					this->_690.x = 0;
				}
			}
		} else if (this->_2cc != 0) {
			this->_6c4++;
			this->func_ov024_0213cd4c();
			this->_690.x += data_ov024_0213f0e0[(this->_6c4 >> 2) & 1];
		}
		u8 falling;
		if (this->position.y - this->_650.y < 0x10000) {
			falling = 0;
			if (this->_6c3 == 0 && (u32)(this->modelAnm.frameController.currentFrame << 4) >> 16 == 0x37) {
				falling = 1;
			}
		} else {
			falling = 1;
		}
		if (falling == 0 && this->_6b8 == 0) {
			this->_6b8 = 1;
			func_02012398(0x8e, &this->position);
			this->modelAnm.init(1, 0x40000000, 0x800, 0);
		}
		if ((u32)(this->modelAnm.frameController.currentFrame << 4) >> 16 >= 0x38) {
			this->_6c1 = 0;
		}
		if (this->_6b8 != 0 && this->modelAnm.frameController.finished() == 1) {
			if (this->_6a0 == &data_ov024_0213fa80) {
				this->func_ov024_0213d6dc(this->_6a0);
			} else if (this->_6a0 == &data_ov024_0213fa70) {
				if (this->direction == this->func_ov000_0209acd4(&this->position)) {
					this->func_ov024_0213d6dc(&data_ov024_0213fa88);
				} else {
					this->func_ov024_0213d6dc(&data_ov024_0213fa80);
				}
			} else {
				if (this->direction == this->func_ov000_0209acd4(&this->position)) {
					this->func_ov024_0213d6dc(this->_6a0);
				} else {
					this->func_ov024_0213d6dc(&data_ov024_0213fa80);
				}
			}
			this->_3e9 = 0;
		}
		if (falling == 0 && this->_6b8 != 0) {
			this->modelAnm.frameController.update();
		}
		if (this->_6c0 == 0) {
			this->_4bc.frameController.update();
		}
	}
	return true;
}

void Object55::_30()
{
	if (!isInState(this, &data_ov024_0213fa88) && !isInState(this, &data_ov024_0213fa70) && !isInState(this, &data_ov024_0213fa80)) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	if (player->_7b7 < 10) {
		player->_7b7++;
	}
	player->_7b8++;
	player->_7b8 %= 4;
	if (player->_7b7 > 8) {
		player->_7b7 = 8;
	}
	this->func_ov000_0209ab90(player->_7b7, 0, 0x18000, player->linked_player);
	// Skip the vtable of the vector
	Vec3_32s *target = (Vec3_32s *)((s32 *)&pos + 1);
	Nitro::Math_AddVec3_32s(target, (Vec3_32s *)&offset->x, target);
	func_02012398(0x70, &pos);
	this->_6a0 = this->_69c;
	if (this->_6ba == 0) {
		this->_6ae = 1;
	}
	this->func_ov024_0213d6dc(&data_ov024_0213fa78);
	func_02012398(0x88, &pos);
}

void *Object55::create()
{
	return new Object55();
}

void *Object56::create()
{
	return new Object56();
}

bool (Object55::*data_ov024_0213fa88)() = &Object55::func_ov024_0213d070;
bool (Object55::*data_ov024_0213fa80)() = &Object55::func_ov024_0213cfbc;
bool (Object55::*data_ov024_0213fa70)() = &Object55::func_ov024_0213cea4;
bool (Object55::*data_ov024_0213fa78)() = &Object55::func_ov024_0213cb80;
bool (Object55::*data_ov024_0213fa60)() = &Object55::func_ov024_0213cadc;
bool (Object55::*data_ov024_0213fa68)() = &Object55::func_ov024_0213c710;

// 0x0213f450
ActorProfile Object55_Profile = { Object55::create, 55, 69, Object55::loadResources };

// 0x0213f45c
ActorProfile Object56_Profile = { Object56::create, 56, 70, NULL /* TODO: 0x0213d768 */ };
