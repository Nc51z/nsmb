#include "Object109.hpp"
#include "../Player/PlayerActor.hpp"

extern const AcConfig data_ov070_02177460;

// 0x02177740
ActorProfile Object109_Profile = { Object109::create, 109, 125, Object109::loadResources };

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

void *Object109::create()
{
	return new Object109();
}

bool Object109::loadResources()
{
	FS::Cache::loadFile(0x56d, false);
	FS::Cache::loadFile(0x56e, false);
	return true;
}

bool Object109::onHeapCreated()
{
	if (!this->_3f4.create(FS::Cache::getFile(0x56d), 0, 0)) {
		return false;
	}
	if (!this->_484.create(&this->_3f4.drawable, FS::Cache::getFile(0x56e), 0, this->_3f4.texture)) {
		return false;
	}
	this->_484.animation->frame = 0;
	return true;
}

void Object109::func_ov070_02177314()
{
	func_02022b64(0xac, &this->position);
	func_02022b64(0xad, &this->position);
	this->Base::destroy();
}

s32 Object109::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	this->activeSize.set(16);
	this->viewOffset.set(0);
	this->renderSize.set(16);
	this->_2c6 = 0x230;
	this->_2c8 = 0;
	this->scale.set(0x1000);
	this->_4a4 = 0x3000;
	this->func_ov070_02177108(0);
	this->velocity.set(0, 0, 0);
	this->minVelocity.set(0, 0, 0);
	this->accelV = 0;
	this->activeCollider.init(this, data_ov070_02177460, 0);
	this->activeCollider.link();
	this->_4ac = 0;
	return 1;
}

bool Object109::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	s32 speed = this->_4a4 - 0x200;
	if (speed < 0x1000) {
		speed = 0x1000;
	}
	this->_4a4 = speed;
	s32 x = _FixedMul(speed, this->_4a8);
	s32 y = _FixedMul(speed, this->_4aa);
	this->velocity.x = x;
	this->velocity.y = y;
	this->minVelocity.x = x;
	this->minVelocity.y = y;
	this->applyVelocity();
	this->_4ac++;
	this->_484.animation->frame = (this->_4ac & 7) << 12;
	return true;
}

s32 Object109::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	return 1;
}

void Object109::func_ov070_02177108(u16 angle)
{
	this->_4a8 = _FixedCos(angle);
	this->_4aa = _FixedSin(angle);
}

void Object109::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (isInvincible(player)) {
		return;
	}
	if (player->getShellStatus() == 1) {
		this->func_ov070_02177314();
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

void Object109::_24()
{
	this->func_ov070_02177314();
}

void Object109::_31()
{
	this->func_ov070_02177314();
}

void Object109::_26()
{
	this->func_ov070_02177314();
}
