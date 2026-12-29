#include "Object39.hpp"
#include "Object40.hpp"
#include "../Player/PlayerBase.hpp"

extern bool (Object39::*data_ov066_02178ab8)(s32);
extern bool (Object39::*data_ov066_02178a78)(s32);
extern s32 data_ov000_020cad74[];

extern bool (Object39::*data_ov066_02178a98)(s32);
extern bool (Object39::*data_ov066_02178a88)(s32);
extern bool (Object39::*data_ov066_02178aa8)(s32);
extern bool (Object39::*data_ov066_02178a80)(s32);
extern bool (Object39::*data_ov066_02178ae0)(s32);
extern "C" void func_020433f8(s16 *, s32, s32);
static inline bool isState(Object39 *actor, bool (Object39::*state)(s32))
{
	return actor->_570 == state;
}
static inline bool isMini(PlayerBase *player)
{
	return player->powerup == 3;
}
static inline bool isType6(PlayerBase *player)
{
	return player->_7a9 == 6;
}
static inline void scaleRect(FxRect &rect, const FxRect &base, const Vec3_32 &scale)
{
	s32 scaleX = scale.x;
	s32 x = _FixedMul(base.x, scaleX);
	s32 scaleY = scale.y;
	rect.x = x;
	rect.y = _FixedMul(base.y, scaleY);
	rect.halfWidth = _FixedMul(base.halfWidth, scaleX);
	rect.halfHeight = _FixedMul(base.halfHeight, scaleY);
}
static inline void setScale(Object39 *actor, const AcConfig &config, s32 scale)
{
	actor->scale.set(scale);
	scaleRect(actor->activeCollider.rect, config.rect, actor->scale);
}

extern u8 data_ov066_021788a4[];
extern bool (Object39::*data_ov066_02178a90)(s32);
extern bool (Object39::*data_ov066_02178ac0)(s32);
extern bool (Object39::*data_ov066_02178ad8)(s32);
extern bool (Object39::*data_ov066_02178ad0)(s32);

extern const AcConfig data_ov066_021788b0;
extern s16 data_ov066_02178898[];
extern bool (Object39::*data_ov066_02178ab0)(s32);
extern bool (Object39::*data_ov066_02178aa0)(s32);
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

static inline void setRect(FxRect &rect, s32 x, s32 y, s32 halfWidth, s32 halfHeight)
{
	rect.x = x;
	rect.y = y;
	rect.halfWidth = halfWidth;
	rect.halfHeight = halfHeight;
}
extern s32 data_ov066_021788e8[];

static inline void copyConfig(AcConfig &to, const AcConfig &from)
{
	to.rect.x = from.rect.x;
	to.rect.y = from.rect.y;
	to.rect.halfWidth = from.rect.halfWidth;
	to.rect.halfHeight = from.rect.halfHeight;
	to.group = from.group;
	to.attack = from.attack;
	to.detectGroups = from.detectGroups;
	to.detectAttacks = from.detectAttacks;
	to.options = from.options;
	to.callback = from.callback;
}
extern bool (Object39::*data_ov066_02178a68)(s32);
extern bool (Object39::*data_ov066_02178ae8)(s32);
extern bool (Object39::*data_ov066_02178ac8)(s32);
extern bool (Object39::*data_ov066_02178a70)(s32);
extern AcConfig data_ov066_021788cc;
extern s32 data_ov066_0217889c[];
extern Vec3_32 data_ov000_020caed8[];
extern "C" void func_02043604(s16 *, s32, s32, s32);
extern "C" s32 func_02043b6c(s32, s32);
extern "C" void func_01fff93c(CollisionManager *, u32);
extern "C" s32 func_0200acc4(u32);

extern u8 data_ov000_020caccc[2];

void Object39::pendingDestroy()
{
}

bool Object39::func_ov066_021779e4()
{
	this->_5d4 -= 0x5c;
	if (this->_5d4 < 0x2280) {
		if ((this->_5da & 2) != 0) {
			this->visible = 1;
		} else {
			this->visible = 0;
		}
		this->_5da++;
		if (this->_5d4 <= 0) {
			return true;
		}
	}
	return false;
}

