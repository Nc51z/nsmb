#include "Object81.hpp"
#include "Object122.hpp"
#include "../Player/PlayerBase.hpp"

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

void *Object81::create()
{
	return new Object81();
}

// 0x02143af0
ActorProfile Object81_Profile = { Object81::create, 81, 102, Object81::loadResources };
