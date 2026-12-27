#include "Object75.hpp"

extern "C" bool func_020433f8(void *, s32, s32);

extern s32 data_ov079_0217c0ec[];

void Object75::pendingDestroy()
{
}

void Object75::_21()
{
}

void Object75::_23()
{
}

bool Object75::loadResources()
{
	FS::Cache::loadFile(0x593, false);
	FS::Cache::loadFile(0x595, false);
	FS::Cache::loadFile(0x592, false);
	FS::Cache::loadFile(0x594, false);
	return true;
}

s32 Object75::onDestroy()
{
	if (this->_e1c == 2) {
		this->_4cc.unlink();
		this->_57c.unlink();
		this->_62c.unlink();
		this->_6dc.unlink();
		this->_78c.unlink();
		this->_83c.unlink();
		this->_8ec.unlink();
		this->_99c.unlink();
		this->_a4c.unlink();
		this->_afc.unlink();
		this->_bac.unlink();
	}
	return 1;
}

void Object75::func_ov079_02179c78()
{
	if (this->_e1c == 2) {
		if ((this->_e10 & 1) != 0) {
			this->modelAnm.drawable.flags |= 4;
		} else {
			this->modelAnm.drawable.flags &= ~4;
		}
	}
}

void Object75::_31()
{
	if (this->_e18 == 0) {
		this->func_ov079_0217b910();
	}
}

void Object75::_24()
{
	if (this->_e18 == 0) {
		this->func_ov079_0217b910();
	}
}

void Object75::_26()
{
	if (this->_e18 == 0) {
		this->func_ov079_0217b910();
		if (this->_e1c == 1) {
			this->_3ee = this->direction;
			StageEntity::_24();
			this->rotation.y = 0;
			this->accelV = -0x100;
			this->minVelocity.y = -0x1000;
			this->velocity.x = 0;
			this->activeCollider.unlink();
		}
		func_020200d4(this->linked_player, 0xa);
	} else if (this->_358 == 0) {
		this->func_ov079_0217b8ac();
		this->_2cc = 0x78;
	}
}

bool Object75::onHeapCreated()
{
	if (this->object_id == 0x4c) {
		void* value = FS::Cache::getFile(0x595);
		if (!this->modelAnm.create(value, FS::Cache::getFile(0x594), 0, 0, 0)) {
			return false;
		}
	} else {
		void* value = FS::Cache::getFile(0x593);
		if (!this->modelAnm.create(value, FS::Cache::getFile(0x592), 0, 0, 0)) {
			return false;
		}
	}
	return true;
}

void Object75::func_ov079_0217b910()
{
	if (this->_e1c == 0) {
		this->_3ee = this->direction;
		StageEntity::_24();
		this->accelV = -0x100;
		this->minVelocity.y = -0x1000;
		this->velocity.x = data_ov079_0217c0ec[this->direction ^ 1];
		this->activeCollider.unlink();
	}
}

bool Object75::onUpdate_defeated()
{
	func_020433f8(&this->rotation.z, -0x8000, 0x400);
	if (this->velocity.y < 0) {
		func_020433f8(&this->rotation.x, -0x1000, 0x2a);
	}
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->modelAnm.update();
	this->destroyInactive(0);
	return true;
}

void *Object75::create()
{
	return new Object75();
}

void *Object76::create()
{
	return new Object76();
}

// 0x0217c1c0
ActorProfile Object75_Profile = { Object75::create, 75, 87, Object75::loadResources };

// 0x0217c1cc
ActorProfile Object76_Profile = { Object76::create, 76, 88, NULL /* TODO: 0x0217ba74 */ };

Object75::Object75()
{
}
