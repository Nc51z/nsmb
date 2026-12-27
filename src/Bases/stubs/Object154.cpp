#include "Object154.hpp"
#include "Object148.hpp"

extern Vec3_32 data_ov000_020caed8[2];

void *Object154::create()
{
	return new Object154();
}

// 0x02143490
ActorProfile Object154_Profile = { Object154::create, 154, 179, NULL /* TODO: 0x02143284 */ };

bool Object154::switchState(StateFunction function)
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

void Object154::updateState()
{
	(this->*updateFunction)();
}

s32 Object154::onUpdate()
{
	this->updateState();
	return true;
}

s32 Object154::onCreate()
{
	this->_402 = this->settings >> 8;
	this->visible = false;
	this->collisionType = 1;
	this->switchState(&Object154::func_ov038_02142f6c);
	return 1;
}


bool Object154::func_ov038_02142f6c()
{
	if (this->updateStep == 0) {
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
				} else {
					this->_3fc = this->func_ov038_021430a4(player);
					this->_400 = 0x80;
				}
			} else if (!ProcessManager::getObjectByID(this->_3fc)) {
				this->_3fc = 0;
			}
		} else if (this->_3fc != 0) {
			StageEntity *child = (StageEntity *)ProcessManager::getObjectByID(this->_3fc);
			if (child) {
				child->_2ca = 1;
			} else {
				this->_3fc = 0;
				this->_400 = 0;
			}
		}
	}
	return true;
}


u32 Object154::func_ov038_021430a4(StageEntity *player)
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
	StageEntity *child = (StageEntity *)Actor::spawnActor(148, 0, &position, NULL, NULL, NULL);
	if (!child) {
		return 0;
	}
	child->activeSize.set(48);
	child->viewOffset.set(0);
	child->renderSize.set(48);
	return child->guid;
}

bool Object154::func_ov038_02143284()
{
	Object148::loadResources();
	return true;
}