void Object39::func_ov066_02177a40()
{
	this->modelAnm[1].init(2, 0x40000000, 0x800, 0);
	this->_5e0 |= 2;
	this->_5b4.x = this->position.x;
	this->_5b4.y = this->position.y;
	this->_5b4.z = this->position.z;
	this->_5c4.x = this->rotation.x;
	this->_5c4.y = this->rotation.y;
	this->_5c4.z = this->rotation.z;
	this->_5d0 = 0x1000;
	this->activeCollider.unlink();
}

void Object39::onStomped()
{
	this->func_ov066_02177a40();
	this->_3e4 = 1;
	this->_5e1 |= 1;
	this->_5e0 |= 1;
	func_02022b64(0xca, &this->position);
}

void Object39::_21()
{
	func_02012398(0x70, &this->position);
	this->direction = this->_3e2;
	this->func_ov066_02177a40();
	this->_3e4 = 1;
	this->_5e1 |= 1;
	this->_5e0 |= 1;
	func_02022b64(0xca, &this->position);
}

bool Object39::loadResources()
{
	FS::Cache::loadFile(0x55f, false);
	FS::Cache::loadFile(0x561, false);
	FS::Cache::loadFile(0x55e, false);
	FS::Cache::loadFile(0x560, false);
	FS::Cache::loadFile(0x562, false);
	Object40::loadResources();
	return true;
}

s32 Object39::onDestroy()
{
	if ((this->settings & 0x10) != 0) {
		StageEntity *parent = (StageEntity *)ProcessManager::getObjectByID(this->_5b0);
		if (parent != NULL) {
			parent->_2cc = 0xff;
		}
	}
	if (this->_5ac != 0) {
		StageEntity *child = (StageEntity *)ProcessManager::getObjectByID(this->_5ac);
		if (child != NULL) {
			child->destroy(false);
		}
	}
	if (this->_5e2 != -1) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_5e2);
		this->_5e2 = -1;
		player->_780 &= ~0x100000;
		player->_754 = 0;
		data_ov000_020caccc[player->linked_player] = 0;
	}
	return 1;
}

bool Object39::func_ov066_02178598(s32 arg0)
{
	return (this->*_570)(arg0);
}

bool Object39::func_ov066_021785cc(bool (Object39::*arg0)(s32), s32 arg1)
{
	if (this->_570 != arg0) {
		if (this->_570 != NULL) {
			this->_5df = -1;
			(this->*_570)(arg1);
		}
		this->_578 = this->_570;
		this->_570 = arg0;
		this->_5df = 0;
		(this->*_570)(arg1);
	}
	return true;
}

bool Object39::onUpdate_0()
{
	this->func_ov066_02178598(0);
	if ((this->_5e0 & 2) != 0) {
		this->_5d0 -= 0x300;
		if (this->_5d0 < (-0x4000)) {
			this->_5d0 = -0x4000;
		}
		this->_5b4.y += this->_5d0;
		this->modelAnm[1].frameController.update();
		if ((this->_5e0 & 1) != 0) {
			this->position.x = this->_5b4.x;
			this->position.y = this->_5b4.y;
			this->position.z = this->_5b4.z;
		}
	}
	if (this->func_ov066_02176198()) {
		this->destroy(this->_3e4);
	}
	return true;
}

PlayerBase *Object39::func_ov066_02176930(u32 id, s32 *distanceX, s32 *distanceY)
{
	switch (id) {
	case 0:
	case 1: {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(id);
		Vec3_32 *pos = &player->position;
		Vec3_32 *offset = &player->centerOffset;
		if (distanceX != NULL) {
			*distanceX = pos->x + offset->x - (this->position.x + this->centerOffset.x);
			*distanceX >>= 12;
		}
		if (distanceY != NULL) {
			*distanceY = pos->y + offset->y - (this->position.y + this->centerOffset.y);
			*distanceY >>= 12;
		}
		return player;
	}
	case 2:
	default:
		return (PlayerBase *)this->getDistanceToPlayer((s32)distanceX, (s32)distanceY);
	}
}

