#include "Object39.hpp"
#include "Object40.hpp"
#include "../Player/PlayerBase.hpp"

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
		*(u32 *)player->_pad9 = 0;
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

void *Object39::create()
{
	return new Object39();
}

// 0x02178af0
ActorProfile Object39_Profile = { Object39::create, 39, 53, Object39::loadResources };
