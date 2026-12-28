#include "Object81.hpp"
#include "Object122.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov035_02143a08[];
extern s32 data_ov035_02143a00[];
extern bool (Object81::*data_ov035_02143ad0)();
extern bool (Object81::*data_ov035_02143ac8)();
extern bool (Object81::*data_ov035_02143ac0)();
extern bool (Object81::*data_ov035_02143a88)();
extern bool (Object81::*data_ov035_02143a90)();

extern bool (Object81::*data_ov035_02143ab0)();
extern bool (Object81::*data_ov035_02143a80)();
extern bool (Object81::*data_ov035_02143aa8)();

extern const s16 data_ov000_020c4ed0[];
extern bool (Object81::*data_ov035_02143ae8)();
extern bool (Object81::*data_ov035_02143aa0)();
extern bool (Object81::*data_ov035_02143a98)();
extern bool (Object81::*data_ov035_02143ab8)();

namespace Nitro { void Math_func_01ffce74(const Vec3_32s *, const Vec3_32s *, Vec3_32s *); }
static inline void subVec(Vec3_32 *v, const Vec3_32s *delta)
{
	Nitro::Math_func_01ffce74(v, delta, v);
}

extern const AcConfig data_ov035_02143a1c;
extern u8 data_ov035_02143a10[];
extern bool (Object81::*data_ov035_02143ae0)();
extern bool (Object81::*data_ov035_02143ad8)();
static inline void addVec(Vec3_32 *v, const Vec3_32s *delta)
{
	Nitro::Math_AddVec3_32s(v, delta, v);
}

static inline s32 getCenterX(Actor *actor)
{
	return actor->position.x + actor->centerOffset.x;
}
static inline s32 getCenterY(Actor *actor)
{
	return actor->position.y + actor->centerOffset.y;
}

void Object81::_21()
{
}

void Object81::_27()
{
	this->_26();
}

s32 Object81::onDestroy()
{
	return 1;
}

void Object81::pendingDestroy()
{
	if (this->modelAnm.animID == 4) {
		data_ov000_020ca294 = 0;
	}
}

bool Object81::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4cf);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ce), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object81::func_ov035_02142fbc()
{
	return (this->*_49c)();
}

bool Object81::func_ov035_02142ff8(bool (Object81::*arg0)())
{
	if (this->_49c != NULL) {
		this->_4b9 = -1;
		(this->*_49c)();
	}
	this->_49c = arg0;
	this->_4b9 = 0;
	(this->*_49c)();
	return true;
}

bool Object81::loadResources()
{
	FS::Cache::loadFile(0x4cf, false);
	FS::Cache::loadFile(0x4ce, false);
	Object122::loadResources();
	return true;
}

bool Object81::_01()
{
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->activeSize.x << 11;
	rect.halfHeight = this->activeSize.y << 11;
	this->_4b8 = false;
	if (func_0200ae9c(&this->position, &rect, data_02085a7c)) {
		this->_4b8 = true;
	}
	return false;
}

void Object81::_22()
{
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	this->activeCollider.unlink();
	pos.x += offset->x;
	pos.y += offset->y;
	func_02022220(&pos);
	Base::destroy();
}

void Object81::onStomped()
{
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->activeCollider.unlink();
	func_02022220(&pos);
	Base::destroy();
}

bool Object81::onUpdate_0()
{
	this->position.y = data_ov000_020cae0c[data_02085a7c];
	this->func_ov035_02142fbc();
	s32 y = this->_4a4.y + 0x4000;
	s32 x = this->_4a4.x;
	this->activeCollider.rect.x = x;
	this->activeCollider.rect.y = y;
	if ((this->settings & 0x100) != 0) {
		this->destroyInactive(2);
	} else {
		this->destroyInactive(0);
	}
	return true;
}

void Object81::_31()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->activeCollider.unlink();
	if (player->_7bb < 10) {
		player->_7bb++;
	}
	if (player->_7bb > 8) {
		player->_7bb = 8;
	}
	this->func_ov000_0209ab90(player->_7bb, offset->x, offset->y, this->linked_player);
	func_02012398(0x70, &pos);
	this->func_ov000_0209d694();
	func_02022220(&pos);
	Base::destroy();
}

void Object81::_26()
{
	Game::getPlayer(this->linked_player);
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->activeCollider.unlink();
	this->func_ov000_0209ab90(1, offset->x, offset->y, this->linked_player);
	func_020200d4(this->linked_player, 0xa);
	func_02012398(0x178, &pos);
	func_02022220(&pos);
	Base::destroy();
}

