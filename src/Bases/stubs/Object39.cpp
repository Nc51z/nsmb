#include "Object39.hpp"
#include "Object40.hpp"
#include "../Player/PlayerBase.hpp"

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

void *Object39::create()
{
	return new Object39();
}

// 0x02178af0
ActorProfile Object39_Profile = { Object39::create, 39, 53, Object39::loadResources };
