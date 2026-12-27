#include "Object128.hpp"

s32 Object128::onDestroy()
{
	return 1;
}

void Object128::_22()
{
}

void Object128::_24()
{
}

void Object128::_25()
{
}

void Object128::_26()
{
}

void Object128::_27()
{
}

void Object128::entityCollision()
{
}

void Object128::func_ov016_02132658()
{
	this->_82c = this->_8ec.x - this->position.x;
	this->_830 = (this->_8ec.y - this->position.y) - 0x2000;
	this->activeCollider.rect.x = this->_82c;
	this->activeCollider.rect.y = this->_830;
	this->activeCollider.rect.halfWidth = this->_834;
	this->activeCollider.rect.halfHeight = this->_838;
	this->_83c = this->_8ac.x - this->position.x;
	this->_840 = this->_8ac.y - this->position.y;
	this->_56c.rect.x = this->_83c;
	this->_56c.rect.y = this->_840;
	this->_56c.rect.halfWidth = this->_844;
	this->_56c.rect.halfHeight = this->_848;
	this->_84c = this->_8bc.x - this->position.x;
	this->_850 = this->_8bc.y - this->position.y;
	this->_61c.rect.x = this->_84c;
	this->_61c.rect.y = this->_850;
	this->_61c.rect.halfWidth = this->_854;
	this->_61c.rect.halfHeight = this->_858;
	this->_85c = this->_8cc.x - this->position.x;
	this->_860 = this->_8cc.y - this->position.y;
	this->_6cc.rect.x = this->_85c;
	this->_6cc.rect.y = this->_860;
	this->_6cc.rect.halfWidth = this->_864;
	this->_6cc.rect.halfHeight = this->_868;
	this->_86c = this->_8dc.x - this->position.x;
	this->_870 = this->_8dc.y - this->position.y;
	this->_77c.rect.x = this->_86c;
	this->_77c.rect.y = this->_870;
	this->_77c.rect.halfWidth = this->_874;
	this->_77c.rect.halfHeight = this->_878;
}

void Object128::pendingDestroy()
{
	this->_56c.unlink();
	this->_61c.unlink();
	this->_6cc.unlink();
	this->_77c.unlink();
}

void *Object128::create()
{
	return new Object128();
}

void (Object128::*data_ov016_02133bd0)() = &Object128::func_ov016_021320d8;
void (Object128::*data_ov016_02133be8)() = &Object128::func_ov016_02131f74;
void (Object128::*data_ov016_02133c00)() = &Object128::func_ov016_02131e70;
void (Object128::*data_ov016_02133be0)() = &Object128::func_ov016_02131b38;
void (Object128::*data_ov016_02133c40)() = &Object128::func_ov016_0213198c;
void (Object128::*data_ov016_02133c38)() = &Object128::func_ov016_0213173c;
void (Object128::*data_ov016_02133c30)() = &Object128::func_ov016_02131560;
void (Object128::*data_ov016_02133c28)() = &Object128::func_ov016_0213131c;
void (Object128::*data_ov016_02133bf0)() = &Object128::func_ov016_02131258;
void (Object128::*data_ov016_02133c18)() = &Object128::func_ov016_02131128;
void (Object128::*data_ov016_02133c08)() = &Object128::func_ov016_02130ff4;
void (Object128::*data_ov016_02133c10)() = &Object128::func_ov016_02130eb8;
void (Object128::*data_ov016_02133c20)() = &Object128::func_ov016_02130d0c;
void (Object128::*data_ov016_02133bd8)() = &Object128::func_ov016_02130c44;
void (Object128::*data_ov016_02133bc0)() = &Object128::func_ov016_02130a1c;
void (Object128::*data_ov016_02133bc8)() = &Object128::func_ov016_02130840;
void (Object128::*data_ov016_02133bf8)() = &Object128::func_ov016_02130434;

// 0x02133a88
ActorProfile Object128_Profile = { Object128::create, 128, 146, NULL /* TODO: 0x021335d0 */ };
