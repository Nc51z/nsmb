#include "Object112.hpp"

extern short data_ov046_021483f4;
extern short data_ov046_021483f8;

void Object112::_21()
{
}

void Object112::onStomped()
{
}

bool Object112::loadResources()
{
	FS::Cache::loadFile(0x4ae, false);
	FS::Cache::loadFile(0x4ad, false);
	return true;
}

void Object112::func_ov046_02146e10()
{
	if ((this->_5b8 & 1) != 0) {
		this->modelAnm.drawable.flags |= 4;
	} else {
		this->modelAnm.drawable.flags &= ~4;
	}
}

void Object112::func_ov046_02147f14()
{
	this->_56c = this->_58c.x - this->position.x;
	this->_570 = this->_58c.y - this->position.y;
	this->activeCollider.rect.x = this->_56c;
	this->activeCollider.rect.y = this->_570;
	this->activeCollider.rect.halfWidth = this->_574;
	this->activeCollider.rect.halfHeight = this->_578;
}

bool Object112::func_ov046_02148004()
{
	if ((u16)(this->_4bc._1c0 & 1) != 0) {
		return true;
	}
	return false;
}

void Object112::func_ov046_02148024()
{
	if (this->_5d6 >= 0) {
		this->func_ov046_02148064(0);
	}
	if (this->_5d7 >= 0) {
		this->func_ov046_02148064(1);
	}
}

s32 Object112::onDestroy()
{
	this->_4bc.unlink();
	return 1;
}

bool Object112::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4ae);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ad), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object112::_23()
{
	if (this->_5d2 == 0) {
		this->modelAnm.init(0, 0, 0x800, 0);
		this->_4bc.unlink();
		StageEntity::_23();
		this->_3bc = 0x18;
		this->_3a8 = 0x1000;
	}
}

void Object112::onUpdate_xx()
{
	if (this->_3bc == 0) {
		this->_35c.x = this->scale.x;
		this->_35c.y = this->scale.y;
		this->_35c.z = this->scale.z;
		this->_3a8 = 0x1000;
	} else {
		this->_3bc--;
		if ((this->_3bc & 4) != 0) {
			this->_3a8 += 0x100;
		} else {
			this->_3a8 -= 0x100;
		}
	}
}

bool Object112::func_ov046_02147d3c()
{
	if (this->_5de != 0) {
		if (this->rotateToTarget(&data_ov046_021483f8, &data_ov046_021483f4)) {
			this->_5de = 0;
		}
		if (this->_5de == 0) {
			return true;
		}
	}
	return false;
}

void *Object112::create()
{
	return new Object112();
}

void (Object112::*data_ov046_02148690)() = &Object112::func_ov046_02147a18;
void (Object112::*data_ov046_02148688)() = &Object112::func_ov046_021476a8;
void (Object112::*data_ov046_02148698)() = &Object112::func_ov046_02147278;
void (Object112::*data_ov046_021486a0)() = &Object112::func_ov046_021471dc;
void (Object112::*data_ov046_02148680)() = &Object112::func_ov046_021470c8;

// 0x02148548
ActorProfile Object112_Profile = { Object112::create, 112, 130, Object112::loadResources };