void Object39::_31()
{
	Game::getPlayer(this->linked_player);
	this->func_ov000_0209ab90(4, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->func_ov066_02177a40();
	copyConfig(this->_580, data_ov066_021788cc);
	this->activeCollider.init(this, this->_580, 0);
	this->activeCollider.link();
	this->velocity.set(0, 0, 0);
	this->func_ov066_021785cc(data_ov066_02178ae8, 0);
}

void Object39::_24()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	if (player->_7b9 < 10) {
		player->_7b9++;
	}
	if (player->_7b9 > 8) {
		player->_7b9 = 8;
	}
	u32 count = player->_7b9;
	this->func_ov000_0209aa04(count, 0, 0x18000, this->linked_player);
	if (count < 8) {
		func_02012398(count + 0x70, &this->position);
	} else {
		func_02012398(0x77, &this->position);
	}
	this->func_ov066_02177a40();
	copyConfig(this->_580, data_ov066_021788cc);
	this->activeCollider.init(this, this->_580, 0);
	this->activeCollider.link();
	this->velocity.set(0, 0, 0);
	this->func_ov066_021785cc(data_ov066_02178ac8, 0);
}

void Object39::_23()
{
	this->func_ov000_0209d694();
	this->func_ov000_0209ab90(4, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->func_ov066_02177a40();
	copyConfig(this->_580, data_ov066_021788cc);
	this->activeCollider.init(this, this->_580, 0);
	this->activeCollider.link();
	this->velocity.set(0, 0, 0);
	this->func_ov066_021785cc(data_ov066_02178a70, 0);
}

void Object39::_22()
{
	this->func_ov066_02177a40();
	copyConfig(this->_580, data_ov066_021788cc);
	this->activeCollider.init(this, this->_580, 0);
	this->activeCollider.link();
	this->velocity.set(0, 0, 0);
	this->func_ov066_021785cc(data_ov066_02178a68, 0);
}

void Object39::func_ov066_02177fd8(u32 id)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(id);
	s32 center = func_0200acc4(id);
	s32 x = player->position.x;
	s32 left = center - 0x18000;
	if (x <= left) {
		s32 right = center + 0x18000;
		if (this->position.x > right) {
			this->minVelocity.x = data_ov066_0217889c[1];
		} else {
			this->minVelocity.x = data_ov066_0217889c[0];
		}
	} else if (x >= center + 0x18000) {
		if (this->position.x > left) {
			this->minVelocity.x = data_ov066_0217889c[1];
		} else {
			this->minVelocity.x = data_ov066_0217889c[0];
		}
	} else {
		if (this->position.x > center) {
			this->minVelocity.x = data_ov066_0217889c[1];
		} else {
			this->minVelocity.x = data_ov066_0217889c[0];
		}
	}
}