void Object81::_24()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->activeCollider.unlink();
	if (player->_7b9 < 10) {
		player->_7b9++;
	}
	if (player->_7b9 > 8) {
		player->_7b9 = 8;
	}
	this->func_ov000_0209ab90(player->_7b9, offset->x, offset->y, this->linked_player);
	func_02012398(0x70, &pos);
	this->func_ov000_0209d694();
	func_02022220(&pos);
	Base::destroy();
}

void Object81::_23()
{
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->activeCollider.unlink();
	this->func_ov000_0209d694();
	this->func_ov000_0209ab90(1, offset->x, offset->y, this->linked_player);
	func_02012398(0x70, &pos);
	func_02022220(&pos);
	Base::destroy();
}

void Object81::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (player->getShellStatus() == 1) {
		return;
	}
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result == 1) {
			this->linkPlayer(player->linked_player);
			this->collisionType |= 0x2000;
		}
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

s32 Object81::onCreate()
{
	if ((this->settings & 0x10) != 0 && (s32)this->getActorCount(0x51) >= 2) {
		return false;
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->activeSize.x = 0x300;
	this->activeSize.y = 0x20;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x18;
	this->renderSize.x = 0x30;
	this->renderSize.y = 0x30;
	this->scale.set(0xa3c, 0xa3c, 0xa3c);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->position.y = data_ov000_020cae0c[data_02085a7c];
	this->activeCollider.init(this, data_ov035_02143a1c, 0);
	this->activeCollider.link();
	this->centerOffset.set(0, 0x8000, 0);
	this->collisionMgr.func_ov000_020ab010(this, 0, 0, data_ov035_02143a10, 0);
	this->_34c = 0x6f;
	this->_4b4 = 0;
	if ((this->settings & 1) != 0) {
		this->func_ov035_02142ff8(data_ov035_02143ae0);
	} else {
		this->func_ov035_02142ff8(data_ov035_02143ad8);
	}
	return true;
}

s32 Object81::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	this->wrapPosition((u32)&pos, (u32)&rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	this->modelAnm.matrix = Game_modelMatrix;
	if (this->_4b8 != 0) {
		this->modelAnm.drawable.flags |= 4;
	} else {
		this->modelAnm.drawable.flags &= ~4;
	}
	this->modelAnm.render((Vec3_32s *)&this->scale.x);
	this->modelAnm.getNodePosition(1, this->_4a4);
	subVec(&this->_4a4, (Vec3_32s *)&this->position.x);
	return true;
}

Actor *Object81::func_ov035_021424fc(s32 *distX, s32 *distY)
{
	Actor *player = (Actor *)this->getDistanceToPlayer(0, 0);
	s32 x = player->position.x + player->centerOffset.x;
	x += player->velocity.x << 6;
	if (distX != NULL) {
		*distX = x - this->position.x;
	}
	if (distY != NULL) {
		*distY = (player->position.y + player->centerOffset.y) - (this->position.y + this->centerOffset.y);
	}
	return player;
}

bool Object81::func_ov035_021427b8()
{
	s32 distX;
	s32 distY;
	this->func_ov035_021424fc(&distX, &distY);
	if (this->_4b9 == 0) {
		this->modelAnm.init(2, 0, 0x800, 0);
		this->direction ^= 1;
		this->velocity.x = 0;
		this->_4b9++;
	} else if (this->_4b9 != -1) {
		this->rotation.y += data_ov000_020c4ed0[this->direction];
		if (this->rotation.y == data_ov000_020c4ec8[this->direction]) {
			if (this->_4b5 != 0) {
				if (data_ov000_020ca294 != 0) {
					this->func_ov035_02142ff8(data_ov035_02143ae8);
				} else {
					this->func_ov035_02142ff8(data_ov035_02143aa0);
				}
				return true;
			}
			if (distY <= 0) {
				if (this->direction != (u8)((u32)(distX & 0x80000000) >> 31)) {
					this->func_ov035_02142ff8(data_ov035_02143a98);
					return true;
				}
			}
			this->func_ov035_02142ff8(data_ov035_02143ab8);
			return true;
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object81::func_ov035_02142568()
{
	if (this->_4b9 == 0) {
		data_ov000_020ca294 = 1;
		this->modelAnm.init(4, 0x40000000, 0x1000, 0);
		this->modelAnm.frameController.currentFrame = 0;
		this->_4b6 = 0x30;
		this->_4b9++;
	} else if (this->_4b9 == -1) {
		data_ov000_020ca294 = 0;
	} else {
		this->modelAnm.update();
		if (this->modelAnm.frameController.finished()) {
			if ((this->settings & 1) != 0) {
				if (this->_4b6 != 0) {
					this->_4b6--;
				} else {
					this->_4b6 = 0x30;
					this->modelAnm.frameController.currentFrame = 0;
				}
			} else {
				s32 x;
				s32 y;
				u8 offscreen = 0;
				s8 index = this->func_ov035_021424fc(&x, &y)->linked_player;
				if (this->position.x < data_ov000_020cae1c[index] || data_ov000_020cae1c[index] + data_ov000_020cada4[index] < this->position.x) {
					offscreen = 1;
				}
				if (this->_4b5 != 0) {
					this->func_ov035_02142ff8(data_ov035_02143ab0);
				} else {
					u8 side;
					if (offscreen != 0) {
						side = (u32)(x & 0x80000000) >> 31;
					} else if (y <= 0) {
						side = (u32)(x & 0x80000000) >> 31;
					} else {
						side = ((Wifi::random() & 0x7fff) << 1) >> 15;
					}
					if (this->direction == side) {
						this->func_ov035_02142ff8(data_ov035_02143a80);
					} else {
						this->func_ov035_02142ff8(data_ov035_02143aa8);
					}
				}
			}
		} else if (this->modelAnm.frameController.currentFrame == 0x45000) {
			Vec3_32 pos(this->position);
			pos.y -= 0x8000;
			Actor::spawnActor(0x7a, 0, &pos, NULL, NULL, NULL);
			this->_4b4++;
		}
	}
	return true;
}

bool Object81::func_ov035_02142944()
{
	s32 x;
	s32 y;
	Actor *player;
	u8 offscreen = 0;
	player = this->func_ov035_021424fc(&x, &y);
	s8 index = player->linked_player;
	if (this->position.x < data_ov000_020cae1c[index] || data_ov000_020cae1c[index] + data_ov000_020cada4[index] < this->position.x) {
		offscreen = 1;
	}
	if (this->_4b9 == 0) {
		this->modelAnm.init(0, 0x40000000, 0x1000, 0);
		this->modelAnm.frameController.currentFrame = 0;
		if (y > 0) {
			this->velocity.x = data_ov000_020c4ec4[this->direction] << 13;
			this->accelH = 0x80;
		} else if (offscreen != 0) {
			s32 speed = data_ov035_02143a08[this->direction];
			this->velocity.x = speed + player->velocity.x;
			this->accelH = 0x110;
		} else {
			s32 speed = data_ov035_02143a00[this->direction];
			this->velocity.x = speed + player->velocity.x;
			this->accelH = ((((Wifi::random() & 0x7fff) * 0x11) >> 15) << 4) + 0x100;
		}
		s32 speed = this->velocity.x;
		if (speed < 0) {
			speed = -speed;
		}
		if (speed > 0x6000) {
			this->velocity.x = data_ov035_02143a08[this->direction];
		}
		this->minVelocity.x = 0;
		this->_4b4 = 0;
		this->_4b5 = 0;
		this->_4b9++;
	} else if (this->_4b9 != -1) {
		if (this->position.y == this->lastPosition.y) {
			this->updateHorizontalVelocity();
			this->position.x += this->velocity.x;
			if (this->collisionMgr.func_01ffe778(0, 0) != 0) {
				this->_4b5 = 1;
				this->velocity.x = 0;
			}
		}
		this->modelAnm.update();
		if (this->modelAnm.frameController.finished() && this->velocity.x == 0) {
			if (this->_4b5 != 0) {
				this->func_ov035_02142ff8(data_ov035_02143ad0);
			} else if (offscreen != 0) {
				u8 side = (u32)(x & 0x80000000) >> 31;
				if (this->direction != side) {
					this->func_ov035_02142ff8(data_ov035_02143ac8);
				} else {
					this->func_ov035_02142ff8(data_ov035_02143ac0);
				}
			} else if (data_ov000_020ca294 != 0) {
				this->func_ov035_02142ff8(data_ov035_02143a88);
			} else {
				this->func_ov035_02142ff8(data_ov035_02143a90);
			}
		}
	}
	return true;
}

void *Object81::create()
{
	return new Object81();
}

// 0x02143af0
ActorProfile Object81_Profile = { Object81::create, 81, 102, Object81::loadResources };
