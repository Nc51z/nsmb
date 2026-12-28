#include "Object70.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" s32 func_ov010_020e69a4(u32, Vec3_32 *, s32, u8, Vec3_32 *);

extern s16 data_ov000_020c4ed0[];
extern s16 data_ov000_020c4ed0[];

extern bool (Object70::*data_ov056_0217595c)();

bool Object70::loadResources()
{
	FS::Cache::loadFile(0x522, false);
	FS::Cache::loadFile(0x521, false);
	FS::Cache::loadFile(0x589, false);
	return true;
}

void Object70::onStomped()
{
	this->activeCollider.unlink();
	this->_4bc.unlink();
}

s32 Object70::onDestroy()
{
	if (this->_68e != 0) {
		this->func_ov056_02174d98(this->_68e);
	}
	this->_4bc.unlink();
	return 1;
}

void Object70::_31()
{
	this->_4bc.unlink();
	StageEntity::_31();
}

void Object70::_30()
{
	this->_4bc.unlink();
	StageEntity::_30();
}

void Object70::stopVelocity()
{
	this->_4bc.unlink();
	StageEntity::stopVelocity();
}

void Object70::_26()
{
	this->_4bc.unlink();
	StageEntity::_26();
}

void Object70::_23()
{
	this->_4bc.unlink();
	StageEntity::_23();
}

void Object70::_22()
{
	this->_4bc.unlink();
	StageEntity::_22();
}

void Object70::func_ov056_02175104()
{
	if (this->_60c == NULL) {
		this->func_ov056_0217514c(&data_ov056_0217595c);
	}
	(this->**_60c)();
}

bool Object70::func_ov056_0217514c(bool (Object70::**arg0)())
{
	if (this->_60c != arg0) {
		if (this->_60c != NULL) {
			this->_698 = -1;
			(this->**_60c)();
		}
		this->_60c = arg0;
		this->_698 = 0;
		(this->**_60c)();
	}
	return true;
}

bool Object70::onUpdate_0()
{
	this->_56c = this->_640.x - this->position.x;
	this->_570 = this->_640.y - this->position.y;
	this->activeCollider.rect.x = this->_56c;
	this->activeCollider.rect.y = this->_570;
	this->activeCollider.rect.halfWidth = this->_574;
	this->activeCollider.rect.halfHeight = this->_578;
	if (this->_68a == 0) {
		u8 value = this->direction;
		this->direction = this->func_ov000_0209acd4(&this->position);
		if (value != this->direction) {
			this->_68c = 1;
		}
	}
	this->func_ov056_02175104();
	if (this->_696 == -1 && this->_697 == -1) {
		this->destroyInactive(0);
	}
	return true;
}

bool Object70::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x522);
	void *bca = FS::Cache::getFile(0x521);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x589), 0, 0)) {
		return false;
	}
	return true;
}

void Object70::func_ov056_02174e50()
{
	if (this->_68c == 0) {
		return;
	}
	if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
		this->_68c = 0;
	}
}

void Object70::func_ov056_02174aa4()
{
	if ((this->_2cc == 0x7c || this->_2cc == 0x34) && this->_68c == 0 && this->_68a == 0) {
		if (this->modelAnm.animID != 0) {
			this->modelAnm.init(0, 0, 0x1000, 0);
		}
		this->_68a = 1;
		this->_690 = 1;
	}
	this->func_ov056_02174b24();
}

void Object70::func_ov056_02174d98(u32)
{
	if (this->_696 >= 0) {
		((PlayerBase *)Game::getPlayer(this->_696))->func_ov011_0212bbcc();
		this->_696 = -1;
	}
	if (this->_697 >= 0) {
		((PlayerBase *)Game::getPlayer(this->_697))->func_ov011_0212bbcc();
		this->_697 = -1;
	}
}

void Object70::func_ov056_02174de4(u32 id)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(id);
	if ((*(u32 *)((u8 *)player + 0x24c) & 0x1f40) != 0 && player->_2be == this->_2be) {
		(&this->_696)[id] = id;
		player->velH = 0;
		player->func_ov011_0212bf64();
	} else {
		(&this->_696)[id] = -1;
	}
}

void Object70::func_ov056_02174e90()
{
	Vec3_32 pos(this->_630);
	Vec3_32 scale(0x1000);
	func_ov010_020e69a4(2, &pos, 0, this->direction, &scale);
	func_02012398(0x135, &this->position);
}

void *Object70::create()
{
	return new Object70();
}

bool (Object70::*data_ov056_0217595c)() = &Object70::func_ov056_02174804;
bool (Object70::*data_ov056_02175964)() = &Object70::func_ov056_02174758;
bool (Object70::*data_ov056_0217597c)() = &Object70::func_ov056_02174684;
bool (Object70::*data_ov056_02175974)() = &Object70::func_ov056_021744ec;
bool (Object70::*data_ov056_0217596c)() = &Object70::func_ov056_021743f4;

// 0x02175818
ActorProfile Object70_Profile = { Object70::create, 70, 82, Object70::loadResources };
