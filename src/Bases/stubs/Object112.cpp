#include "Object112.hpp"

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
		return 1;
	}
	return 0;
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