bool Object39::func_ov066_02178468(s32)
{
	if ((this->_5e0 & 2) != 0) {
		return true;
	}
	if (this->_5df == 0) {
		this->modelAnm[1].init(0, 0, 0x800, 0);
		this->accelH = 0x60;
		this->minVelocity.x = 0x2000;
		this->_5df++;
	} else if (this->_5df != -1) {
		s32 distanceX;
		s32 distanceY;
		s32 id = this->func_ov066_02176930(this->_5dc, &distanceX, &distanceY)->linked_player;
		this->updateHorizontalVelocity();
		this->applyVelocity();
		Vec3_32 *offset = &data_ov000_020caed8[id];
		this->position.x += offset->x;
		func_01fff93c(&this->collisionMgr, 0);
		func_02043604(&this->rotation.y, func_02043b6c(distanceX, -distanceY), 0x10, 0x200);
		this->modelAnm[0].update();
		this->modelAnm[1].update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object39::onHeapCreated()
{
	void *model = FS::Cache::getFile(0x561);
	if (!this->modelAnm[0].create(model, FS::Cache::getFile(0x560), 0, 0, 0)) {
		return false;
	}
	this->modelAnm[0].init(0, 0, 0x800, 0);
	model = FS::Cache::getFile(0x55f);
	if (!this->modelAnm[1].create(model, FS::Cache::getFile(0x55e), 0, 0, 0)) {
		return false;
	}
	if (this->animationCtrl.createCtrl(&this->modelAnm[1].drawable, FS::Cache::getFile(0x562), 0, this->modelAnm[1].texture)) {
		return true;
	}
	return false;
}

bool Object39::_01()
{
	FxRect rect;
	Vec3_32 pos;
	this->_5de = 0;
	if ((this->_5e1 & 1) == 0) {
		setRect(rect, data_ov066_021788e8[0], data_ov066_021788e8[1], data_ov066_021788e8[2], data_ov066_021788e8[3]);
		if (func_0200ae9c(&this->position, &rect, data_02085a7c)) {
			this->_5de |= 1;
		}
	}
	if ((this->_5e1 & 2) == 0) {
		setRect(rect, data_ov066_021788e8[4], data_ov066_021788e8[5], data_ov066_021788e8[6], data_ov066_021788e8[7]);
		if ((this->_5e0 & 2) != 0) {
			pos = this->_5b4;
		} else {
			pos = this->position;
		}
		if (func_0200ae9c(&pos, &rect, data_02085a7c)) {
			this->_5de |= 2;
		}
	}
	return false;
}

bool Object39::func_ov066_02176198()
{
	if ((data_02085abc & 2) != 0) {
		return false;
	}
	FxRect rect;
	Vec3_32 pos;
	u8 count = 0;
	setRect(rect, data_ov066_021788e8[0], data_ov066_021788e8[1], data_ov066_021788e8[2], data_ov066_021788e8[3]);
	if (func_0200aed8(&this->position, &rect, this->_2be) != 0 || StageEntity::func_ov000_0209ae88(&this->position, &rect, this->_2be)) {
		count++;
	}
	setRect(rect, data_ov066_021788e8[4], data_ov066_021788e8[5], data_ov066_021788e8[6], data_ov066_021788e8[7]);
	if ((this->_5e0 & 2) != 0) {
		pos = this->_5b4;
	} else {
		pos = this->position;
	}
	if (func_0200aed8(&pos, &rect, this->_2be) != 0 || StageEntity::func_ov000_0209ae88(&pos, &rect, this->_2be)) {
		if ((this->_5e0 & 2) != 0) {
			this->_5e1 |= 2;
		}
		count++;
	}
	if (count == 2) {
		return true;
	}
	return false;
}

s32 Object39::onRender()
{
	Vec3_32 pos;
	Vec3_16 rot;
	this->applyFireballWiggle();
	if ((this->_5e1 & 1) == 0) {
		pos = this->position;
		rot = this->rotation;
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateX(Game_modelMatrix, rot.x);
		this->modelAnm[0].matrix = Game_modelMatrix;
		Vec3_32s *scale = (Vec3_32s *)&this->_35c.x;
		if ((this->_5de & 1) != 0) {
			this->modelAnm[0].drawable.flags |= 4;
		} else {
			this->modelAnm[0].drawable.flags &= ~4;
		}
		this->modelAnm[0].render(scale);
	}
	if ((this->_5e1 & 2) == 0) {
		if ((this->_5e0 & 2) != 0) {
			pos = this->_5b4;
		} else {
			pos = this->position;
		}
		rot = this->rotation;
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateX(Game_modelMatrix, rot.x);
		this->modelAnm[1].matrix = Game_modelMatrix;
		Vec3_32s *scale = (Vec3_32s *)&this->_35c.x;
		if ((this->_5de & 2) != 0) {
			this->modelAnm[1].drawable.flags |= 4;
		} else {
			this->modelAnm[1].drawable.flags &= ~4;
		}
		this->modelAnm[1].render(scale);
		this->modelAnm[1].getNodePosition(4, this->_59c);
	}
	return true;
}

s32 Object39::onCreate()
{
	s32 x;
	if (!this->prepareResourcesSafe(0xc0, Memory_gameHeap)) {
		return false;
	}
	this->_5dc = (this->settings & 0x3000) >> 12;
	PlayerBase *player = this->func_ov066_02176930(this->_5dc, &x, NULL);
	this->position.z = 0x80000;
	this->centerOffset.set(0, 0x8000, 0);
	this->velocity.set(0, 0, 0);
	this->_3de = 1;
	this->_5d4 = 0x1e000;
	this->_5da = 0;
	copyConfig(this->_580, data_ov066_021788b0);
	this->activeCollider.init(this, this->_580, 0);
	this->activeCollider.link();
	if ((this->settings & 0x100) != 0) {
		s8 index = player->linked_player;
		this->position.x = data_ov000_020cae1c[index] + _FixedMul(data_ov000_020cadb4[index], 0x80000);
		this->direction = 0;
		this->scale.set(1);
		this->rotation.y = 0;
		this->func_ov066_021785cc(data_ov066_02178ab0, 0);
	} else {
		this->direction = (u32)(x & 0x80000000) >> 31;
		this->scale.set(0x1000);
		this->rotation.y = data_ov066_02178898[this->direction];
		this->func_ov066_021785cc(data_ov066_02178aa0, 0);
	}
	return true;
}

void Object39::func_ov066_02177cfc(StageEntity *child)
{
	s32 x;
	PlayerBase *player = this->func_ov066_02176930(this->_5dc, &x, NULL);
	s32 speed = player->velocity.x >> 1;
	u8 side = (u32)(x & 0x80000000) >> 31;
	if (absolute(x) < 0x20) {
		if (side != 0) {
			speed -= 0x200;
			if (speed < -0x2000) {
				speed = -0x2000;
			}
		} else {
			speed += 0x200;
			if (speed > 0x2000) {
				speed = 0x2000;
			}
		}
	} else if (side != 0) {
		speed -= 0x800;
		if (speed < -0x2000) {
			speed = -0x2000;
		}
	} else {
		speed += 0x800;
		if (speed > 0x2000) {
			speed = 0x2000;
		}
	}
	child->direction = (u32)(speed & 0x80000000) >> 31;
	child->velocity.x = speed;
	child->velocity.y = 0x3000;
	child->velocity.z = 0;
}

bool Object39::func_ov066_02177ac8(s32)
{
	if ((this->_5e0 & 2) != 0) {
		return true;
	}
	if (this->_5df == 0) {
		Object40 *child = Object40::func_ov042_0214e420(&this->position, ((this->settings & 1) << 4) | 1);
		if (child != NULL) {
			child->_5e8 = this->guid;
			child->_627 = 1;
			this->_5ac = child->guid;
		}
		this->modelAnm[1].init(1, 0x40000000, 0x800, 0);
		this->_5df++;
	} else if (this->_5df != -1) {
		s32 x;
		s32 y;
		s8 index = this->func_ov066_02176930(this->_5dc, &x, &y)->linked_player;
		this->updateHorizontalVelocity();
		this->applyVelocity();
		Vec3_32 *movement = &data_ov000_020caed8[index];
		this->position.x += movement->x;
		func_01fff93c(&this->collisionMgr, 0);
		if (this->velocity.x == this->minVelocity.x) {
			this->func_ov066_02177fd8(index);
		}
		func_02043604(&this->rotation.y, func_02043b6c(x, -y), 0x10, 0x200);
		if ((this->settings & 0x10) != 0 && this->_2ca != 0) {
			this->func_ov066_021785cc(data_ov066_02178a90, 0);
			return true;
		}
		if ((u16)(this->modelAnm[1].frameController.currentFrame >> 12) == 0x3b && this->_5ac != 0) {
			Object40 *child = (Object40 *)ProcessManager::getObjectByID(this->_5ac);
			if (child != NULL) {
				child->_627 = 0;
				this->func_ov066_02177cfc(child);
			}
			this->_5ac = 0;
		}
		if (this->modelAnm[1].frameController.finished()) {
			this->func_ov066_021785cc(data_ov066_02178ac0, 0);
			return true;
		}
		this->modelAnm[0].update();
		this->modelAnm[1].update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object39::func_ov066_02177dc8(s32)
{
	if ((this->_5e0 & 2) != 0) {
		return true;
	}
	s32 x;
	s32 y;
	s8 index = this->func_ov066_02176930(this->_5dc, &x, &y)->linked_player;
	if (this->_5df == 0) {
		this->collisionMgr.func_ov000_020ab010(this, data_ov066_021788a4, NULL, NULL, 0);
		this->modelAnm[1].init(0, 0, 0x800, 0);
		this->func_ov066_02177fd8(index);
		this->accelH = 0x60;
		this->_5df++;
	} else if (this->_5df != -1) {
		this->updateHorizontalVelocity();
		this->applyVelocity();
		Vec3_32 *movement = &data_ov000_020caed8[index];
		this->position.x += movement->x;
		func_01fff93c(&this->collisionMgr, 0);
		if (this->velocity.x == this->minVelocity.x) {
			this->func_ov066_02177fd8(index);
		}
		func_02043604(&this->rotation.y, func_02043b6c(x, -y), 0x10, 0x200);
		if ((this->settings & 0x10) != 0 && this->_2ca != 0) {
			this->func_ov066_021785cc(data_ov066_02178ad8, 0);
			return true;
		}
		if (this->_5d8 != 0) {
			this->_5d8--;
		} else {
			if ((s32)this->getActorCount(0x28) < 4) {
				this->func_ov066_021785cc(data_ov066_02178ad0, 0);
				return true;
			}
			this->_5d8 = 0x8c;
		}
		this->modelAnm[0].update();
		this->modelAnm[1].update();
		this->animationCtrl.update();
	}
	return true;
}

void Object39::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (isType6(player)) {
		this->_3c6[player->linked_player] = 0x20;
		return;
	}
	if (isMini(player)) {
		if (this->scale.x < 0x1000) {
			return;
		}
		this->linked_player = player->linked_player;
		this->_3ee = this->isBehindTarget(player);
		this->StageEntity::_26();
		return;
	}
	if (isState(this, data_ov066_02178a98)) {
		this->_3c6[player->linked_player] = 0;
		if (this->position.y + 0x2000 < player->position.y) {
			return;
		}
		if (player->velocity.y >= 0) {
			return;
		}
		if ((player->_788 & 1) != 0) {
			return;
		}
		if (!player->virt_40()) {
			return;
		}
		if (player->_754 != 0) {
			return;
		}
		player->_754 = this->guid;
		player->_780 |= 0x100000;
		this->_5e2 = player->linked_player;
		this->func_ov066_021785cc(data_ov066_02178a88, 0);
		return;
	}
	if (isState(this, data_ov066_02178aa8)) {
		if ((player->_788 & 1) != 0) {
			return;
		}
		if (this->scale.x <= 0x800) {
			return;
		}
		switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
		case 1:
			if ((this->_5e0 & 2) == 0) {
				this->linked_player = player->linked_player;
				this->collisionType |= 0x2000;
			}
			break;
		case 0:
			break;
		}
		return;
	}
	if (isState(this, data_ov066_02178a80)) {
		return;
	}
	switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
	case 1:
		if ((this->_5e0 & 2) == 0) {
			this->linked_player = player->linked_player;
			this->collisionType |= 0x2000;
		}
		break;
	case 0:
		if (player->getShellStatus() != 1) {
			player->virt_25(this, 0, 0x4000, 0);
		}
		break;
	}
}

bool Object39::func_ov066_0217784c(s32)
{
	if (this->_5df == 0) {
		this->_2c6 |= 0x120;
		this->_5e2 = -1;
		this->_5d8 = 0x60;
		this->_2c6 |= 0x80;
		this->_5df++;
	} else if (this->_5df == -1) {
		this->_2c6 &= ~0x80;
	} else {
		if (this->_5d4 < 0x2280 && this->func_ov066_021779e4()) {
			this->destroy(this->_3e4);
			return true;
		}
		if (this->scale.x < 0x1000) {
			s32 scale = this->scale.x + 0x40;
			if (scale > 0x1000) {
				scale = 0x1000;
			}
			setScale(this, data_ov066_021788b0, scale);
		}
		this->applyVelocity();
		if (this->_5d8 != 0) {
			this->_5d8--;
		} else {
			func_020433f8(&this->rotation.y, 0, 0xc0);
		}
		this->modelAnm[0].frameController.update();
	}
	return true;
}

bool Object39::func_ov066_02178088(s32)
{
	s32 x;
	s32 y;
	s8 index = this->func_ov066_02176930(this->_5dc, &x, &y)->linked_player;
	if (this->_5df == 0) {
		this->modelAnm[1].init(0, 0, 0x800, 0);
		this->_5e3 = 0;
		if (this->position.x > data_ov000_020cae1c[index] + (data_ov000_020cada4[index] >> 1)) {
			this->minVelocity.x = data_ov066_0217889c[1];
		} else {
			this->minVelocity.x = data_ov066_0217889c[0];
		}
		this->velocity.x = -this->minVelocity.x;
		this->accelH = 0x120;
		scaleRect(this->activeCollider.rect, data_ov066_021788b0.rect, this->scale);
		this->activeCollider._26 &= ~0x93;
		func_02012398(0x7d, &this->position);
		this->_5df++;
	} else if (this->_5df != -1) {
		this->updateHorizontalVelocity();
		this->applyVelocity();
		Vec3_32 *movement = &data_ov000_020caed8[index];
		this->position.x += movement->x;
		if (this->velocity.x == this->minVelocity.x) {
			if (this->_5e3 < 3) {
				this->_5e3++;
			}
			if (this->position.x > data_ov000_020cae1c[index] + (data_ov000_020cada4[index] >> 1)) {
				this->minVelocity.x = data_ov066_0217889c[1];
			} else {
				this->minVelocity.x = data_ov066_0217889c[0];
			}
			this->accelH -= 0x60;
			if (this->accelH < 0x60) {
				this->accelH = 0x60;
			}
		}
		func_02043604(&this->rotation.y, func_02043b6c(x, -y), 0x10, 0x200);
		s32 scale = this->scale.x + 0x20;
		if (scale > 0x1000) {
			scale = 0x1000;
			if (this->_5e3 == 3) {
				setScale(this, data_ov066_021788b0, scale);
				this->func_ov066_021785cc(data_ov066_02178ae0, 0);
				return true;
			}
		} else if (scale > 0x800) {
			this->activeCollider._26 |= 0x93;
		}
		setScale(this, data_ov066_021788b0, scale);
		this->modelAnm[0].frameController.update();
		this->modelAnm[1].frameController.update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object39::func_ov066_02177260(s32)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_5e2);
	CollisionManager *collision = &player->collisionMgr;
	player->_780 |= 0x200000;
	if (this->_5df == 0) {
		func_02022b64(0xcb, &this->position);
		data_ov000_020caccc[player->linked_player] = 1;
		Vec3_32 *position = &player->position;
		this->position.x = position->x;
		this->position.y = position->y;
		this->position.z = position->z;
		Vec3_16 *rotation = &player->rotation;
		this->rotation.x = rotation->x;
		this->rotation.y = rotation->y;
		this->rotation.z = rotation->z;
		player->velH = 0;
		this->direction = player->direction;
		this->velocity.y = -0x1800;
		this->_2c6 |= 0x80;
		this->_5df++;
	} else if (this->_5df == -1) {
		this->_5e2 = -1;
		player->_780 &= ~0x100000;
		player->_754 = 0;
		data_ov000_020caccc[player->linked_player] = 0;
		this->position.z = 0x80000;
		this->_2c6 &= ~0x80;
	} else {
		if (this->func_ov066_021779e4()) {
			this->_5e2 = -1;
			player->_780 &= ~0x100000;
			player->_754 = 0;
			this->destroy(this->_3e4);
			return true;
		}
		if (player->_754 != this->guid) {
			this->func_ov066_021785cc(data_ov066_02178ab8, 0);
			return true;
		}
		if (this->scale.x < 0x1000) {
			s32 scale = this->scale.x + 0x40;
			if (scale > 0x1000) {
				scale = 0x1000;
			}
			setScale(this, data_ov066_021788b0, scale);
		}
		if ((collision->_rawr & 0x1f40) != 0) {
			if (isMini(player)) {
				this->func_ov066_021785cc(data_ov066_02178a78, 0);
				return true;
			}
			if (this->velocity.y < 0) {
				this->velocity.y = 0;
				if (collision->func_ov000_020a8140() != 0x3000) {
					this->position.y = player->position.y;
				} else {
					this->position.y = -(-player->position.y & -0x10000);
				}
			}
		}
		if ((player->_788 & 0xc00) != 0) {
			this->velocity.x = 0;
			this->position.x = player->position.x;
		}
		if ((player->_788 & 2) != 0) {
			this->velocity.y = 0;
			this->position.y = player->position.y;
		}
		if (player->_7a0 != 0) {
			if (isMini(player)) {
				this->accelV = -0x100;
				this->minVelV = -0x1300;
			} else if (player->func_ov011_0212c8ec()) {
				this->accelV = -0x100;
				this->minVelV = 0xd00;
			} else if (player->func_ov011_0212c8dc()) {
				this->accelV = -0x100;
				this->minVelV = -0x1300;
			} else {
				this->accelV = -0x80;
				this->minVelV = -0x300;
			}
			if (player->func_ov011_0212c8cc()) {
				this->direction = 1;
				this->accelH = 0x100;
				this->minVelocity.x = -0x1000;
			} else if (!player->func_ov011_0212c8bc()) {
				this->accelH = 0x80;
				this->minVelocity.x = 0;
			} else {
				this->direction = 0;
				this->accelH = 0x100;
				this->minVelocity.x = 0x1000;
			}
		} else {
			this->accelH = 0x80;
			this->accelV = -0x80;
			this->minVelocity.x = 0;
			this->minVelV = -0x300;
		}
		if (this->direction == 1) {
			this->rotation.y -= 0x200;
			if (this->rotation.y < -0x2000) {
				this->rotation.y = -0x2000;
			}
		} else {
			this->rotation.y += 0x200;
			if (this->rotation.y > 0x2000) {
				this->rotation.y = 0x2000;
			}
		}
		this->updateHorizontalVelocity();
		this->StepVelocityYClamped();
		this->applyVelocity();
		s32 left = data_ov000_020cae1c[this->_5e2];
		if (left > this->position.x) {
			this->position.x = left;
			if (this->velocity.x < 0) {
				this->velocity.x = 0;
			}
		} else {
			s32 right = left + data_ov000_020cada4[this->_5e2];
			if (right < this->position.x) {
				this->position.x = right;
				if (this->velocity.x > 0) {
					this->velocity.x = 0;
				}
			}
		}
		if (data_ov000_020ca2b4 != 0 && this->position.x > (s32)data_ov000_020ca2b4) {
			this->position.x = data_ov000_020ca2b4;
			if (this->velocity.x > 0) {
				this->velocity.x = 0;
			}
		}
		if (-Game::cameraY[this->_5e2] < this->position.y + 0x10000) {
			this->position.y = -0x10000 - data_ov000_020cad74[this->_5e2];
			if (this->velocity.y > 0) {
				this->velocity.y = 0;
			}
		}
		Vec3_32 *position = &player->position;
		position->x = this->position.x;
		position->y = this->position.y;
		position->z = this->position.z;
		Vec3_16 *rotation = &player->rotation;
		rotation->x = this->rotation.x;
		rotation->y = this->rotation.y;
		rotation->z = this->rotation.z;
		player->direction = this->direction;
		this->modelAnm[0].frameController.update();
	}
	return true;
}

void *Object39::create()
{
	return new Object39();
}

// 0x02178af0
ActorProfile Object39_Profile = { Object39::create, 39, 53, Object39::loadResources };
