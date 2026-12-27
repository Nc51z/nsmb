#include "Object157.hpp"
#include "Object150.hpp"

extern Vec3_32 data_ov000_020caed8[2];

void *Object157::create()
{
	return new Object157();
}

// 0x021737a8
ActorProfile Object157_Profile = { Object157::create, 157, 183, NULL /* TODO: 0x021735e8 */ };

bool Object157::switchState(StateFunction function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)();
	}
	return true;
}

void Object157::updateState()
{
	(this->*updateFunction)();
}

s32 Object157::onUpdate()
{
	this->updateState();
	return true;
}

s32 Object157::onCreate()
{
	this->_402 = this->settings >> 8;
	this->visible = false;
	this->collisionType = 1;
	this->switchState(&Object157::func_ov058_021732d4);
	return 1;
}


bool Object157::func_ov058_021732d4()
{
	if (this->updateStep == 0) {
		this->_2cc = 0;
		this->_3fc = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		StageEntity *player = func_020205ec();
		if (!player) {
			this->destroy(false);
			return true;
		}
		if (this->_2be != player->_2be) {
			this->destroy(false);
			return true;
		}
		if (this->isPlayerInZone((PlayerActor *)player, this->_402)) {
			if (this->_3fc == 0) {
				if (this->_400 != 0) {
					this->_400--;
				} else if (this->_2cc == 0) {
					this->_3fc = this->func_ov058_02173424(player);
				}
			} else if (!ProcessManager::getObjectByID(this->_3fc)) {
				this->_3fc = 0;
				this->_400 = 0x80;
			}
		} else if (this->_3fc != 0) {
			StageEntity *child = (StageEntity *)ProcessManager::getObjectByID(this->_3fc);
			if (child) {
				child->_2ca = 1;
			} else {
				this->_3fc = 0;
				this->_400 = 0x80;
			}
		}
	}
	return true;
}

u32 Object157::func_ov058_02173424(StageEntity *player)
{
	Vec3_32 position;
	s32 playerID = player->linked_player;
	Vec3_32 *velocity = &data_ov000_020caed8[playerID];
	u8 side = (velocity->x & 0x80000000) >> 31;
	s32 halfWidth = data_ov000_020cada4[playerID] >> 1;
	position.x = data_ov000_020cae1c[playerID] + halfWidth;
	position.x += data_ov000_020c4ec4[side] * (halfWidth + 0x20000);
	position.y = this->position.y;
	position.z = 0x80000;
	StageEntity *child = this->func_ov000_0209c178(0x102, 16, &position);
	if (child) {
		((Object150 *)child)->_4ac = this->guid;
		return child->guid;
	}
	return 0;
}

bool Object157::func_ov058_021735e8()
{
	Object150::loadResources();
	return true;
}
